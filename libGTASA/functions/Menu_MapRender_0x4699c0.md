_Part 1 of 2_ | [Next part](Menu_MapRender_0x4699c0_2.md)

---

# Function: `Menu_MapRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4699c0` |
| **Signature** | `void Menu_MapRender(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1009 |
| **Body Range** | `0x4699c0` .. `0x46a983` |

## Function Metadata

**Comment:**

MobileMenuMap.cpp:284
DWARF DIE: 2e80d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4699c0
 * Signature: void Menu_MapRender(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitFrontEndMap @ 0x32cf60 | CRadar
 * CALLEE: SetScreenRect @ 0x31e610 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: DrawRadarSectionMap @ 0x3231f0 | CRadar
 * CALLEE: DrawRadarGangOverlay @ 0x323820 | CRadar
 * CALLEE: fmodf @ 0x3250d0 | <EXTERNAL>
 * CALLEE: DrawBlips @ 0x319c40 | CRadar
 * CALLEE: GetForMap @ 0x330a30 | CPlaceName
 * CALLEE: GetCurrentZoneLockedOrUnlocked @ 0x327cf0 | CTheZones
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x32acd0 | CFont
 * CALLEE: DrawLegend @ 0x324090 | CRadar
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: bool8[10] * | bool8[10
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuMap.cpp:284
   DWARF DIE: 2e80d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_MapRender(void)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  RwInt32 RVar4;
  RwInt32 RVar5;
  bool8 bVar6;
  HIDInputType HVar7;
  GxtChar *pGVar8;
  char *Ident;
  uint uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  bool8 (*pabVar13) [10];
  int iVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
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
  CRect Pos;
  CRGBA aCStack_f0 [2];
  CRGBA aCStack_e8 [2];
  CRGBA aCStack_e0 [2];
  CRGBA aCStack_d8 [2];
  CRGBA aCStack_d0 [2];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CRect local_b0;
  
                    /* Unresolved local var: bool8 status@[???]
                       Unresolved local var: uint32 MapTimeUpdater@[???]
                       Unresolved local var: int max_e@[???]
                       Unresolved local var: int max_w@[???]
                       Unresolved local var: int max_s@[???]
                       Unresolved local var: int max_n@[???]
                       Unresolved local var: float SECTION_BLANK_SCALE@[???]
                       Unresolved local var: float SECTION_SCALE@[???]
                       Unresolved local var: float yyy@[???]
                       Unresolved local var: float xxx@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: GxtChar * AreaName@[???] */
  gMobileMenu.DisplayingMap = true;
  CRadar::InitFrontEndMap();
  RVar5 = RsGlobal.screenHeight;
  RVar4 = RsGlobal.screenWidth;
  fVar28 = gMobileMenu.NEW_MAP_SCALE;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidgetMap * pWidgetMap@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  fVar20 = gMobileMenu.NEW_MAP_SCALE / 5.0;
  if (CTouchInterface::m_pWidgets[0x96] != (CWidget *)0x0) {
    local_b0.right = (float)RsGlobal.screenWidth;
    local_b0.top = (float)RsGlobal.screenHeight;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_b0.left = 0.0;
    local_b0.bottom = 0.0;
    CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0x96],&local_b0);
  }
                    /* Begin: inline float StretchX(float x) */
  local_b0.right = (float)RsGlobal.screenWidth;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.top = (float)RsGlobal.screenHeight;
                    /* Begin: inline float StretchY(float y) */
  fVar16 = ((gMobileMenu.MAP_OFFSET_Y - gMobileMenu.NEW_MAP_SCALE) / 448.0) * local_b0.top;
  local_b0.left = 0.0;
  local_b0.bottom = 0.0;
  fVar24 = ((gMobileMenu.MAP_OFFSET_X - gMobileMenu.NEW_MAP_SCALE) / 448.0) * local_b0.top;
  CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  emu_glEnable(0xbe2);
  pabVar13 = CTheZones::ZonesVisited;
  lVar11 = 0;
  do {
    iVar10 = (int)lVar11;
    lVar11 = lVar11 + 1;
    lVar15 = 0;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: CRGBA disc@[???]
                       Unresolved local var: CRGBA zero@[???]
                       Unresolved local var: float x1@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y1@[???]
                       Unresolved local var: float y2@[???] */
      CRGBA::CRGBA(aCStack_b8,0xff,0xff,0xff,0xff);
      CRGBA::CRGBA(aCStack_c0,'\0','\0','\0',0xff);
      lVar2 = lVar15 + 1;
      if ((*pabVar13)[lVar15] != '\0') {
                    /* Begin: inline float StretchX(float x) */
        fVar17 = (fVar20 / 448.0) * (float)RsGlobal.screenHeight;
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: float borderSize@[???] */
        fVar26 = fVar24 + (float)iVar10 * fVar17;
        fVar21 = fVar24 + (float)(int)lVar11 * fVar17;
        fVar29 = fVar16 + (float)(int)lVar15 * fVar17;
        fVar22 = fVar16 + (float)(int)lVar2 * fVar17;
        fVar17 = fVar17 * 0.125;
        local_b0.left = fVar26;
        local_b0.top = fVar22;
        local_b0.right = fVar21;
        local_b0.bottom = fVar29;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_b8);
        fVar27 = fVar26 - fVar17;
        fVar25 = fVar29 - fVar17;
        local_b0.left = fVar27;
        local_b0.top = fVar29;
        local_b0.right = fVar26;
        local_b0.bottom = fVar25;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_c0,aCStack_b8,aCStack_c0,aCStack_c0);
        local_b0.left = fVar26;
        local_b0.top = fVar29;
        local_b0.right = fVar21;
        local_b0.bottom = fVar25;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_b8,aCStack_b8,aCStack_c0,aCStack_c0);
        fVar23 = fVar17 + fVar21;
        local_b0.left = fVar23;
        local_b0.top = fVar29;
        local_b0.right = fVar21;
        local_b0.bottom = fVar25;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_c0,aCStack_b8,aCStack_c0,aCStack_c0);
        local_b0.left = fVar27;
        local_b0.top = fVar22;
        local_b0.right = fVar26;
        local_b0.bottom = fVar29;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_c0,aCStack_b8,aCStack_c0,aCStack_b8);
        local_b0.left = fVar21;
        local_b0.top = fVar22;
        local_b0.right = fVar23;
        local_b0.bottom = fVar29;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_b8,aCStack_c0,aCStack_b8,aCStack_c0);
        fVar17 = fVar17 + fVar22;
        local_b0.left = fVar26;
        local_b0.top = fVar17;
        local_b0.right = fVar27;
        local_b0.bottom = fVar22;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_c0,aCStack_c0,aCStack_b8,aCStack_c0);
        local_b0.left = fVar26;
        local_b0.top = fVar17;
        local_b0.right = fVar21;
        local_b0.bottom = fVar22;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect(&local_b0,aCStack_c0,aCStack_c0,aCStack_b8,aCStack_b8);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        local_b0.left = fVar21;
        local_b0.top = fVar17;
        local_b0.right = fVar23;
        local_b0.bottom = fVar22;
        CSprite2d::DrawRect(&local_b0,aCStack_c0,aCStack_c0,aCStack_b8,aCStack_c0);
      }
      lVar15 = lVar2;
    } while (lVar2 != 10);
    pabVar13 = pabVar13 + 1;
  } while (lVar11 != 10);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x9);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
  local_b0.right = (float)RsGlobal.screenWidth;
  local_b0.top = (float)RsGlobal.screenHeight;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.left = 0.0;
  local_b0.bottom = 0.0;
  CRGBA::CRGBA(aCStack_b8,'`','`','`',0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  local_b0.right = (float)RsGlobal.screenWidth;
  local_b0.top = (float)RsGlobal.screenHeight;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.left = 0.0;
  local_b0.bottom = 0.0;
  CRGBA::CRGBA(aCStack_b8,0xa0,0xa0,0xa0,0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x9);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x1);
                    /* Begin: inline float StretchY(float y) */
  fVar28 = (fVar28 / 6.0) / 448.0;
  local_b0.top = fVar16 + fVar28 * (float)RsGlobal.screenHeight * 12.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.left = 0.0;
  local_b0.right = fVar24;
  local_b0.bottom = fVar16;
  CRGBA::CRGBA(aCStack_b8,'o',0x89,0xaa,0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
                    /* Begin: inline float StretchX(float x) */
  local_b0.top = fVar28 * (float)RsGlobal.screenHeight * 12.0;
  local_b0.right = fVar24 + fVar28 * (float)RsGlobal.screenHeight * 24.0;
  local_b0.left = fVar24 + local_b0.top;
  local_b0.top = fVar16 + local_b0.top;
  local_b0.bottom = fVar16;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_b8,'o',0x89,0xaa,0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
                    /* Begin: inline float StretchX(float x) */
  local_b0.right = fVar24 + fVar28 * (float)RsGlobal.screenHeight * 24.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.left = 0.0;
  local_b0.bottom = 0.0;
  local_b0.top = fVar16;
  CRGBA::CRGBA(aCStack_b8,'o',0x89,0xaa,0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
                    /* Begin: inline float StretchY(float y) */
  local_b0.bottom = fVar16 + fVar28 * (float)RsGlobal.screenHeight * 12.0;
  local_b0.top = fVar28 * (float)RsGlobal.screenHeight * 24.0;
  local_b0.right = fVar24 + local_b0.top;
  local_b0.top = fVar16 + local_b0.top;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.left = 0.0;
  CRGBA::CRGBA(aCStack_b8,'o',0x89,0xaa,0xff);
  CSprite2d::DrawRect(&local_b0,aCStack_b8);
  iVar10 = 0;
  do {
    iVar14 = iVar10 + 1;
    iVar12 = 0;
    do {
                    /* Begin: inline float StretchX(float x) */
      fVar20 = fVar28 * (float)RsGlobal.screenHeight;
      Pos.left = fVar24 + (float)iVar10 * fVar20;
      if ((((0.0 - fVar20 < Pos.left) &&
           (Pos.bottom = fVar16 + (float)iVar12 * fVar20, 0.0 - fVar20 < Pos.bottom)) &&
          (Pos.right = fVar24 + (float)iVar14 * fVar20, Pos.right < fVar20 + (float)RVar4)) &&
         (Pos.top = fVar16 + (float)(iVar12 + 1) * fVar20, Pos.top < fVar20 + (float)RVar5)) {
        CRadar::DrawRadarSectionMap(iVar10,iVar12,Pos,1.0);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 0xc);
    iVar10 = iVar14;
  } while (iVar14 != 0xc);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  CRadar::DrawRadarGangOverlay(true);
  if (CTheScripts::bPlayerIsOffTheMap == '\0' && CTheScripts::HideAllFrontEndMapBlips == '\0') {
                    /* Begin: inline float fmod(float __lcpp_x, float __lcpp_y) */
    fVar28 = fmodf(mapScroll,1.0);
    CRadar::DrawBlips(fVar28);
  }
  pGVar8 = CPlaceName::GetForMap
                     (&CUserDisplay::PlaceName,gMobileMenu.MAP_AREA_X,gMobileMenu.MAP_AREA_Y);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  local_b0.left = 0.0;
  local_b0.top = (float)RsGlobal.screenHeight;
  local_b0.bottom = local_b0.top * 0.7;
  local_b0.right = (float)RsGlobal.screenWidth;
  CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',(UInt8)(int)(mapModeOpacity * 255.0));
  CRGBA::CRGBA(aCStack_c0,'\0','\0','\0',(UInt8)(int)(mapModeOpacity * 255.0));
  CRGBA::CRGBA(aCStack_c8,'\0','\0','\0','\0');
  CRGBA::CRGBA(aCStack_d0,'\0','\0','\0','\0');
  CSprite2d::DrawRect(&local_b0,aCStack_b8,aCStack_c0,aCStack_c8,aCStack_d0);
  if (((gMobileMenu.isMouse != false) || (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonDown))
     && ((0x4f < CTheZones::ZonesRevealed ||
         (bVar6 = CTheZones::GetCurrentZoneLockedOrUnlocked
                            (gMobileMenu.MAP_AREA_X,gMobileMenu.MAP_AREA_Y), bVar6 != '\0')))) {
    CFont::SetFontStyle('\x03');
    CFont::SetWrapx((float)(float16)ZEXT416(0x44200000));
    CRGBA::CRGBA(aCStack_d8,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_d8,0));
                    /* Begin: inline float StretchY(float y) */
    CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight * 0.0017857143)));
    CRGBA::CRGBA(aCStack_e0,0xf0,0xf0,0xf0,0xff);
    CFont::SetColor((RwRGBA)SUB84(aCStack_e0,0));
    CFont::SetEdge('\x02');
    CFont::SetOrientation('\x02');
                    /* Begin: inline float StretchX(float x) */
    fVar28 = (float)NEON_fminnm((float)RVar4 + (float)RsGlobal.screenHeight * -0.04017857,
                                (float)RsGlobal.screenWidth + (float)RsGlobal.screenWidth * -0.0);
    CFont::PrintString(fVar28,(float)RVar5 + (float)RsGlobal.screenHeight * -0.20089285,pGVar8);
  }
  if (mapModeOpacity != 0.0) {
                    /* Begin: lexical_block_21
                       Unresolved local var: Int32 x_position@[???]
                       Unresolved local var: Int32 y_position@[???]
                       Unresolved local var: Int32 halfy@[???]
                       Unresolved local var: int columnPoint@[???] */
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)(RsGlobal.screenWidth + -0x28)));
    CFont::SetRightJustifyWrap((float)(float16)ZEXT416(0x42a80000));
    CFont::SetDropShadowPosition('\x01');
    CRGBA::CRGBA(aCStack_e8,'\0','\0','\0',(UInt8)(int)(mapModeOpacity * 255.0));
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_e8,0));
    CFont::SetOrientation('\x01');
    CFont::SetFontStyle('\x02');
                    /* Begin: inline float StretchY(float y) */
    CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight * 0.0012276786)));
    CRGBA::CRGBA(aCStack_f0,0xac,0xcb,0xf1,(UInt8)(int)(mapModeOpacity * 255.0));
    CFont::SetColor((RwRGBA)SUB84(aCStack_f0,0));
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
                    /* Begin: inline float StretchX(float x) */
    fVar28 = (float)RsGlobal.screenHeight;
    dVar19 = (double)RsGlobal.screenHeight * 0.05;
    uVar1 = CRadar::MapLegendCounter + 2;
    dVar18 = dVar19 + dVar19;
    if ((float)RsGlobal.screenWidth / fVar28 <= 1.8) {
      dVar18 = 0.0;
      dVar19 = 0.0;
    }
    uVar9 = uVar1 / 3;
    if (uVar1 < 0xf) {
      uVar9 = 4;
    }
                    /* Begin: lexical_block_21_3 - Disjoint
                       Unresolved local var: Int32 i@[???] */
    if (CRadar::MapLegendCounter != 0) {
                    /* Begin: inline float StretchY(float y) */
      if (dVar18 <= (double)(fVar28 * 0.02232143)) {
        dVar18 = (double)(fVar28 * 0.02232143);
      }
      iVar10 = (int)dVar18;
      lVar11 = 0;
      dVar18 = (double)NEON_fminnm(((double)RsGlobal.screenHeight - dVar19) +
                                   (double)(((float)RsGlobal.screenWidth / -640.0) * 16.0),
                                   (double)(fVar28 * 0.9620536));
LAB_0046a33c:
      iVar14 = (int)lVar11;
      lVar11 = (long)iVar14;
      iVar12 = (int)dVar18;
      do {
        iVar14 = iVar14 + 1;
                    /* Begin: lexical_block_21_3_0 - Disjoint
                       Unresolved local var: GxtChar * pLegendString@[???]
                       Unresolved local var: float width@[???] */
        pGVar8 = (GxtChar *)0x0;
        Ident = "LG_02";
        switch(CRadar::MapLegendList[lVar11]) {
        default:
          goto switchD_0046a36c_caseD_0;
        case 3:
          Ident = "LG_01";
          break;
        case 5:
          break;
        case 6:
          Ident = "LG_03";
          break;
        case 7:
          Ident = "LG_04";
          break;
        case 8:
          Ident = "LG_05";
          break;
        case 9:
          Ident = "LG_06";
          break;
        case 10:
          Ident = "LG_07";
          break;
        case 0xb:
          Ident = "LG_66";
          break;
        case 0xc:
          Ident = "LG_09";
          break;
        case 0xd:
          Ident = "LG_10";
          break;
        case 0xe:
          Ident = "LG_11";
          break;
        case 0xf:
          Ident = "LG_12";
          break;
        case 0x10:
          Ident = "LG_13";
          break;
        case 0x11:
          Ident = "LG_67";
          break;
        case 0x12:
          Ident = "LG_15";
          break;
        case 0x13:
          Ident = "LG_16";
          break;
        case 0x14:
          Ident = "LG_17";
          break;
        case 0x15:
          Ident = "LG_18";
          break;
        case 0x16:
          Ident = "LG_19";
          break;
        case 0x17:
          Ident = "LG_20";
          break;
        case 0x18:
          Ident = "LG_21";
          break;
        case 0x19:
          Ident = "LG_22";
          break;
        case 0x1a:
          Ident = "LG_23";
          break;
        case 0x1b:
          Ident = "LG_24";
          break;
        case 0x1c:
          Ident = "LG_25";
          break;
        case 0x1d:
          Ident = "LG_26";
          break;
        case 0x1e:
          Ident = "LG_27";
          break;
        case 0x1f:
          Ident = "LG_28";
          break;
        case 0x20:
          Ident = "LG_29";
          break;
        case 0x21:
          Ident = "LG_30";
          break;
        case 0x22:
          Ident = "LG_31";
          break;
        case 0x23:
          Ident = "LG_32";
          break;
        case 0x24:
          Ident = "LG_33";
          break;
        case 0x25:
          Ident = "LG_63";
          break;
        case 0x26:
          Ident = "LG_35";
          break;
        case 0x27:
          Ident = "LG_36";
          break;
        case 0x28:
          Ident = "LG_37";
          break;
        case 0x29:
          Ident = "LG_64";
          break;
        case 0x2a:
          Ident = "LG_39";
          break;
        case 0x2b:
          Ident = "LG_40";
          break;
        case 0x2c:
          Ident = "LG_41";
          break;
        case 0x2d:
          Ident = "LG_42";
          break;
        case 0x2e:
          Ident = "LG_43";
          break;
        case 0x2f:
          Ident = "LG_44";
          break;
        case 0x30:
          Ident = "LG_45";
          break;
        case 0x31:
          Ident = "LG_46";
          break;
        case 0x32:
          Ident = "LG_47";
          break;
        case 0x33:
          Ident = "LG_48";
          break;
        case 0x34:
          Ident = "LG_51";
          break;
        case 0x35:
          Ident = "LG_52";
          break;
        case 0x36:
          Ident = "LG_53";
          break;
        case 0x37:
          Ident = "LG_57";
          break;
        case 0x39:
          Ident = "LG_65";
          break;
        case 0x3a:
          Ident = "LG_58";
          break;
        case 0x3b:
          Ident = "LG_59";
          break;
        case 0x3c:
          Ident = "LG_60";
          break;
        case 0x3d:
          Ident = "LG_61";
          break;
        case 0x3e:
          Ident = "LG_62";
          break;
        case 0x3f:
          Ident = "LG_34";
          break;
        case -0xffff0005:
          Ident = "LG_56";
          break;
        case -0xffff0004:
          Ident = "LG_55";
          break;
        case -0xffff0003:
          Ident = "LG_54";
          break;
        case -0xffff0002:
          Ident = "LG_50";
          break;
        case -0xffff0001:
          Ident = "LG_49";
        }
        pGVar8 = CText::Get(&TheText,Ident);
switchD_0046a36c_caseD_0:
                    /* Begin: inline float StretchY(float y) */
        CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight * 0.0012276786))
                       );
        fVar28 = CFont::GetStringWidth(pGVar8,'\x01','\0','\0');
                    /* Begin: inline float StretchX(float x) */
        fVar20 = (float)RsGlobal.screenHeight * 0.27901787;
        if (fVar20 < fVar28) {
          CFont::SetScale((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenHeight *
                                                          0.0012276786 * fVar20) / fVar28)));
        }
        CFont::PrintString((float)iVar10 + ((float)RsGlobal.screenWidth / 640.0) * 20.0,
                           (float)iVar12 + ((float)RsGlobal.screenHeight / 448.0) * 3.0,pGVar8);
        CRadar::DrawLegend(iVar10,iVar12,(int)CRadar::MapLegendList[lVar11]);
        iVar3 = 0;
        if (uVar9 != 0) {
          iVar3 = iVar14 / (int)uVar9;
        }
        lVar11 = lVar11 + 1;
        if (iVar14 == iVar3 * uVar9) goto LAB_0046a73c;
        iVar12 = (int)((float)iVar12 + ((float)RsGlobal.screenWidth / -640.0) * 16.0);
        if ((long)(ulong)CRadar::MapLegendCounter <= lVar11) break;
      } while( true );
    }
  }
LAB_0046a7a8:
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)(RsGlobal.screenWidth + -10)));
  CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0x41200000));
  CFont::RenderFontBuffer();
  HVar7 = CHID::GetInputType();
  if ((HVar7 == HID_INPUT_TYPE_JOYPAD) && (gMobileMenu.isMapMode != false)) {
                    /* Begin: lexical_block_22
                       Unresolved local var: float fSizeX@[???]
                       Unresolved local var: float fSizeY@[???]
                       Unresolved local var: CVector2D vMidpoint@[???] */
    local_b0.left = (float)RsGlobal.screenWidth * 0.5 + -15.0 + -1.0;
    local_b0.bottom = (float)RsGlobal.screenHeight * 0.5 + -1.0 + -1.0;
    local_b0.right = (float)RsGlobal.screenWidth * 0.5 + 15.0 + 1.0;
    local_b0.top = (float)RsGlobal.screenHeight * 0.5 + 1.0 + 1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_b0,aCStack_b8);
    local_b0.left = (float)RsGlobal.screenWidth * 0.5 + -15.0;
    local_b0.bottom = (float)RsGlobal.screenHeight * 0.5 + -1.0;
    local_b0.right = (float)RsGlobal.screenWidth * 0.5 + 15.0;
    local_b0.top = (float)RsGlobal.screenHeight * 0.5 + 1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_b8,0xff,0xff,0xff,0xff);
    CSprite2d::DrawRect(&local_b0,aCStack_b8);
    local_b0.left = (float)RsGlobal.screenWidth * 0.5 + -1.0 + -1.0;
    local_b0.bottom = (float)RsGlobal.screenHeight * 0.5 + -15.0 + -1.0;
    local_b0.right = (float)RsGlobal.screenWidth * 0.5 + 1.0 + -1.0;
    local_b0.top = (float)RsGlobal.screenHeight * 0.5 + 15.0 + -1.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_b0,aCStack_b8);
    local_b0.left = (float)RsGlobal.screenWidth * 0.5 + -1.0;
    local_b0.bottom = (float)RsGlobal.screenHeight * 0.5 + -15.0;
    local_b0.right = (float)RsGlobal.screenWidth * 0.5 + 1.0;
    local_b0.top = (float)RsGlobal.screenHeight * 0.5 + 15.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_b8,0xff,0xff,0xff,0xff);
    CSprite2d::DrawRect(&local_b0,aCStack_b8);
  }
  gMobileMenu.DisplayingMap = false;
  return;
LAB_0046a73c:
                    /* Begin: inline float StretchX(float x) */
  fVar28 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideScreen(void)
                       Unresolved local var: bool wideScreen@[???] */
  iVar10 = (int)((float)iVar10 + fVar28 * 0.33482143);
  dVar18 = (double)RsGlobal.screenHeight * 0.05;
  if ((float)RsGlobal.screenWidth / fVar28 <= 1.8) {
    dVar18 = 0.0;
  }
  dVar18 = (double)NEON_fminnm(((double)RsGlobal.screenHeight - dVar18) +
                               (double)(((float)RsGlobal.screenWidth / -640.0) * 16.0),
                               (double)(fVar28 * 0.9620536));
  if ((int)(uint)CRadar::MapLegendCounter <= iVar14) goto LAB_0046a7a8;
  goto LAB_0046a33c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4699fc` | **COPY** | `(ram, 0x9be80c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x469a00` | **CALL** | `` | `(ram, 0x32cf60, 8)` | Direct function call |
| 2 | `0x469a00` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x469a00` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x469a00` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x469a00` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x469a00` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x469a00` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x469a00` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x469a00` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x469a00` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x469a00` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x469a00` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x469a00` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x469a00` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x469a00` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x469a00` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x469a00` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x469a00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x469a00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x469a00` | **COPY** | `(unique, 0x100008d7, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 21 | `0x469a00` | **COPY** | `(unique, 0x100008db, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 22 | `0x469a00` | **COPY** | `(unique, 0x100008df, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 23 | `0x469a28` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(ram, 0x9be7f8, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 24 | `0x469a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x469a2c` | **CBRANCH** | `` | `(ram, 0x469a58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x469a30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 27 | `0x469a34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 28 | `0x469a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x469a3c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x469a40` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x469a48` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d24c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x469a48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x469a48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x469a48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x469a48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x469a48` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x469a48` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x469a48` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x469a48` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x469a48` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x469a48` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x469a48` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x469a48` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x469a48` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x469a48` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x469a48` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x469a48` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x469a48` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x469a48` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x469a48` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x469a48` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x469a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x469a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x469a54` | **BRANCH** | `` | `(ram, 0x469a64, 1)` | Unconditional jump to target address |
| 55 | `0x469a64` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(unique, 0x100008d7, 4), (const, 0x40c00000, 4)` | Floating-point division |
| 56 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x469a64` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x469a64` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x469a64` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x469a64` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x469a64` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x469a64` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x469a64` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x469a78` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 75 | `0x469a80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 76 | `0x469a84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be7f8, 4)` | Floating-point subtraction |
| 77 | `0x469a88` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 78 | `0x469a8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 79 | `0x469a90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 80 | `0x469a94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 81 | `0x469a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x469aac` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x469ab0` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x469ab4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 85 | `0x469ac0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 86 | `0x469ac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x469ac0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x469ac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5060, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x469ac0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x469ac0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x469ac0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x469ac0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x469ac0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x469ac0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x469ac0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x469ac0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x469ac0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x469ac0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x469ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x469ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x469acc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 111 | `0x469acc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x469acc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x469acc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x469acc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x469acc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x469acc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x469acc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x469acc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x469acc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x469acc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x469acc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x469acc` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x469acc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x469acc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x469acc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x469acc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x469acc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x469acc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x469acc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x469acc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x469acc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x469acc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x469ad8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 134 | `0x469ad8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x469ad8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x469ad8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x469ad8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x469ad8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x469ad8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x469ad8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x469ad8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x469ad8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x469ad8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x469ad8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x469ad8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x469ad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x469ae4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 157 | `0x469ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x469ae4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x469ae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x469ae4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x469ae4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x469ae4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x469ae4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x469ae4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x469ae4` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x469ae4` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x469ae4` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x469ae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x469ae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x469aec` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xbe2, 4)` | Direct function call |
| 180 | `0x469aec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x469aec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x469aec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x469aec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x469aec` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x469aec` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x469aec` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x469aec` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x469aec` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x469aec` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x469aec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x469aec` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x469aec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x469aec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x469aec` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x469aec` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x469aec` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x469aec` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x469aec` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x469aec` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x469aec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x469aec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x469af0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 203 | `0x469afc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x469b00` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 205 | `0x469b08` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 206 | `0x469b08` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x469b08` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x469b08` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x469b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x469b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x469b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x469b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x469b08` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x469b08` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x469b08` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x469b08` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x469b08` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x469b08` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x469b08` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x469b0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 232 | `0x469b10` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 233 | `0x469b18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 234 | `0x469b18` | **SUBPIECE** | `(register, 0x4098, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x469b1c` | **COPY** | `(unique, 0x100008eb, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 236 | `0x469b20` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100008eb, 8), (unique, 0x100008f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x469b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x469b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x469b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x469b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x469b20` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x469b20` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x469b20` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x469b20` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x469b20` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x469b20` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x469b20` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x469b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x469b34` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 261 | `0x469b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x469b34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x469b34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x469b34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x469b34` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x469b34` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x469b34` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x469b34` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x469b34` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x469b34` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x469b34` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x469b34` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x469b34` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x469b34` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x469b34` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x469b34` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x469b34` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x469b34` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x469b34` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x469b34` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x469b34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x469b34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x469b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x469b4c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 285 | `0x469b4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x469b4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x469b4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x469b4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x469b4c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x469b4c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x469b4c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x469b4c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x469b4c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x469b4c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x469b4c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x469b4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x469b4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x469b50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x469b50` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x469b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008b7, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x469b54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 311 | `0x469b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 312 | `0x469b58` | **CBRANCH** | `` | `(ram, 0x469cc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 313 | `0x469b64` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 314 | `0x469b64` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 315 | `0x469b68` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 316 | `0x469b68` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x469b6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 318 | `0x469b70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 319 | `0x469b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x469b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x469b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 322 | `0x469b80` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 323 | `0x469b88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 324 | `0x469b88` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 325 | `0x469b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 326 | `0x469b90` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 327 | `0x469b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 328 | `0x469b94` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x469b9c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 330 | `0x469ba8` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 331 | `0x469ba8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000913, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x469ba8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000937, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x469ba8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000095f, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x469ba8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000987, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x469ba8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x469ba8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x469ba8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x469ba8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x469ba8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x469ba8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x469ba8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x469ba8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x469ba8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x469ba8` | **COPY** | `(unique, 0x10000913, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 354 | `0x469ba8` | **COPY** | `(unique, 0x10000937, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 355 | `0x469ba8` | **COPY** | `(unique, 0x1000095f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 356 | `0x469ba8` | **COPY** | `(unique, 0x10000987, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 357 | `0x469bac` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 358 | `0x469bb0` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 359 | `0x469bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x469bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x469bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x469bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x469bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x469bd0` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 365 | `0x469bd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000917, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x469bd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000093b, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x469bd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000963, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x469bd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000098b, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x469bd0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x469bd0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x469bd0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x469bd0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x469bd0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x469bd0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x469bd0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x469bd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x469bd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x469bd0` | **COPY** | `(unique, 0x10000917, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 388 | `0x469bd0` | **COPY** | `(unique, 0x1000093b, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 389 | `0x469bd0` | **COPY** | `(unique, 0x10000963, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 390 | `0x469bd0` | **COPY** | `(unique, 0x1000098b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 391 | `0x469bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x469bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x469bdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x469be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x469be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x469bf0` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 397 | `0x469bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000091b, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x469bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000093f, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x469bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000967, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x469bf0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000098f, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x469bf0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x469bf0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x469bf0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x469bf0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x469bf0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x469bf0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x469bf0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x469bf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x469bf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x469bf0` | **COPY** | `(unique, 0x1000091b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 420 | `0x469bf0` | **COPY** | `(unique, 0x1000093f, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 421 | `0x469bf0` | **COPY** | `(unique, 0x10000967, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 422 | `0x469bf0` | **COPY** | `(unique, 0x1000098f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 423 | `0x469bf4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point addition |
| 424 | `0x469bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x469bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x469c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x469c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x469c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x469c14` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 430 | `0x469c14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000091f, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x469c14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000943, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x469c14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000096b, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x469c14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000993, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x469c14` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x469c14` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x469c14` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x469c14` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x469c14` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x469c14` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x469c14` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x469c14` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x469c14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x469c14` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x469c14` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x469c14` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x469c14` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x469c14` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x469c14` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x469c14` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x469c14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x469c14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x469c14` | **COPY** | `(unique, 0x1000091f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 453 | `0x469c14` | **COPY** | `(unique, 0x10000943, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 454 | `0x469c14` | **COPY** | `(unique, 0x1000096b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 455 | `0x469c14` | **COPY** | `(unique, 0x10000993, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 456 | `0x469c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x469c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x469c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x469c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x469c28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x469c34` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 462 | `0x469c34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000923, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x469c34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000947, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x469c34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000096f, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x469c34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000997, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x469c34` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x469c34` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x469c34` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x469c34` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x469c34` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x469c34` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x469c34` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x469c34` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x469c34` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x469c34` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x469c34` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x469c34` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x469c34` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x469c34` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x469c34` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x469c34` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x469c34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x469c34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x469c34` | **COPY** | `(unique, 0x10000923, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 485 | `0x469c34` | **COPY** | `(unique, 0x10000947, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 486 | `0x469c34` | **COPY** | `(unique, 0x1000096f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 487 | `0x469c34` | **COPY** | `(unique, 0x10000997, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 488 | `0x469c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x469c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x469c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x469c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x469c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x469c54` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 494 | `0x469c54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000927, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x469c54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000094b, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x469c54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000973, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x469c54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000099b, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x469c54` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x469c54` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x469c54` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x469c54` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x469c54` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x469c54` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x469c54` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x469c54` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x469c54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x469c54` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x469c54` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x469c54` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x469c54` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x469c54` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x469c54` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x469c54` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x469c54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x469c54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x469c54` | **COPY** | `(unique, 0x10000927, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 517 | `0x469c54` | **COPY** | `(unique, 0x1000094b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 518 | `0x469c54` | **COPY** | `(unique, 0x10000973, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 519 | `0x469c54` | **COPY** | `(unique, 0x1000099b, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 520 | `0x469c58` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point addition |
| 521 | `0x469c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x469c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x469c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x469c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x469c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x469c78` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 527 | `0x469c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000092b, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x469c78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000094f, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x469c78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000977, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x469c78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000099f, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x469c78` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x469c78` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x469c78` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x469c78` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x469c78` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x469c78` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x469c78` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x469c78` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x469c78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x469c78` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x469c78` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x469c78` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x469c78` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x469c78` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x469c78` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x469c78` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x469c78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x469c78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x469c78` | **COPY** | `(unique, 0x1000092b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 550 | `0x469c78` | **COPY** | `(unique, 0x1000094f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 551 | `0x469c78` | **COPY** | `(unique, 0x10000977, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 552 | `0x469c78` | **COPY** | `(unique, 0x1000099f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 553 | `0x469c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x469c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x469c84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x469c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x469c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x469c98` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 559 | `0x469c98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000092f, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x469c98` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000953, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x469c98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000097b, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x469c98` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100009a3, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x469c98` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x469c98` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x469c98` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x469c98` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x469c98` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x469c98` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x469c98` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x469c98` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x469c98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x469c98` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x469c98` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x469c98` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x469c98` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x469c98` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x469c98` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x469c98` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x469c98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x469c98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x469c98` | **COPY** | `(unique, 0x1000092f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 582 | `0x469c98` | **COPY** | `(unique, 0x10000953, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 583 | `0x469c98` | **COPY** | `(unique, 0x1000097b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 584 | `0x469c98` | **COPY** | `(unique, 0x100009a3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 585 | `0x469ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x469ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x469cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x469cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x469cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x469cbc` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 591 | `0x469cbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000933, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x469cbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000957, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x469cbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000097f, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x469cbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100009a7, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x469cbc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x469cbc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x469cbc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x469cbc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x469cbc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x469cbc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x469cbc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x469cbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x469cbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x469cbc` | **COPY** | `(unique, 0x10000933, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 614 | `0x469cbc` | **COPY** | `(unique, 0x10000957, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 615 | `0x469cbc` | **COPY** | `(unique, 0x1000097f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 616 | `0x469cbc` | **COPY** | `(unique, 0x100009a7, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 617 | `0x469cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 618 | `0x469cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x469cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x469cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x469cc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x469cc0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x469cc8` | **CBRANCH** | `` | `(ram, 0x469b20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 641 | `0x469cc8` | **COPY** | `(unique, 0x100008f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 642 | `0x469ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa, 8)` | Integer inequality comparison (!=) |
| 643 | `0x469cd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x469cd4` | **CBRANCH** | `` | `(ram, 0x469b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 645 | `0x469ce0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x9, 8)` | Direct function call |
| 646 | `0x469ce0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x469ce0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x469ce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x469ce0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x469ce0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x469ce0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x469ce0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x469ce0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x469ce0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x469ce0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x469ce0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x469ce0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x469ce0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x469cec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 669 | `0x469cec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x469cec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x469cec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x469cec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x469cec` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x469cec` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x469cec` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x469cec` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x469cec` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x469cec` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x469cec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x469cec` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x469cec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x469cec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x469cec` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x469cec` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x469cec` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x469cec` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x469cec` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x469cec` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x469cec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x469cec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x469cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x469d00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 693 | `0x469d04` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 694 | `0x469d10` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 695 | `0x469d14` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 696 | `0x469d1c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x60, 1), (const, 0...` | Direct function call |
| 697 | `0x469d1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x469d1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x469d1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x469d1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x469d1c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x469d1c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x469d1c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x469d1c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x469d1c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x469d1c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x469d1c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x469d1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x469d1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x469d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x469d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x469d28` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 722 | `0x469d28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x469d28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x469d28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x469d28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x469d28` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x469d28` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x469d28` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x469d28` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x469d28` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x469d28` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x469d28` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x469d28` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x469d28` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x469d28` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x469d28` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x469d28` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x469d28` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x469d28` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x469d28` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x469d28` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x469d28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x469d28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x469d34` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 745 | `0x469d34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x469d34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x469d34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x469d34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x469d34` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x469d34` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x469d34` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x469d34` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x469d34` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x469d34` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x469d34` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x469d34` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x469d34` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x469d34` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x469d34` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x469d34` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x469d34` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x469d34` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x469d34` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x469d34` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x469d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x469d34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x469d40` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 768 | `0x469d40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x469d40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x469d40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x469d40` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x469d40` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x469d40` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x469d40` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x469d40` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x469d40` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x469d40` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x469d40` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x469d40` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x469d40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x469d40` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x469d40` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x469d40` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x469d40` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x469d40` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x469d40` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x469d40` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x469d40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x469d40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x469d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x469d54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 792 | `0x469d58` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 793 | `0x469d64` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 794 | `0x469d68` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 795 | `0x469d70` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xa0, 1), (const, 0...` | Direct function call |
| 796 | `0x469d70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x469d70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x469d70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x469d70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x469d70` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x469d70` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x469d70` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x469d70` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x469d70` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x469d70` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x469d70` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x469d70` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x469d70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x469d70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x469d70` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x469d70` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x469d70` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x469d70` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x469d70` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x469d70` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x469d70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x469d70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x469d74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x469d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x469d7c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 821 | `0x469d7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x469d7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x469d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x469d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x469d7c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x469d7c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x469d7c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x469d7c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x469d7c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x469d7c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x469d7c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x469d7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x469d7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x469d88` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x9, 8)` | Direct function call |
| 844 | `0x469d88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x469d88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x469d88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x469d88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x469d88` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x469d88` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x469d88` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x469d88` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x469d88` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x469d88` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x469d88` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x469d88` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x469d88` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x469d88` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x469d88` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x469d88` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x469d88` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x469d88` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x469d88` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x469d88` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x469d88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x469d88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x469d94` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x1, 8)` | Direct function call |
| 867 | `0x469d94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x469d94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x469d94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x469d94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x469d94` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x469d94` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x469d94` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x469d94` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x469d94` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x469d94` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x469d94` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x469d94` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x469d94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x469d94` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x469d94` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x469d94` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x469d94` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x469d94` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x469d94` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x469d94` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x469d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x469d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x469da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x469da8` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 891 | `0x469dbc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 892 | `0x469dc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 893 | `0x469dc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 894 | `0x469dc4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 895 | `0x469dcc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 896 | `0x469dd8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x6f, 1), (const, 0...` | Direct function call |
| 897 | `0x469dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x469dd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x469dd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000983, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x469dd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100009ab, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x469dd8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x469dd8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x469dd8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x469dd8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x469dd8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x469dd8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x469dd8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x469dd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x469dd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x469dd8` | **COPY** | `(unique, 0x10000983, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 920 | `0x469dd8` | **COPY** | `(unique, 0x100009ab, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 921 | `0x469ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x469de0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x469de4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 924 | `0x469de4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x469de4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x469de4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x469de4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x469de4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x469de4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x469de4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x469de4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x469de4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x469de4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x469de4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x469de4` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x469de4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x469de4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x469de4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x469de4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x469de4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x469de4` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x469de4` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x469de4` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x469de4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x469de4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x469df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x469df8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 948 | `0x469dfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 949 | `0x469e00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 950 | `0x469e04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 951 | `0x469e04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 952 | `0x469e08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 953 | `0x469e0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 954 | `0x469e24` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x6f, 1), (const, 0...` | Direct function call |
| 955 | `0x469e24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x469e24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x469e24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x469e24` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100009af, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x469e24` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x469e24` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x469e24` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x469e24` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x469e24` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x469e24` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x469e24` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x469e24` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x469e24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x469e24` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x469e24` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x469e24` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x469e24` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x469e24` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x469e24` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x469e24` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x469e24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x469e24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x469e24` | **COPY** | `(unique, 0x100009af, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 978 | `0x469e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x469e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x469e30` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 981 | `0x469e30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x469e30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x469e30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x469e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x469e30` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x469e30` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x469e30` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x469e30` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x469e30` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x469e30` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x469e30` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x469e30` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x469e30` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x469e30` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x469e30` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x469e30` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x469e30` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x469e30` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x469e30` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x469e30` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x469e30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x469e30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x469e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x469e44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1005 | `0x469e48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1006 | `0x469e4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 1007 | `0x469e4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1008 | `0x469e58` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1009 | `0x469e5c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1010 | `0x469e64` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x6f, 1), (const, 0...` | Direct function call |
| 1011 | `0x469e64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x469e64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000095b, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x469e64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x469e64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x469e64` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x469e64` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x469e64` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x469e64` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x469e64` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x469e64` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x469e64` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x469e64` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x469e64` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x469e64` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x469e64` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x469e64` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x469e64` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x469e64` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x469e64` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x469e64` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x469e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x469e64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x469e64` | **COPY** | `(unique, 0x1000095b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1034 | `0x469e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x469e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x469e70` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1037 | `0x469e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x469e70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x469e70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x469e70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x469e70` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x469e70` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x469e70` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x469e70` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x469e70` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x469e70` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x469e70` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x469e70` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x469e70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x469e70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x469e70` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x469e70` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x469e70` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x469e70` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x469e70` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x469e70` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x469e70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x469e70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x469e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x469e84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1061 | `0x469e88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1062 | `0x469e8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 1063 | `0x469e8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1064 | `0x469e90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c00000, 4)` | Floating-point multiplication |
| 1065 | `0x469e94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1066 | `0x469e98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1067 | `0x469ea4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1068 | `0x469eb0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x6f, 1), (const, 0...` | Direct function call |
| 1069 | `0x469eb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x469eb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x469eb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x469eb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x469eb0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x469eb0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x469eb0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x469eb0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x469eb0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x469eb0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x469eb0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x469eb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x469eb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x469eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x469eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x469ebc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1094 | `0x469ebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x469ebc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x469ebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x469ebc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x469ebc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x469ebc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x469ebc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x469ebc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x469ebc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x469ebc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x469ebc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x469ebc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x469ebc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x469ec0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1117 | `0x469ec4` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x100008db, 4)` | P-code operation |
| 1118 | `0x469ec8` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x100008df, 4)` | P-code operation |
| 1119 | `0x469ed0` | **COPY** | `(unique, 0x1000090b, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 1120 | `0x469ed4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1121 | `0x469ed4` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000090b, 4), (unique, 0x1000090f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x469ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x469ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x469ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x469ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x469ed4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x469ed8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1145 | `0x469edc` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 1146 | `0x469ee0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 1147 | `0x469ee4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x469ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x469ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x469ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x469ee4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x469ee4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x469ee8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1171 | `0x469eec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1172 | `0x469ef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1173 | `0x469ef0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1174 | `0x469ef4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1175 | `0x469efc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1176 | `0x469efc` | **CBRANCH** | `` | `(ram, 0x469f50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x469f04` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 1178 | `0x469f08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1179 | `0x469f08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1180 | `0x469f10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1181 | `0x469f10` | **CBRANCH** | `` | `(ram, 0x469f50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x469f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1183 | `0x469f14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1184 | `0x469f18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 1185 | `0x469f1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1186 | `0x469f20` | **CBRANCH** | `` | `(ram, 0x469f50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x469f28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1188 | `0x469f2c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 1189 | `0x469f30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1190 | `0x469f30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1191 | `0x469f34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5180, 4)` | Floating-point addition |
| 1192 | `0x469f38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 1193 | `0x469f3c` | **CBRANCH** | `` | `(ram, 0x469f50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x469f4c` | **CALL** | `` | `(ram, 0x3231f0, 8), (register, 0x4098, 4), (register, 0x40a0, 4), (VA...` | Direct function call |
| 1195 | `0x469f4c` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x10, 8), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1196 | `0x469f4c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 1197 | `0x469f4c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1198 | `0x469f4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x469f4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x469f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x469f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x469f4c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x469f4c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x469f4c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x469f4c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x469f4c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x469f4c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x469f4c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x469f4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x469f4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x469f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1221 | `0x469f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x469f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x469f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x469f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1), (ram, 0x9be80f, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x469f50` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x469f50` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x469f50` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x469f50` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x469f50` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x469f50` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x469f50` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x469f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 1244 | `0x469f58` | **CBRANCH** | `` | `(ram, 0x469ee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x469f5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 1246 | `0x469f64` | **CBRANCH** | `` | `(ram, 0x469ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x469f64` | **COPY** | `(unique, 0x1000090f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1248 | `0x469f70` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 1249 | `0x469f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x469f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x469f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x469f70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x469f70` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x469f70` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x469f70` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x469f70` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x469f70` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x469f70` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x469f70` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x469f70` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x469f70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x469f70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x469f70` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x469f70` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x469f70` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x469f70` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x469f70` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x469f70` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x469f70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x469f70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x469f7c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 1272 | `0x469f7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x469f7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x469f7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x469f7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x469f7c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x469f7c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x469f7c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x469f7c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x469f7c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x469f7c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x469f7c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x469f7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x469f7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x469f84` | **CALL** | `` | `(ram, 0x323820, 8), (const, 0x1, 1)` | Direct function call |
| 1295 | `0x469f84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x469f84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x469f84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x469f84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x469f84` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x469f84` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x469f84` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x469f84` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x469f84` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x469f84` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x469f84` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x469f84` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x469f84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x469f84` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x469f84` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x469f84` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x469f84` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x469f84` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x469f84` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x469f84` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x469f84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x469f84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x469fa8` | **CBRANCH** | `` | `(ram, 0x469fc4, 1), (unique, 0x10000542, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x469fa8` | **INT_EQUAL** | `(unique, 0x10000527, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1319 | `0x469fa8` | **INT_EQUAL** | `(unique, 0x10000528, 1)` | `(ram, 0xaff3a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1320 | `0x469fa8` | **BOOL_AND** | `(unique, 0x10000542, 1)` | `(unique, 0x10000527, 1), (unique, 0x10000528, 1)` | Boolean AND |
| 1321 | `0x469fbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (ram, 0x9beaf8, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1322 | `0x469fbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x469fbc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x469fbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x469fbc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x469fbc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x469fbc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x469fbc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x469fbc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x469fbc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x469fbc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x469fbc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x469fbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x469fbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x469fc0` | **CALL** | `` | `(ram, 0x319c40, 8), (register, 0x5000, 4)` | Direct function call |
| 1345 | `0x469fc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x469fc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x469fc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x469fc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x469fc0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x469fc0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x469fc0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x469fc0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x469fc0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x469fc0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x469fc0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x469fc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x469fc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x469fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x469fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x469fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x469fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x469fc4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x469fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330a30, 8), (unique, 0x1000056e, 8), (ram, 0x9be804, 4), (ram...` | Direct function call |
| 1390 | `0x469fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x469fd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x469fd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x469fd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x469fd0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x469fd0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x469fd0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x469fd0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x469fd0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x469fd0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x469fd0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x469fd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x469fd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x469fd0` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(const, 0x0, 8), (const, 0xcdc5c0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x469fd4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1414 | `0x469ff8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1415 | `0x469ffc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1416 | `0x46a000` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1417 | `0x46a008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9be854, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1418 | `0x46a010` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1419 | `0x46a014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x46a028` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1421 | `0x46a028` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1422 | `0x46a028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x46a028` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x46a028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x46a028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5040, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x46a028` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x46a028` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x46a028` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x46a028` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x46a028` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x46a028` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x46a028` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x46a028` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x46a028` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x46a028` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x46a028` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x46a028` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x46a028` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x46a028` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x46a028` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x46a028` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x46a028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x46a028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x46a030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x46a03c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9be854, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1446 | `0x46a040` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1447 | `0x46a048` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1448 | `0x46a048` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1449 | `0x46a048` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x46a048` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x46a048` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x46a048` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x46a048` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x46a048` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x46a048` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x46a048` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x46a048` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x46a048` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x46a048` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x46a048` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x46a048` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x46a048` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x46a048` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x46a048` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x46a048` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x46a048` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x46a048` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x46a048` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x46a048` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x46a048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x46a04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x46a060` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1473 | `0x46a060` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x46a060` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x46a060` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x46a060` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x46a060` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x46a060` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x46a060` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x46a060` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x46a060` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x46a060` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x46a060` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x46a060` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x46a060` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x46a060` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x46a060` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x46a060` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x46a060` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x46a060` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x46a060` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x46a060` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x46a060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x46a060` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x46a064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x46a078` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1497 | `0x46a078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x46a078` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x46a078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x46a078` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x46a078` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x46a078` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x46a078` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x46a078` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x46a078` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x46a078` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x46a078` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x46a078` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x46a078` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x46a078` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x46a078` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x46a078` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x46a078` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x46a078` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x46a078` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x46a078` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x46a078` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x46a078` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x46a07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x46a080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x46a084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x46a088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x46a08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x46a090` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1525 | `0x46a090` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x46a090` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x46a090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x46a090` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x46a090` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x46a090` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x46a090` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x46a090` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x46a090` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x46a090` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x46a090` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x46a090` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x46a090` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x46a090` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x46a090` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x46a090` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x46a090` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x46a090` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x46a090` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x46a090` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x46a090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x46a090` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x46a098` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be80f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1548 | `0x46a098` | **CBRANCH** | `` | `(ram, 0x46a0b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x46a0a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 1550 | `0x46a0ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1551 | `0x46a0ac` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x46a0ac` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000055e, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x46a0ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008a6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1554 | `0x46a0b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1555 | `0x46a0b4` | **CBRANCH** | `` | `(ram, 0x46a194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1556 | `0x46a0c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4f, 4), (ram, 0xd1bff8, 4)` | Unsigned integer less-than (<) |
| 1557 | `0x46a0c8` | **CBRANCH** | `` | `(ram, 0x46a0dc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1558 | `0x46a0d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327cf0, 8), (ram, 0x9be804, 4), (ram, 0x9be808, 4)` | Direct function call |
| 1559 | `0x46a0d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x46a0d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x46a0d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x46a0d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x46a0d0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x46a0d0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x46a0d0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x46a0d0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x46a0d0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x46a0d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x46a0d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x46a0d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1582 | `0x46a0d8` | **CBRANCH** | `` | `(ram, 0x46a194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x46a0dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x46a0dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x46a0dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x46a0dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x46a0dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x46a0e0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x3, 1)` | Direct function call |
| 1606 | `0x46a0e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x46a0e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x46a0e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x46a0e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x46a0e0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x46a0e0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x46a0e0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x46a0e0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x46a0e0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x46a0e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x46a0e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x46a0e8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x44200000, 4)` | Zero-extend integer to a larger bit-width |
| 1629 | `0x46a0ec` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 1630 | `0x46a0ec` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x100009b3, 16)` | P-code operation |
| 1631 | `0x46a0ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x46a0ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x46a0ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x46a0ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x46a0ec` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x46a0ec` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x46a0ec` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x46a0ec` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x46a0ec` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x46a0ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x46a0ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x46a0ec` | **CAST** | `(unique, 0x100009b3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1654 | `0x46a0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x46a104` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1656 | `0x46a104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x46a104` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x46a104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x46a104` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x46a104` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x46a104` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x46a104` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x46a104` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x46a104` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x46a104` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x46a104` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x46a104` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x46a104` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x46a104` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x46a104` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x46a104` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x46a104` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x46a104` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x46a104` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x46a104` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x46a104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x46a104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x46a108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x46a10c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1680 | `0x46a10c` | **SUBPIECE** | `(unique, 0x100009c3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1681 | `0x46a10c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x46a10c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x46a10c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x46a10c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x46a10c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x46a10c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x46a10c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x46a10c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x46a10c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x46a10c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x46a10c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x46a10c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x46a10c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x46a10c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100009c3, 4)` | Type cast without changing bit representation |
| 1704 | `0x46a11c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1705 | `0x46a120` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3aea0ea1, 4)` | Floating-point multiplication |
| 1706 | `0x46a120` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009c7, 4)` | Zero-extend integer to a larger bit-width |
| 1707 | `0x46a120` | **CAST** | `(unique, 0x100009c7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1708 | `0x46a124` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 1709 | `0x46a124` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x100009cb, 16)` | P-code operation |
| 1710 | `0x46a124` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x46a124` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x46a124` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x46a124` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x46a124` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x46a124` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x46a124` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x46a124` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x46a124` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x46a124` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x46a124` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x46a124` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x46a124` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x46a124` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x46a124` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x46a124` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x46a124` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x46a124` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x46a124` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x46a124` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x46a124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x46a124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x46a124` | **CAST** | `(unique, 0x100009cb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1733 | `0x46a128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x46a13c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const, 0...` | Direct function call |
| 1735 | `0x46a13c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x46a13c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x46a13c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x46a13c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x46a13c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x46a13c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x46a13c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x46a13c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x46a13c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x46a13c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x46a13c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x46a13c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x46a13c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x46a140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x46a144` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 1759 | `0x46a144` | **SUBPIECE** | `(unique, 0x100009db, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1760 | `0x46a144` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x46a144` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x46a144` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x46a144` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x46a144` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x46a144` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x46a144` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x46a144` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x46a144` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x46a144` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x46a144` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x46a144` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x46a144` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x46a144` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x46a144` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x46a144` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x46a144` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x46a144` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x46a144` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x46a144` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x46a144` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x46a144` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x46a144` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100009db, 4)` | Type cast without changing bit representation |
| 1783 | `0x46a14c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x2, 1)` | Direct function call |
| 1784 | `0x46a14c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x46a14c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x46a14c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x46a14c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x46a14c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x46a14c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x46a14c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x46a14c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x46a14c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x46a14c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x46a14c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x46a14c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x46a14c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x46a154` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 1807 | `0x46a154` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x46a154` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x46a154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x46a154` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x46a154` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x46a154` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x46a154` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x46a154` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x46a154` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x46a154` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x46a154` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x46a154` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x46a154` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x46a154` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x46a154` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x46a154` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x46a154` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x46a154` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x46a154` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x46a154` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x46a154` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x46a154` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x46a174` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1830 | `0x46a178` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1831 | `0x46a17c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbd249249, 4)` | Floating-point multiplication |
| 1832 | `0x46a17c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1833 | `0x46a180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 1834 | `0x46a180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1835 | `0x46a184` | **CALLOTHER** | `(unique, 0x100009df, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1836 | `0x46a184` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009df, 4)` | Type cast without changing bit representation |
| 1837 | `0x46a188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbe4db6db, 4)` | Floating-point multiplication |
| 1838 | `0x46a188` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1839 | `0x46a190` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1840 | `0x46a190` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x46a190` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x46a190` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x46a190` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x46a190` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x46a190` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x46a190` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x46a190` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x46a190` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x46a190` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x46a190` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x46a190` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x46a190` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x46a190` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x46a190` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x46a190` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x46a190` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x46a190` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x46a190` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x46a190` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x46a190` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x46a190` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x46a194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x46a194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x46a194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x46a194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x46a194` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x46a194` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x46a194` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x46a194` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x46a194` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x46a194` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x46a194` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x46a19c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9be854, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1885 | `0x46a1a0` | **CBRANCH** | `` | `(ram, 0x46a7a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1886 | `0x46a1a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 1887 | `0x46a1a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 1888 | `0x46a1a8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009e3, 4)` | Zero-extend integer to a larger bit-width |
| 1889 | `0x46a1a8` | **CAST** | `(unique, 0x100009e3, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1890 | `0x46a1ac` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 1891 | `0x46a1ac` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x100009e7, 16)` | P-code operation |
| 1892 | `0x46a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x46a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x46a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x46a1ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x46a1ac` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x46a1ac` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x46a1ac` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x46a1ac` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x46a1ac` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x46a1ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x46a1ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x46a1ac` | **CAST** | `(unique, 0x100009e7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1915 | `0x46a1b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x42a80000, 4)` | Zero-extend integer to a larger bit-width |
| 1916 | `0x46a1b8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 1917 | `0x46a1b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x100009f7, 16)` | P-code operation |
| 1918 | `0x46a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x46a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x46a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x46a1b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x46a1b8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x46a1b8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x46a1b8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x46a1b8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x46a1b8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x46a1b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x46a1b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x46a1b8` | **CAST** | `(unique, 0x100009f7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1941 | `0x46a1c0` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x1, 1)` | Direct function call |
| 1942 | `0x46a1c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x46a1c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x46a1c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x46a1c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x46a1c0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x46a1c0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x46a1c0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x46a1c0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x46a1c0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x46a1c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x46a1c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x46a1c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x46a1d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9be854, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1966 | `0x46a1d8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1967 | `0x46a1e0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1968 | `0x46a1e0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1969 | `0x46a1e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x46a1e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x46a1e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x46a1e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x46a1e0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x46a1e0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x46a1e0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x46a1e0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x46a1e0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x46a1e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x46a1e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x46a1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x46a1e8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 1993 | `0x46a1e8` | **SUBPIECE** | `(unique, 0x10000a07, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1994 | `0x46a1e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x46a1e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x46a1e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x46a1e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x46a1e8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x46a1e8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x46a1e8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x46a1e8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x46a1e8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x46a1e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x46a1e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x46a1e8` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a07, 4)` | Type cast without changing bit representation |
| 2017 | `0x46a1f0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 2018 | `0x46a1f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x46a1f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x46a1f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x46a1f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x46a1f0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x46a1f0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x46a1f0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x46a1f0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x46a1f0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x46a1f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x46a1f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x46a1f8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 2041 | `0x46a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x46a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x46a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x46a1f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x46a1f8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x46a1f8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x46a1f8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x46a1f8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x46a1f8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x46a1f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x46a1f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x46a208` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2064 | `0x46a20c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3aa0ea0f, 4)` | Floating-point multiplication |
| 2065 | `0x46a20c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a0b, 4)` | Zero-extend integer to a larger bit-width |
| 2066 | `0x46a20c` | **CAST** | `(unique, 0x10000a0b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2067 | `0x46a210` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 2068 | `0x46a210` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10000a0f, 16)` | P-code operation |
| 2069 | `0x46a210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x46a210` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x46a210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x46a210` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x46a210` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x46a210` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x46a210` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x46a210` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x46a210` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x46a210` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x46a210` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x46a210` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x46a210` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x46a210` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x46a210` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x46a210` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x46a210` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x46a210` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x46a210` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x46a210` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x46a210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x46a210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x46a210` | **CAST** | `(unique, 0x10000a0f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2092 | `0x46a218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x46a224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9be854, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 2094 | `0x46a228` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2095 | `0x46a230` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xac, 1), (const, 0...` | Direct function call |
| 2096 | `0x46a230` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2097 | `0x46a230` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x46a230` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x46a230` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x46a230` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x46a230` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x46a230` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x46a230` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x46a230` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x46a230` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x46a230` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x46a230` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x46a230` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x46a230` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x46a230` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x46a230` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x46a230` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x46a230` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x46a230` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x46a230` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x46a230` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x46a230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x46a230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x46a234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x46a238` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 2121 | `0x46a238` | **SUBPIECE** | `(unique, 0x10000a1f, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2122 | `0x46a238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x46a238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x46a238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x46a238` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x46a238` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x46a238` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x46a238` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x46a238` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x46a238` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x46a238` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x46a238` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x46a238` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x46a238` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x46a238` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x46a238` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x46a238` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x46a238` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x46a238` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x46a238` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x46a238` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x46a238` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x46a238` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x46a238` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000a1f, 4)` | Type cast without changing bit representation |
| 2145 | `0x46a260` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2146 | `0x46a264` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2147 | `0x46a268` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2148 | `0x46a270` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2149 | `0x46a278` | **FLOAT_MULT** | `(register, 0x5080, 8)` | `(register, 0x5060, 8), (const, 0x3fa999999999999a, 8)` | Floating-point multiplication |
| 2150 | `0x46a27c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer addition |
| 2151 | `0x46a27c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 2152 | `0x46a288` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5080, 8), (register, 0x5080, 8)` | Floating-point addition |
| 2153 | `0x46a290` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 2154 | `0x46a290` | **CBRANCH** | `` | `(ram, 0x46a294, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2155 | `0x46a290` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2156 | `0x46a294` | **COPY** | `(register, 0x5080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2157 | `0x46a298` | **MULTIEQUAL** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x46a298` | **MULTIEQUAL** | `(unique, 0x10000529, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x46a2a4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Unsigned integer less-than (<) |
| 2160 | `0x46a2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x46a2a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x46a2a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2163 | `0x46a2a4` | **INT_DIV** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2164 | `0x46a2ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2165 | `0x46a2ac` | **CBRANCH** | `` | `(ram, 0x46a7a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x46a2b4` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 2167 | `0x46a2cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3cb6db6e, 4)` | Floating-point multiplication |
| 2168 | `0x46a2d4` | **FLOAT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x5080, 4)` | P-code operation |
| 2169 | `0x46a2e4` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(unique, 0x10000529, 8), (register, 0x5080, 8)` | Floating-point less-than-or-equal |
| 2170 | `0x46a2e4` | **CBRANCH** | `` | `(ram, 0x46a2e8, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x46a2e4` | **COPY** | `(unique, 0x100008fb, 8)` | `(unique, 0x10000529, 8)` | Direct copy/assignment of a value |
| 2172 | `0x46a2e4` | **COPY** | `(unique, 0x10000903, 8)` | `(register, 0x5080, 8)` | Direct copy/assignment of a value |
| 2173 | `0x46a2e8` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(unique, 0x100008fb, 8), (unique, 0x10000903, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x46a2f0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 2175 | `0x46a2f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 2176 | `0x46a300` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 2177 | `0x46a308` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 2178 | `0x46a30c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f764925, 4)` | Floating-point multiplication |
| 2179 | `0x46a314` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (register, 0x5020, 8)` | Floating-point addition |
| 2180 | `0x46a318` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 2181 | `0x46a320` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2182 | `0x46a324` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b562, 8)` | Direct copy/assignment of a value |
| 2183 | `0x46a32c` | **CALLOTHER** | `(unique, 0x10000a23, 8)` | `(const, 0xa9, 4), (register, 0x5020, 8), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2184 | `0x46a32c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000a23, 8)` | Type cast without changing bit representation |
| 2185 | `0x46a33c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 2186 | `0x46a33c` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2187 | `0x46a33c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x46a33c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x46a33c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x46a33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x46a33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x46a33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x46a33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x46a33c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x46a340` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2213 | `0x46a344` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 2214 | `0x46a348` | **INT_ADD** | `(register, 0x40c0, 4)` | `(unique, 0x10000523, 4), (const, 0x1, 4)` | Integer addition |
| 2215 | `0x46a34c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2216 | `0x46a34c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x46a34c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x46a34c` | **MULTIEQUAL** | `(unique, 0x10000523, 4)` | `(register, 0x40d0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x46a34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x46a34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x46a34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x46a34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x46a34c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x46a34c` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x46a34c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000576, 8), (register, 0x40d0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2243 | `0x46a350` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2244 | `0x46a36c` | **BRANCHIND** | `` | `(unique, 0x4c700, 2)` | Indirect (computed) branch; target from register/memory |
| 2245 | `0x46a36c` | **COPY** | `(unique, 0x100008e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2246 | `0x46a374` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6d6, 8)` | Direct copy/assignment of a value |
| 2247 | `0x46a378` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2248 | `0x46a380` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6d0, 8)` | Direct copy/assignment of a value |
| 2249 | `0x46a384` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2250 | `0x46a38c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6ca, 8)` | Direct copy/assignment of a value |
| 2251 | `0x46a390` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2252 | `0x46a398` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6c4, 8)` | Direct copy/assignment of a value |
| 2253 | `0x46a39c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2254 | `0x46a3a4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6be, 8)` | Direct copy/assignment of a value |
| 2255 | `0x46a3a8` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2256 | `0x46a3b0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b55c, 8)` | Direct copy/assignment of a value |
| 2257 | `0x46a3b4` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2258 | `0x46a3bc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b568, 8)` | Direct copy/assignment of a value |
| 2259 | `0x46a3c0` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2260 | `0x46a3c8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b56e, 8)` | Direct copy/assignment of a value |
| 2261 | `0x46a3cc` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2262 | `0x46a3d4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b574, 8)` | Direct copy/assignment of a value |
| 2263 | `0x46a3d8` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2264 | `0x46a3e0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b57a, 8)` | Direct copy/assignment of a value |
| 2265 | `0x46a3e4` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2266 | `0x46a3ec` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b580, 8)` | Direct copy/assignment of a value |
| 2267 | `0x46a3f0` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2268 | `0x46a3f8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6ac, 8)` | Direct copy/assignment of a value |
| 2269 | `0x46a3fc` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2270 | `0x46a404` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b586, 8)` | Direct copy/assignment of a value |
| 2271 | `0x46a408` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2272 | `0x46a410` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b58c, 8)` | Direct copy/assignment of a value |
| 2273 | `0x46a414` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2274 | `0x46a41c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b592, 8)` | Direct copy/assignment of a value |
| 2275 | `0x46a420` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2276 | `0x46a428` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b598, 8)` | Direct copy/assignment of a value |
| 2277 | `0x46a42c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2278 | `0x46a434` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b59e, 8)` | Direct copy/assignment of a value |
| 2279 | `0x46a438` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2280 | `0x46a440` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6b2, 8)` | Direct copy/assignment of a value |
| 2281 | `0x46a444` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2282 | `0x46a44c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5a4, 8)` | Direct copy/assignment of a value |
| 2283 | `0x46a450` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2284 | `0x46a458` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5aa, 8)` | Direct copy/assignment of a value |
| 2285 | `0x46a45c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2286 | `0x46a464` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5b0, 8)` | Direct copy/assignment of a value |
| 2287 | `0x46a468` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2288 | `0x46a470` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5b6, 8)` | Direct copy/assignment of a value |
| 2289 | `0x46a474` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2290 | `0x46a47c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5bc, 8)` | Direct copy/assignment of a value |
| 2291 | `0x46a480` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2292 | `0x46a488` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5c2, 8)` | Direct copy/assignment of a value |
| 2293 | `0x46a48c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2294 | `0x46a494` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5c8, 8)` | Direct copy/assignment of a value |
| 2295 | `0x46a498` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2296 | `0x46a4a0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5ce, 8)` | Direct copy/assignment of a value |
| 2297 | `0x46a4a4` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2298 | `0x46a4ac` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5d4, 8)` | Direct copy/assignment of a value |
| 2299 | `0x46a4b0` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2300 | `0x46a4b8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5da, 8)` | Direct copy/assignment of a value |
| 2301 | `0x46a4bc` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2302 | `0x46a4c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5e0, 8)` | Direct copy/assignment of a value |
| 2303 | `0x46a4c8` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2304 | `0x46a4d0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5e6, 8)` | Direct copy/assignment of a value |
| 2305 | `0x46a4d4` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2306 | `0x46a4dc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5ec, 8)` | Direct copy/assignment of a value |
| 2307 | `0x46a4e0` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2308 | `0x46a4e8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5f2, 8)` | Direct copy/assignment of a value |
| 2309 | `0x46a4ec` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2310 | `0x46a4f4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5f8, 8)` | Direct copy/assignment of a value |
| 2311 | `0x46a4f8` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2312 | `0x46a500` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b5fe, 8)` | Direct copy/assignment of a value |
| 2313 | `0x46a504` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2314 | `0x46a50c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b604, 8)` | Direct copy/assignment of a value |
| 2315 | `0x46a510` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2316 | `0x46a518` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b60a, 8)` | Direct copy/assignment of a value |
| 2317 | `0x46a51c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2318 | `0x46a524` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b610, 8)` | Direct copy/assignment of a value |
| 2319 | `0x46a528` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2320 | `0x46a530` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6a0, 8)` | Direct copy/assignment of a value |
| 2321 | `0x46a534` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2322 | `0x46a53c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b61c, 8)` | Direct copy/assignment of a value |
| 2323 | `0x46a540` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2324 | `0x46a548` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b622, 8)` | Direct copy/assignment of a value |
| 2325 | `0x46a54c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2326 | `0x46a554` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b628, 8)` | Direct copy/assignment of a value |
| 2327 | `0x46a558` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2328 | `0x46a560` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6a6, 8)` | Direct copy/assignment of a value |
| 2329 | `0x46a564` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2330 | `0x46a56c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b62e, 8)` | Direct copy/assignment of a value |
| 2331 | `0x46a570` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2332 | `0x46a578` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b634, 8)` | Direct copy/assignment of a value |
| 2333 | `0x46a57c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2334 | `0x46a584` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b63a, 8)` | Direct copy/assignment of a value |
| 2335 | `0x46a588` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2336 | `0x46a590` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b640, 8)` | Direct copy/assignment of a value |
| 2337 | `0x46a594` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2338 | `0x46a59c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b646, 8)` | Direct copy/assignment of a value |
| 2339 | `0x46a5a0` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2340 | `0x46a5a8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b64c, 8)` | Direct copy/assignment of a value |
| 2341 | `0x46a5ac` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2342 | `0x46a5b4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b652, 8)` | Direct copy/assignment of a value |
| 2343 | `0x46a5b8` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2344 | `0x46a5c0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b658, 8)` | Direct copy/assignment of a value |
| 2345 | `0x46a5c4` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2346 | `0x46a5cc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b65e, 8)` | Direct copy/assignment of a value |
| 2347 | `0x46a5d0` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2348 | `0x46a5d8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b664, 8)` | Direct copy/assignment of a value |
| 2349 | `0x46a5dc` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2350 | `0x46a5e4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b66a, 8)` | Direct copy/assignment of a value |
| 2351 | `0x46a5e8` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2352 | `0x46a5f0` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b670, 8)` | Direct copy/assignment of a value |
| 2353 | `0x46a5f4` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2354 | `0x46a5fc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b676, 8)` | Direct copy/assignment of a value |
| 2355 | `0x46a600` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2356 | `0x46a608` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b67c, 8)` | Direct copy/assignment of a value |
| 2357 | `0x46a60c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2358 | `0x46a614` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b6b8, 8)` | Direct copy/assignment of a value |
| 2359 | `0x46a618` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2360 | `0x46a620` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b682, 8)` | Direct copy/assignment of a value |
| 2361 | `0x46a624` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2362 | `0x46a62c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b688, 8)` | Direct copy/assignment of a value |
| 2363 | `0x46a630` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2364 | `0x46a638` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b68e, 8)` | Direct copy/assignment of a value |
| 2365 | `0x46a63c` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2366 | `0x46a644` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b694, 8)` | Direct copy/assignment of a value |
| 2367 | `0x46a648` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2368 | `0x46a650` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83b69a, 8)` | Direct copy/assignment of a value |
| 2369 | `0x46a654` | **BRANCH** | `` | `(ram, 0x46a660, 1)` | Unconditional jump to target address |
| 2370 | `0x46a65c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b616, 8)` | Direct copy/assignment of a value |
| 2371 | `0x46a660` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100008e3, 8), (unique, 0x23700, 8), (register, 0x4008, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x46a668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000586, 8), (register, 0x4008, 8)` | Direct function call |
| 2373 | `0x46a668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x46a668` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x46a668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x46a668` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x46a668` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x46a668` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x46a668` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x46a668` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x46a668` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x46a668` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x46a668` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x46a668` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x46a668` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x46a668` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x46a668` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x46a668` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x46a668` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x46a668` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x46a668` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x46a668` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x46a668` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x46a668` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x46a668` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x46a670` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x46a670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x46a670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x46a670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x46a670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x46a670` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x46a670` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x46a670` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x46a670` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x46a670` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x46a670` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x46a670` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x46a674` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2420 | `0x46a678` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3aa0ea0f, 4)` | Floating-point multiplication |
| 2421 | `0x46a678` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a2b, 4)` | Zero-extend integer to a larger bit-width |
| 2422 | `0x46a678` | **CAST** | `(unique, 0x10000a2b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2423 | `0x46a67c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 2424 | `0x46a67c` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10000a2f, 16)` | P-code operation |
| 2425 | `0x46a67c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x46a67c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x46a67c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x46a67c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x46a67c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x46a67c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x46a67c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x46a67c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x46a67c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x46a67c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x46a67c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x46a67c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x46a67c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x46a67c` | **CAST** | `(unique, 0x10000a2f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2448 | `0x46a690` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32acd0, 8), (register, 0x40a8, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 2449 | `0x46a690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x46a690` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x46a690` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x46a690` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x46a690` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x46a690` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x46a690` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x46a690` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x46a690` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x46a690` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x46a690` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x46a690` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x46a690` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x46a690` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x46a690` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x46a690` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x46a690` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x46a690` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x46a690` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x46a690` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x46a690` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x46a690` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x46a698` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2472 | `0x46a69c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3e8edb6e, 4)` | Floating-point multiplication |
| 2473 | `0x46a6a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2474 | `0x46a6a4` | **CBRANCH** | `` | `(ram, 0x46a6bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2475 | `0x46a6a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3aa0ea0f, 4)` | Floating-point multiplication |
| 2476 | `0x46a6ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2477 | `0x46a6b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2478 | `0x46a6b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a3f, 4)` | Zero-extend integer to a larger bit-width |
| 2479 | `0x46a6b0` | **CAST** | `(unique, 0x10000a3f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2480 | `0x46a6b4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 2481 | `0x46a6b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10000a43, 16)` | P-code operation |
| 2482 | `0x46a6b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x46a6b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x46a6b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x46a6b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x46a6b4` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x46a6b4` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x46a6b4` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x46a6b4` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x46a6b4` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x46a6b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x46a6b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x46a6b4` | **CAST** | `(unique, 0x10000a43, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2505 | `0x46a6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x46a6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x46a6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x46a6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x46a6bc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x46a6c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2528 | `0x46a6c8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 2529 | `0x46a6cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2530 | `0x46a6d0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 2531 | `0x46a6d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 2532 | `0x46a6dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 2533 | `0x46a6dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2534 | `0x46a6e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2535 | `0x46a6e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2536 | `0x46a6e8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 2537 | `0x46a6e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x46a6e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x46a6e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x46a6e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x46a6e8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x46a6e8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x46a6e8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x46a6e8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x46a6e8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x46a6e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x46a6e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x46a6ec` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2560 | `0x46a6ec` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x46a6ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000057e, 8), (register, 0x40d0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2562 | `0x46a6f8` | **CALL** | `` | `(ram, 0x324090, 8), (register, 0x4098, 4), (register, 0x40a0, 4), (re...` | Direct function call |
| 2563 | `0x46a6f8` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 2564 | `0x46a6f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x46a6f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x46a6f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x46a6f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x46a6f8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x46a6f8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x46a6f8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x46a6f8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x46a6f8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x46a6f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x46a6f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x46a6fc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2587 | `0x46a6fc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2588 | `0x46a6fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 2589 | `0x46a6fc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x40c0, 4), (unique, 0x10000a53, 4)` | Signed integer division |
| 2590 | `0x46a6fc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x46a6fc` | **CAST** | `(unique, 0x10000a53, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 2592 | `0x46a700` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 2593 | `0x46a704` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 2594 | `0x46a708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (unique, 0x55500, 4)` | Integer equality comparison (==) |
| 2595 | `0x46a708` | **CBRANCH** | `` | `(ram, 0x46a73c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2596 | `0x46a71c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2597 | `0x46a720` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 2598 | `0x46a724` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 2599 | `0x46a728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 2600 | `0x46a728` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2601 | `0x46a72c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2602 | `0x46a734` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000a63, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 2603 | `0x46a734` | **CBRANCH** | `` | `(ram, 0x46a34c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2604 | `0x46a734` | **CAST** | `(unique, 0x10000a63, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2605 | `0x46a74c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2606 | `0x46a754` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2607 | `0x46a758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eab6db7, 4)` | Floating-point multiplication |
| 2608 | `0x46a758` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2609 | `0x46a75c` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 2610 | `0x46a764` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2611 | `0x46a768` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3f764925, 4)` | Floating-point multiplication |
| 2612 | `0x46a76c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 2613 | `0x46a770` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc4200000, 4)` | Floating-point division |
| 2614 | `0x46a778` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5020, 8), (const, 0x3fa999999999999a, 8)` | Floating-point multiplication |
| 2615 | `0x46a780` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 2616 | `0x46a788` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3fe66666, 4)` | Floating-point less-than-or-equal |
| 2617 | `0x46a788` | **CBRANCH** | `` | `(ram, 0x46a78c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x46a788` | **COPY** | `(register, 0x5040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2619 | `0x46a78c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 2620 | `0x46a78c` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2621 | `0x46a790` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 2622 | `0x46a794` | **FLOAT2FLOAT** | `(register, 0x5080, 8)` | `(register, 0x5080, 4)` | P-code operation |
| 2623 | `0x46a798` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 2624 | `0x46a79c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xd2170c, 2)` | Zero-extend integer to a larger bit-width |
| 2625 | `0x46a7a0` | **CALLOTHER** | `(unique, 0x10000a57, 8)` | `(const, 0xa9, 4), (register, 0x5000, 8), (register, 0x5080, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2626 | `0x46a7a0` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000a57, 8)` | Type cast without changing bit representation |
| 2627 | `0x46a7a4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000a5f, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 2628 | `0x46a7a4` | **CBRANCH** | `` | `(ram, 0x46a33c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2629 | `0x46a7a4` | **CAST** | `(unique, 0x10000a5f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 2630 | `0x46a7a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9b328, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 2631 | `0x46a7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x46a7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x46a7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x46a7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1), (ram, 0x9be80f, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x46a7a8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x46a7ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 2654 | `0x46a7ac` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000a6b, 4)` | Zero-extend integer to a larger bit-width |
| 2655 | `0x46a7ac` | **CAST** | `(unique, 0x10000a6b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2656 | `0x46a7b0` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 2657 | `0x46a7b0` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10000a6f, 16)` | P-code operation |
| 2658 | `0x46a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x46a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x46a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x46a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x46a7b0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x46a7b0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x46a7b0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x46a7b0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x46a7b0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x46a7b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x46a7b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x46a7b0` | **CAST** | `(unique, 0x10000a6f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2681 | `0x46a7b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x41200000, 8)` | Zero-extend integer to a larger bit-width |
| 2682 | `0x46a7b8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x30, 4)` | Direct function call |
| 2683 | `0x46a7b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x30, 4)` | `(unique, 0x10000a7f, 16)` | P-code operation |
| 2684 | `0x46a7b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x46a7b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x46a7b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x46a7b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x46a7b8` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x46a7b8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x46a7b8` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x46a7b8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x46a7b8` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x46a7b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x46a7b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x46a7b8` | **CAST** | `(unique, 0x10000a7f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2707 | `0x46a7bc` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 2708 | `0x46a7bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x46a7bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x46a7bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x46a7bc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x46a7bc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x46a7bc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x46a7bc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x46a7bc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x46a7bc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x46a7bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x46a7bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x46a7c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 2731 | `0x46a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x46a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x46a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x46a7c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x46a7c0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x46a7c0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x46a7c0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x46a7c0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x46a7c0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x46a7c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x46a7c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x46a7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2754 | `0x46a7d0` | **CBRANCH** | `` | `(ram, 0x46a950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2755 | `0x46a7d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2756 | `0x46a7d8` | **CBRANCH** | `` | `(ram, 0x46a950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2757 | `0x46a7ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2758 | `0x46a7f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2759 | `0x46a7f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2760 | `0x46a7fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2761 | `0x46a804` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 2762 | `0x46a808` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2763 | `0x46a80c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 2764 | `0x46a810` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2765 | `0x46a814` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2766 | `0x46a818` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2767 | `0x46a81c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2768 | `0x46a820` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2769 | `0x46a824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x46a840` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 2771 | `0x46a840` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x46a840` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x46a840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x46a840` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x46a840` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x46a840` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x46a840` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x46a840` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x46a840` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x46a840` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x46a840` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x46a840` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x46a840` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x46a840` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x46a840` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x46a840` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x46a840` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x46a840` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x46a840` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x46a840` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x46a840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x46a840` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x46a844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x46a848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x46a84c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2796 | `0x46a84c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x46a84c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x46a84c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x46a84c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x46a84c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x46a84c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x46a84c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x46a84c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x46a84c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x46a84c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x46a84c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x46a84c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x46a84c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x46a854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2819 | `0x46a860` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2820 | `0x46a864` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2821 | `0x46a868` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2822 | `0x46a86c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2823 | `0x46a870` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 2824 | `0x46a874` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2825 | `0x46a878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 2826 | `0x46a87c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2827 | `0x46a890` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2828 | `0x46a890` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x46a890` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x46a890` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x46a890` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x46a890` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x46a890` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x46a890` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x46a890` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x46a890` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x46a890` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x46a890` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x46a890` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x46a890` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x46a890` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x46a890` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x46a890` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x46a890` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x46a890` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x46a890` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x46a890` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x46a890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x46a890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x46a894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x46a898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x46a89c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2853 | `0x46a89c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x46a89c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x46a89c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x46a89c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x46a89c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x46a89c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x46a89c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x46a89c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x46a89c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x46a89c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x46a89c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x46a89c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x46a89c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x46a8a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x46a8b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2877 | `0x46a8b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2878 | `0x46a8b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2879 | `0x46a8bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2880 | `0x46a8c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2881 | `0x46a8c4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 2882 | `0x46a8c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2883 | `0x46a8cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 2884 | `0x46a8d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2885 | `0x46a8d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2886 | `0x46a8d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2887 | `0x46a8dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2888 | `0x46a8f0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 2889 | `0x46a8f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x46a8f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x46a8f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x46a8f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x46a8f0` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x46a8f0` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x46a8f0` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x46a8f0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x46a8f0` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x46a8f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x46a8f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x46a8f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x46a8f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2913 | `0x46a8fc` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2914 | `0x46a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x46a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x46a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x46a8fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x46a8fc` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x46a8fc` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x46a8fc` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x46a8fc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x46a8fc` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x46a8fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x46a8fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x46a904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x46a910` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2938 | `0x46a914` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2939 | `0x46a918` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2940 | `0x46a91c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2941 | `0x46a920` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 2942 | `0x46a924` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 2943 | `0x46a928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2944 | `0x46a92c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 2945 | `0x46a940` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2946 | `0x46a940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x46a940` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x46a940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x46a940` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x46a940` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x46a940` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x46a940` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x46a940` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x46a940` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x46a940` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x46a940` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x46a940` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x46a940` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x46a940` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x46a940` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x46a940` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x46a940` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x46a940` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x46a940` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x46a940` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x46a940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x46a940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x46a944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x46a948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2970 | `0x46a94c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2971 | `0x46a94c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x46a94c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x46a94c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x46a94c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x46a94c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x46a94c` | **INDIRECT** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x46a94c` | **INDIRECT** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x46a94c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x46a94c` | **INDIRECT** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x46a94c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x46a94c` | **INDIRECT** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x46a94c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x46a94c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x46a950` | **COPY** | `(ram, 0x9be80c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2994 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4), (ram, 0x9be804, 4), (ram, 0x9be804, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4), (ram, 0x9be808, 4), (ram, 0x9be808, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (ram, 0x9be80d, 1), (ram, 0x9be80d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1), (ram, 0x9be80f, 1), (ram, 0x9be80f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x46a950` | **MULTIEQUAL** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x46a950` | **MULTIEQUAL** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x46a950` | **MULTIEQUAL** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x46a950` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x46a950` | **MULTIEQUAL** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2), (ram, 0xd2170c, 2), (ram, 0xd2170c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x46a950` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x46a950` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x46a980` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3012 | `0x46a980` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 3013 | `0x46a980` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 3014 | `0x46a980` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 3015 | `0x46a980` | **COPY** | `(ram, 0x9be804, 4)` | `(ram, 0x9be804, 4)` | Direct copy/assignment of a value |
| 3016 | `0x46a980` | **COPY** | `(ram, 0x9be808, 4)` | `(ram, 0x9be808, 4)` | Direct copy/assignment of a value |
| 3017 | `0x46a980` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 3018 | `0x46a980` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 3019 | `0x46a980` | **COPY** | `(ram, 0x9be80f, 1)` | `(ram, 0x9be80f, 1)` | Direct copy/assignment of a value |
| 3020 | `0x46a980` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 3021 | `0x46a980` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 3022 | `0x46a980` | **COPY** | `(ram, 0x9beaf8, 4)` | `(ram, 0x9beaf8, 4)` | Direct copy/assignment of a value |
| 3023 | `0x46a980` | **COPY** | `(ram, 0x9d24c0, 8)` | `(ram, 0x9d24c0, 8)` | Direct copy/assignment of a value |
| 3024 | `0x46a980` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 3025 | `0x46a980` | **COPY** | `(ram, 0xaff3a7, 1)` | `(ram, 0xaff3a7, 1)` | Direct copy/assignment of a value |
| 3026 | `0x46a980` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 3027 | `0x46a980` | **COPY** | `(ram, 0xd2170c, 2)` | `(ram, 0xd2170c, 2)` | Direct copy/assignment of a value |
| 3028 | `0x46a980` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 3029 | `0x46a980` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_DIV | Unsigned integer division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar29 | (register, 0x51e0, 4) | ? | — | 435 | 19885 | 19450 |
| fVar28 | (unique, 0x100008d7, 4) | ? | — | 152 | 19841 | 19689 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1580 | 1582 | 2 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2006 | 19896 | 17890 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2181 | 2377 | 196 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2503 | 2542 | 39 |
| fVar28 | (register, 0x5000, 4) | ? | — | 3269 | 3303 | 34 |
| fVar28 | (register, 0x51c0, 4) | ? | — | 1062 | 1380 | 318 |
| fVar27 | (register, 0x51c0, 4) | ? | — | 458 | 19876 | 19418 |
| fVar26 | (register, 0x51a0, 4) | ? | — | 419 | 19874 | 19455 |
| fVar25 | (register, 0x5160, 4) | ? | — | 463 | 19883 | 19420 |
| fVar24 | (register, 0x5160, 4) | ? | — | 237 | 19879 | 19642 |
| fVar23 | (register, 0x5140, 4) | ? | — | 558 | 19878 | 19320 |
| fVar22 | (register, 0x5120, 4) | ? | — | 437 | 19888 | 19451 |
| fVar21 | (register, 0x5100, 4) | ? | — | 427 | 19877 | 19450 |
| fVar20 | (register, 0x5040, 4) | ? | — | 2512 | 2537 | 25 |
| fVar20 | (register, 0x5080, 4) | ? | — | 1380 | 1476 | 96 |
| fVar20 | (register, 0x5100, 4) | ? | — | 101 | 275 | 174 |
| dVar19 | (register, 0x5080, 8) | ? | — | 2289 | 9912 | 7623 |
| dVar19 | (register, 0x5080, 8) | ? | — | 2205 | 9912 | 7707 |
| dVar19 | (register, 0x5080, 8) | ? | — | 2262 | 9912 | 7650 |
| dVar18 | (unique, 0x10000529, 8) | ? | — | 2334 | 19847 | 17513 |
| dVar18 | (unique, 0x100008fb, 8) | ? | — | 8937 | 19847 | 10910 |
| dVar18 | (unique, 0x10000903, 8) | ? | — | 8937 | 19848 | 10911 |
| dVar18 | (register, 0x5000, 8) | ? | — | 2421 | 14609 | 12188 |
| dVar18 | (register, 0x5000, 8) | ? | — | 14609 | 19904 | 5295 |
| dVar18 | (register, 0x5000, 8) | ? | — | 14609 | 19910 | 5301 |
| dVar18 | (register, 0x5040, 8) | ? | — | 2365 | 8937 | 6572 |
| dVar18 | (register, 0x5040, 8) | ? | — | 2233 | 14610 | 12377 |
| dVar18 | (register, 0x5040, 8) | ? | — | 2249 | 14610 | 12361 |
| dVar18 | (register, 0x5040, 8) | ? | — | 3359 | 8931 | 5572 |
| dVar18 | (register, 0x5040, 8) | ? | — | 3351 | 8931 | 5580 |
| dVar18 | (register, 0x5060, 8) | ? | — | 3316 | 8931 | 5615 |
| Pos | (VARIABLE, 0x0, 16) | ? | — | 1501 | 4164 | 2663 |
| fVar17 | (register, 0x5000, 4) | ? | — | 393 | 443 | 50 |
| fVar17 | (register, 0x5160, 4) | ? | — | 698 | 19868 | 19170 |
| fVar17 | (register, 0x5180, 4) | ? | — | 443 | 698 | 255 |
| fVar16 | (register, 0x5000, 4) | ? | — | 210 | 19890 | 19680 |
| lVar15 | (unique, 0x100008eb, 8) | ? | — | 6782 | 19845 | 13063 |
| lVar15 | (unique, 0x100008f3, 8) | ? | — | 6782 | 19846 | 13064 |
| lVar15 | (register, 0x40c8, 8) | ? | — | 360 | 19838 | 19478 |
| iVar14 | (unique, 0x22f00, 4) | ? | — | 1353 | 19850 | 18497 |
| iVar14 | (unique, 0x10000523, 4) | ? | — | 2431 | 14606 | 12175 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 2431 | 14606 | 12175 |
| iVar14 | (register, 0x40d0, 4) | ? | — | 2420 | 14606 | 12186 |
| pabVar13 | (unique, 0x23700, 8) | ? | — | 6762 | 19839 | 13077 |
| pabVar13 | (register, 0x40b0, 8) | ? | — | 6762 | 19839 | 13077 |
| pabVar13 | (register, 0x40b0, 8) | ? | — | 286 | 6762 | 6476 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1505 | 14152 | 12647 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 1413 | 14152 | 12739 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 14151 | 14152 | 1 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 2569 | 14400 | 11831 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 2421 | 14400 | 11979 |
| iVar12 | (register, 0x40a0, 4) | ? | — | 2656 | 14400 | 11744 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 298 | 6718 | 6420 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 2622 | 6790 | 4168 |
| lVar11 | (register, 0x4098, 8) | ? | — | 298 | 6718 | 6420 |
| lVar11 | (register, 0x4098, 8) | ? | — | 287 | 6718 | 6431 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 2622 | 19820 | 17198 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 2420 | 6790 | 4370 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 6784 | 6789 | 5 |
| lVar11 | (register, 0x40d0, 8) | ? | — | 2392 | 6789 | 4397 |
| iVar10 | (unique, 0x1000090b, 4) | ? | — | 14139 | 19849 | 5710 |
| iVar10 | (unique, 0x1000090f, 4) | ? | — | 14139 | 19850 | 5711 |
| iVar10 | (register, 0x4098, 4) | ? | — | 290 | 6698 | 6408 |
| iVar10 | (register, 0x4098, 4) | ? | — | 1353 | 14139 | 12786 |
| iVar10 | (register, 0x4098, 4) | ? | — | 2423 | 14391 | 11968 |
| iVar10 | (register, 0x4098, 4) | ? | — | 2365 | 14391 | 12026 |
| iVar10 | (register, 0x4098, 4) | ? | — | 3287 | 14391 | 11104 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 2612 | 19909 | 17297 |
| uVar9 | (register, 0x4048, 4) | ? | — | 4388 | 6273 | 1885 |
| uVar9 | (register, 0x4050, 4) | ? | — | 4388 | 6381 | 1993 |
| Ident | (unique, 0x23700, 8) | ? | — | 3392 | 5725 | 2333 |
| Ident | (unique, 0x100008e3, 8) | ? | — | 5725 | 19844 | 14119 |
| Ident | (register, 0x4008, 8) | ? | — | 3400 | 5725 | 2325 |
| Ident | (register, 0x4008, 8) | ? | — | 3409 | 5725 | 2316 |
| Ident | (register, 0x4008, 8) | ? | — | 3418 | 5725 | 2307 |
| Ident | (register, 0x4008, 8) | ? | — | 3427 | 5725 | 2298 |
| Ident | (register, 0x4008, 8) | ? | — | 3436 | 5725 | 2289 |
| Ident | (register, 0x4008, 8) | ? | — | 3445 | 5725 | 2280 |
| Ident | (register, 0x4008, 8) | ? | — | 3454 | 5725 | 2271 |
| Ident | (register, 0x4008, 8) | ? | — | 3463 | 5725 | 2262 |
| Ident | (register, 0x4008, 8) | ? | — | 3472 | 5725 | 2253 |
| Ident | (register, 0x4008, 8) | ? | — | 3481 | 5725 | 2244 |
| Ident | (register, 0x4008, 8) | ? | — | 3490 | 5725 | 2235 |
| Ident | (register, 0x4008, 8) | ? | — | 3499 | 5725 | 2226 |
| Ident | (register, 0x4008, 8) | ? | — | 3508 | 5725 | 2217 |
| Ident | (register, 0x4008, 8) | ? | — | 3517 | 5725 | 2208 |
| Ident | (register, 0x4008, 8) | ? | — | 3526 | 5725 | 2199 |
| Ident | (register, 0x4008, 8) | ? | — | 3535 | 5725 | 2190 |
| Ident | (register, 0x4008, 8) | ? | — | 3544 | 5725 | 2181 |
| Ident | (register, 0x4008, 8) | ? | — | 3553 | 5725 | 2172 |
| Ident | (register, 0x4008, 8) | ? | — | 3562 | 5725 | 2163 |
| Ident | (register, 0x4008, 8) | ? | — | 3571 | 5725 | 2154 |
| Ident | (register, 0x4008, 8) | ? | — | 3580 | 5725 | 2145 |
| Ident | (register, 0x4008, 8) | ? | — | 3589 | 5725 | 2136 |
| Ident | (register, 0x4008, 8) | ? | — | 3598 | 5725 | 2127 |
| Ident | (register, 0x4008, 8) | ? | — | 3607 | 5725 | 2118 |
| Ident | (register, 0x4008, 8) | ? | — | 3616 | 5725 | 2109 |
| Ident | (register, 0x4008, 8) | ? | — | 3625 | 5725 | 2100 |
| Ident | (register, 0x4008, 8) | ? | — | 3634 | 5725 | 2091 |
| Ident | (register, 0x4008, 8) | ? | — | 3643 | 5725 | 2082 |
| Ident | (register, 0x4008, 8) | ? | — | 3652 | 5725 | 2073 |
| Ident | (register, 0x4008, 8) | ? | — | 3661 | 5725 | 2064 |
| Ident | (register, 0x4008, 8) | ? | — | 3670 | 5725 | 2055 |
| Ident | (register, 0x4008, 8) | ? | — | 3679 | 5725 | 2046 |
| Ident | (register, 0x4008, 8) | ? | — | 3688 | 5725 | 2037 |
| Ident | (register, 0x4008, 8) | ? | — | 3697 | 5725 | 2028 |
| Ident | (register, 0x4008, 8) | ? | — | 3706 | 5725 | 2019 |
| Ident | (register, 0x4008, 8) | ? | — | 3715 | 5725 | 2010 |
| Ident | (register, 0x4008, 8) | ? | — | 3724 | 5725 | 2001 |
| Ident | (register, 0x4008, 8) | ? | — | 3733 | 5725 | 1992 |
| Ident | (register, 0x4008, 8) | ? | — | 3742 | 5725 | 1983 |
| Ident | (register, 0x4008, 8) | ? | — | 3751 | 5725 | 1974 |
| Ident | (register, 0x4008, 8) | ? | — | 3760 | 5725 | 1965 |
| Ident | (register, 0x4008, 8) | ? | — | 3769 | 5725 | 1956 |
| Ident | (register, 0x4008, 8) | ? | — | 3778 | 5725 | 1947 |
| Ident | (register, 0x4008, 8) | ? | — | 3787 | 5725 | 1938 |
| Ident | (register, 0x4008, 8) | ? | — | 3796 | 5725 | 1929 |
| Ident | (register, 0x4008, 8) | ? | — | 3805 | 5725 | 1920 |
| Ident | (register, 0x4008, 8) | ? | — | 3814 | 5725 | 1911 |
| Ident | (register, 0x4008, 8) | ? | — | 3823 | 5725 | 1902 |
| Ident | (register, 0x4008, 8) | ? | — | 3832 | 5725 | 1893 |
| Ident | (register, 0x4008, 8) | ? | — | 3841 | 5725 | 1884 |
| Ident | (register, 0x4008, 8) | ? | — | 3850 | 5725 | 1875 |
| Ident | (register, 0x4008, 8) | ? | — | 3859 | 5725 | 1866 |
| Ident | (register, 0x4008, 8) | ? | — | 3868 | 5725 | 1857 |
| Ident | (register, 0x4008, 8) | ? | — | 3877 | 5725 | 1848 |
| Ident | (register, 0x4008, 8) | ? | — | 3886 | 5725 | 1839 |
| Ident | (register, 0x4008, 8) | ? | — | 3895 | 5725 | 1830 |
| Ident | (register, 0x4008, 8) | ? | — | 3904 | 5725 | 1821 |
| Ident | (register, 0x4008, 8) | ? | — | 3913 | 5725 | 1812 |
| Ident | (register, 0x4008, 8) | ? | — | 3922 | 5725 | 1803 |
| Ident | (register, 0x4008, 8) | ? | — | 3931 | 5725 | 1794 |
| Ident | (register, 0x4008, 8) | ? | — | 3940 | 5725 | 1785 |
| Ident | (register, 0x4008, 8) | ? | — | 3949 | 5725 | 1776 |
| Ident | (register, 0x4008, 8) | ? | — | 3958 | 5725 | 1767 |
| pGVar8 | (register, 0x4000, 8) | ? | — | 1599 | 2006 | 407 |
| pGVar8 | (register, 0x4000, 8) | ? | — | 3400 | 6756 | 3356 |
| pGVar8 | (register, 0x40a8, 8) | ? | — | 2503 | 6756 | 4253 |
| pGVar8 | (register, 0x40a8, 8) | ? | — | 2441 | 6756 | 4315 |
| HVar7 | (register, 0x4000, 4) | ? | — | 2689 | 2698 | 9 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1847 | 1850 | 3 |
| RVar5 | (unique, 0x100008df, 4) | ? | — | 1334 | 19843 | 18509 |
| RVar4 | (unique, 0x100008db, 4) | ? | — | 1329 | 19842 | 18513 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 2616 | 4437 | 1821 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 2611 | 4437 | 1826 |
| iVar3 | (unique, 0x6bf00, 4) | ? | — | 2614 | 4437 | 1823 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 360 | 19846 | 19486 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 2212 | 6381 | 4169 |
| local_b0 | (unique, 0x10000913, 4) | ? | — | 15347 | 19851 | 4504 |
| local_b0 | (unique, 0x10000917, 4) | ? | — | 15348 | 19852 | 4504 |
| local_b0 | (unique, 0x1000091b, 4) | ? | — | 15349 | 19853 | 4504 |
| local_b0 | (unique, 0x1000091f, 4) | ? | — | 15350 | 19854 | 4504 |
| local_b0 | (unique, 0x10000923, 4) | ? | — | 15351 | 19855 | 4504 |
| local_b0 | (unique, 0x10000927, 4) | ? | — | 15352 | 19856 | 4504 |
| local_b0 | (unique, 0x1000092b, 4) | ? | — | 15353 | 19857 | 4504 |
| local_b0 | (unique, 0x1000092f, 4) | ? | — | 15354 | 19858 | 4504 |
| local_b0 | (unique, 0x10000933, 4) | ? | — | 15355 | 19859 | 4504 |
| local_b0 | (register, 0x5040, 4) | ? | — | 3105 | 15423 | 12318 |
| local_b0 | (register, 0x5040, 4) | ? | — | 3010 | 15421 | 12411 |
| local_b0 | (register, 0x5040, 4) | ? | — | 2894 | 15419 | 12525 |
| local_b0 | (register, 0x5040, 4) | ? | — | 2787 | 15417 | 12630 |
| local_b0 | (register, 0x5040, 4) | ? | — | 1154 | 15368 | 14214 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 127 | 15339 | 15212 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15339 | 15339 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 233 | 15340 | 15107 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15340 | 15341 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15341 | 15342 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15342 | 15343 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15343 | 15344 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15344 | 15439 | 95 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15438 | 15439 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15345 | 15438 | 93 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15345 | 15346 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15346 | 15437 | 91 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15347 | 15347 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15348 | 15348 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15349 | 15349 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15350 | 15350 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15351 | 15351 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15352 | 15352 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15353 | 15353 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15354 | 15354 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15355 | 15437 | 82 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15356 | 15439 | 83 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15356 | 15357 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15357 | 15357 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 927 | 15358 | 14431 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15358 | 15359 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15359 | 15360 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15360 | 15361 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15361 | 15361 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 998 | 15362 | 14364 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15362 | 15363 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15363 | 15364 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15364 | 15365 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15365 | 15365 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1093 | 15366 | 14273 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15366 | 15367 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15367 | 15367 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15368 | 15369 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15369 | 15369 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1228 | 15370 | 14142 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15370 | 15371 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15371 | 15371 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1302 | 15372 | 14070 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15372 | 15373 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15373 | 15436 | 63 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15435 | 15436 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15374 | 15435 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15374 | 15431 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15375 | 15436 | 61 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15375 | 15376 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15376 | 15377 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15377 | 15434 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15378 | 15379 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15379 | 15434 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15380 | 15434 | 54 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15380 | 15380 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1602 | 15381 | 13779 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15381 | 15382 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15382 | 15383 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15383 | 15384 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15384 | 15385 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15385 | 15433 | 48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15386 | 15433 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15387 | 15433 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15387 | 15388 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15388 | 15389 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15389 | 15390 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15390 | 15391 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15391 | 15392 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15392 | 15393 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15393 | 15394 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15394 | 15395 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15395 | 15396 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15396 | 15432 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15397 | 15432 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15397 | 15398 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15398 | 15399 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15399 | 15400 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15400 | 15401 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15401 | 15402 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15402 | 15403 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15403 | 15404 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15404 | 15405 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15405 | 15406 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15406 | 15426 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15426 | 15427 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15407 | 15429 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15407 | 15429 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15408 | 15429 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15408 | 15409 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15409 | 15428 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15410 | 15428 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15411 | 15428 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15411 | 15412 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15412 | 15427 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15413 | 15425 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15413 | 15414 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15414 | 15415 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15415 | 15416 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15416 | 15416 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15417 | 15418 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15418 | 15418 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15419 | 15420 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15420 | 15420 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15421 | 15422 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15422 | 15422 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15423 | 15424 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 15424 | 15424 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar19 | (register, 0x5080, 8) | 0x46a298 | FLOAT_SUB@0x46a2b4 |
| dVar18 | (unique, 0x10000529, 8) | 0x46a298 | FLOAT_LESSEQUAL@0x46a2e4, COPY@0x46a2e4 |
| dVar18 | (register, 0x5000, 8) | 0x46a33c | TRUNC@0x46a340 |
| dVar18 | (register, 0x5040, 8) | 0x46a2e8 | TRUNC@0x46a300 |
| dVar18 | (register, 0x5040, 8) | 0x46a78c | FLOAT_SUB@0x46a790 |
| lVar15 | (register, 0x40c8, 8) | 0x469b20 | PTRADD@0x469b50, INT_ADD@0x469b54, SUBPIECE@0x469b64 |
| iVar14 | (unique, 0x10000523, 4) | 0x46a34c | INT_ADD@0x46a348 |
| pabVar13 | (register, 0x40b0, 8) | 0x469b08 | PTRSUB@0x469b50, PTRADD@0x469cd0 |
| iVar12 | (register, 0x40a0, 4) | 0x469ee4 | INT2FLOAT@0x469f04, INT_ADD@0x469f28, CALL@0x469f4c, INT_ADD@0x469f50 |
| iVar12 | (register, 0x40a0, 4) | 0x46a34c | INT2FLOAT@0x46a6c8, CALL@0x46a6f8 |
| lVar11 | (register, 0x4098, 8) | 0x469b08 | SUBPIECE@0x469b08, INT_ADD@0x469b0c |
| lVar11 | (register, 0x40d0, 8) | 0x46a34c | PTRADD@0x46a34c, PTRADD@0x46a6ec, INT_ADD@0x46a704 |
| lVar11 | (register, 0x40d0, 8) | 0x46a33c | SUBPIECE@0x46a33c |
| iVar10 | (register, 0x4098, 4) | 0x469ed4 | INT_ADD@0x469ed4, INT2FLOAT@0x469edc, CALL@0x469f4c |
| iVar10 | (register, 0x4098, 4) | 0x46a33c | INT2FLOAT@0x46a344, CALL@0x46a6f8 |
| uVar9 | (unique, 0x3b200, 4) | 0x46a2a4 | INT_NOTEQUAL@0x46a6fc, CAST@0x46a6fc, INT_MULT@0x46a700 |
| Ident | (register, 0x4008, 8) | 0x46a660 | CALL@0x46a668 |
| pGVar8 | (register, 0x40a8, 8) | 0x46a670 | CALL@0x46a690, CALL@0x46a6e8 |
| iVar3 | (unique, 0x6bf00, 4) | 0x46a6fc | INT_MULT@0x46a700 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469b08 | MULTIEQUAL@0x469b20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469b20 | INDIRECT@0x469b34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469cc0 | MULTIEQUAL@0x469b08, MULTIEQUAL@0x469b20, INDIRECT@0x469ce0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469ed4 | MULTIEQUAL@0x469ee4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469ee4 | INDIRECT@0x469f4c, MULTIEQUAL@0x469f50, MULTIEQUAL@0x469f50, MULTIEQUAL@0x469f50, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469f50 | MULTIEQUAL@0x469ed4, MULTIEQUAL@0x469ee4, INDIRECT@0x469f70 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x469fc4 | INDIRECT@0x469fd0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a0dc | INDIRECT@0x46a0e0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a194 | INDIRECT@0x46a1ac, MULTIEQUAL@0x46a7a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a33c | MULTIEQUAL@0x46a34c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a34c | INDIRECT@0x46a668, MULTIEQUAL@0x46a670 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a670 | INDIRECT@0x46a67c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a6bc | INDIRECT@0x46a6e8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x46a7a8 | INDIRECT@0x46a7b0 |

### SSA Def-Use Graph

Nodes: 272 | Edges: 648

## Decompiler AST

Nodes: 6173 | Edges: 6172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4699c0 | — |
| block_1 | BlockNode | B1 | 0x469a30 | — |
| block_2 | BlockNode | B2 | 0x469a64 | — |
| block_3 | BlockNode | B3 | 0x469b08 | — |
| block_4 | BlockNode | B4 | 0x469b20 | — |
| block_5 | BlockNode | B5 | 0x469b5c | — |
| block_6 | BlockNode | B6 | 0x469cc0 | — |
| block_7 | BlockNode | B7 | 0x469ccc | — |
| block_8 | BlockNode | B8 | 0x469cd8 | — |
| block_9 | BlockNode | B9 | 0x469ed4 | — |
| block_10 | BlockNode | B10 | 0x469ee4 | — |
| block_11 | BlockNode | B11 | 0x469f00 | — |
| block_12 | BlockNode | B12 | 0x469f14 | — |
| block_13 | BlockNode | B13 | 0x469f24 | — |
| block_14 | BlockNode | B14 | 0x469f40 | — |
| block_15 | BlockNode | B15 | 0x469f50 | — |
| block_16 | BlockNode | B16 | 0x469f5c | — |
| block_17 | BlockNode | B17 | 0x469f68 | — |
| block_18 | BlockNode | B18 | 0x469fac | — |
| block_19 | BlockNode | B19 | 0x469fc4 | — |
| block_20 | BlockNode | B20 | 0x46a09c | — |
| block_21 | BlockNode | B21 | 0x46a0b8 | — |
| block_22 | BlockNode | B22 | 0x46a0cc | — |
| block_23 | BlockNode | B23 | 0x46a0dc | — |
| block_24 | BlockNode | B24 | 0x46a194 | — |
| block_25 | BlockNode | B25 | 0x46a1a4 | — |
| block_26 | BlockNode | B26 | 0x46a290 | — |
| block_27 | BlockNode | B27 | 0x46a298 | — |
| block_28 | BlockNode | B28 | 0x46a2a4 | — |
| block_29 | BlockNode | B29 | 0x46a2a4 | — |
| block_30 | BlockNode | B30 | 0x46a2b0 | — |
| block_31 | BlockNode | B31 | 0x46a2e4 | — |
| block_32 | BlockNode | B32 | 0x46a2e8 | — |
| block_33 | BlockNode | B33 | 0x46a33c | — |
| block_34 | BlockNode | B34 | 0x46a34c | — |
| block_35 | BlockNode | B35 | 0x46a658 | — |
| block_36 | BlockNode | B36 | 0x46a64c | — |
| block_37 | BlockNode | B37 | 0x46a640 | — |
| block_38 | BlockNode | B38 | 0x46a634 | — |
| block_39 | BlockNode | B39 | 0x46a628 | — |
| block_40 | BlockNode | B40 | 0x46a61c | — |
| block_41 | BlockNode | B41 | 0x46a610 | — |
| block_42 | BlockNode | B42 | 0x46a604 | — |
| block_43 | BlockNode | B43 | 0x46a5f8 | — |
| block_44 | BlockNode | B44 | 0x46a5ec | — |
| block_45 | BlockNode | B45 | 0x46a5e0 | — |
| block_46 | BlockNode | B46 | 0x46a5d4 | — |
| block_47 | BlockNode | B47 | 0x46a5c8 | — |
| block_48 | BlockNode | B48 | 0x46a5bc | — |
| block_49 | BlockNode | B49 | 0x46a5b0 | — |
| block_50 | BlockNode | B50 | 0x46a5a4 | — |
| block_51 | BlockNode | B51 | 0x46a598 | — |
| block_52 | BlockNode | B52 | 0x46a58c | — |
| block_53 | BlockNode | B53 | 0x46a580 | — |
| block_54 | BlockNode | B54 | 0x46a574 | — |
| block_55 | BlockNode | B55 | 0x46a568 | — |
| block_56 | BlockNode | B56 | 0x46a55c | — |
| block_57 | BlockNode | B57 | 0x46a550 | — |
| block_58 | BlockNode | B58 | 0x46a544 | — |
| block_59 | BlockNode | B59 | 0x46a538 | — |
| block_60 | BlockNode | B60 | 0x46a52c | — |
| block_61 | BlockNode | B61 | 0x46a520 | — |
| block_62 | BlockNode | B62 | 0x46a514 | — |
| block_63 | BlockNode | B63 | 0x46a508 | — |
| block_64 | BlockNode | B64 | 0x46a4fc | — |
| block_65 | BlockNode | B65 | 0x46a4f0 | — |
| block_66 | BlockNode | B66 | 0x46a4e4 | — |
| block_67 | BlockNode | B67 | 0x46a4d8 | — |
| block_68 | BlockNode | B68 | 0x46a4cc | — |
| block_69 | BlockNode | B69 | 0x46a4c0 | — |
| block_70 | BlockNode | B70 | 0x46a4b4 | — |
| block_71 | BlockNode | B71 | 0x46a4a8 | — |
| block_72 | BlockNode | B72 | 0x46a49c | — |
| block_73 | BlockNode | B73 | 0x46a490 | — |
| block_74 | BlockNode | B74 | 0x46a484 | — |
| block_75 | BlockNode | B75 | 0x46a478 | — |
| block_76 | BlockNode | B76 | 0x46a46c | — |
| block_77 | BlockNode | B77 | 0x46a460 | — |
| block_78 | BlockNode | B78 | 0x46a454 | — |
| block_79 | BlockNode | B79 | 0x46a448 | — |
| block_80 | BlockNode | B80 | 0x46a43c | — |
| block_81 | BlockNode | B81 | 0x46a430 | — |
| block_82 | BlockNode | B82 | 0x46a424 | — |
| block_83 | BlockNode | B83 | 0x46a418 | — |
| block_84 | BlockNode | B84 | 0x46a40c | — |
| block_85 | BlockNode | B85 | 0x46a400 | — |
| block_86 | BlockNode | B86 | 0x46a3f4 | — |
| block_87 | BlockNode | B87 | 0x46a3e8 | — |
| block_88 | BlockNode | B88 | 0x46a3dc | — |
| block_89 | BlockNode | B89 | 0x46a3d0 | — |
| block_90 | BlockNode | B90 | 0x46a3c4 | — |
| block_91 | BlockNode | B91 | 0x46a3b8 | — |
| block_92 | BlockNode | B92 | 0x46a3ac | — |
| block_93 | BlockNode | B93 | 0x46a3a0 | — |
| block_94 | BlockNode | B94 | 0x46a394 | — |
| block_95 | BlockNode | B95 | 0x46a388 | — |
| block_96 | BlockNode | B96 | 0x46a37c | — |
| block_97 | BlockNode | B97 | 0x46a370 | — |
| block_98 | BlockNode | B98 | 0x46a660 | — |
| block_99 | BlockNode | B99 | 0x46a670 | — |
| block_100 | BlockNode | B100 | 0x46a6a8 | — |
| block_101 | BlockNode | B101 | 0x46a6bc | — |
| block_102 | BlockNode | B102 | 0x46a6fc | — |
| block_103 | BlockNode | B103 | 0x46a6fc | — |
| block_104 | BlockNode | B104 | 0x46a73c | — |
| block_105 | BlockNode | B105 | 0x46a788 | — |
| block_106 | BlockNode | B106 | 0x46a78c | — |
| block_107 | BlockNode | B107 | 0x46a70c | — |
| block_108 | BlockNode | B108 | 0x46a7a8 | — |
| block_109 | BlockNode | B109 | 0x46a7d4 | — |
| block_110 | BlockNode | B110 | 0x46a7dc | — |
| block_111 | BlockNode | B111 | 0x46a950 | — |
| stmt_0 | StmtNode | assignment | 0x4699fc | 0 |
| expr_1 | ExprNode | (ram, 0x9be80c, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x469a00 | 1 |
| expr_3 | ExprNode | None (ram, 0x32cf60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x469a00 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x44, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x469a00 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x44, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x469a00 | 4 |
| expr_9 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x44, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x469a00 | 5 |
| expr_11 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x469a00 | 6 |
| expr_13 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x469a00 | 7 |
| expr_15 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x469a00 | 8 |
| expr_17 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x469a00 | 9 |
| expr_19 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x469a00 | 10 |
| expr_21 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x469a00 | 11 |
| expr_23 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x469a00 | 12 |
| expr_25 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x469a00 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x469a00 | 14 |
| expr_29 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x469a00 | 15 |
| expr_31 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x469a00 | 16 |
| expr_33 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x469a00 | 17 |
| expr_35 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x469a00 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x469a00 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x469a00 | 20 |
| expr_41 | ExprNode | (unique, 0x100008d7, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x469a00 | 21 |
| expr_43 | ExprNode | (unique, 0x100008db, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x469a00 | 22 |
| expr_45 | ExprNode | (unique, 0x100008df, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x469a28 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (ram, 0x9be7f8, 4), (const, 0x40a00000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x469a2c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24c0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x469a2c | 25 |
| expr_51 | ExprNode | None (ram, 0x469a58, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x469a30 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x469a34 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x469a38 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x469a3c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x469a40 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x469a48 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e610, 8), (ram, 0x9d24c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x469a48 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x469a48 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4), (const, 0x88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x469a48 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x469a48 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x469a48 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x469a48 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x469a48 | 38 |
| expr_77 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x469a48 | 39 |
| expr_79 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x469a48 | 40 |
| expr_81 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x469a48 | 41 |
| expr_83 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x469a48 | 42 |
| expr_85 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x469a48 | 43 |
| expr_87 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x469a48 | 44 |
| expr_89 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x469a48 | 45 |
| expr_91 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x469a48 | 46 |
| expr_93 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x469a48 | 47 |
| expr_95 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x469a48 | 48 |
| expr_97 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x88, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x469a48 | 49 |
| expr_99 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x88, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x469a48 | 50 |
| expr_101 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x469a48 | 51 |
| expr_103 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x469a48 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x469a48 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x469a54 | 54 |
| expr_109 | ExprNode | None (ram, 0x469a64, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x469a64 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (unique, 0x100008d7, 4), (const, 0x40c00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x469a64 | 56 |
| expr_113 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x469a64 | 57 |
| expr_115 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x469a64 | 58 |
| expr_117 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x469a64 | 59 |
| expr_119 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (ram, 0x9be804, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x469a64 | 60 |
| expr_121 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (ram, 0x9be808, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x469a64 | 61 |
| expr_123 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x469a64 | 62 |
| expr_125 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x469a64 | 63 |
| expr_127 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (ram, 0x9be80f, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x469a64 | 64 |
| expr_129 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x469a64 | 65 |
| expr_131 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x469a64 | 66 |
| expr_133 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x469a64 | 67 |
| expr_135 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x469a64 | 68 |
| expr_137 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x469a64 | 69 |
| expr_139 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x469a64 | 70 |
| expr_141 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x469a64 | 71 |
| expr_143 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x469a64 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x469a64 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x469a78 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x469a80 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x469a84 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x469a88 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x469a8c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x469a90 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x469a94 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x469a98 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x469aac | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x469ab0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x469ab4 | 84 |
| expr_169 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | call | 0x469ac0 | 85 |
| expr_171 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_172 | StmtNode | assignment | 0x469ac0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x469ac0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5060, 4), (const, 0xf7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x469ac0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5060, 4), (const, 0xf7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x469ac0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x469ac0 | 90 |
| expr_181 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0xf7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x469ac0 | 91 |
| expr_183 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0xf7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x469ac0 | 92 |
| expr_185 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0xf7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x469ac0 | 93 |
| expr_187 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0xf7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x469ac0 | 94 |
| expr_189 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0xf7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x469ac0 | 95 |
| expr_191 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0xf7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x469ac0 | 96 |
| expr_193 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0xf7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x469ac0 | 97 |
| expr_195 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0xf7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x469ac0 | 98 |
| expr_197 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xf7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x469ac0 | 99 |
| expr_199 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0xf7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x469ac0 | 100 |
| expr_201 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (const, 0xf7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x469ac0 | 101 |
| expr_203 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0xf7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x469ac0 | 102 |
| expr_205 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0xf7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x469ac0 | 103 |
| expr_207 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0xf7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x469ac0 | 104 |
| expr_209 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0xf7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x469ac0 | 105 |
| expr_211 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0xf7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x469ac0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x469ac0 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xf7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x469ac4 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x469ac8 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_220 | StmtNode | call | 0x469acc | 110 |
| expr_221 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x469acc | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x107, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x469acc | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x107, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x469acc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x107, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x469acc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x107, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x469acc | 115 |
| expr_231 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x107, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x469acc | 116 |
| expr_233 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x107, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x469acc | 117 |
| expr_235 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x107, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x469acc | 118 |
| expr_237 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x107, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x469acc | 119 |
| expr_239 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x107, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x469acc | 120 |
| expr_241 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x107, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x469acc | 121 |
| expr_243 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x107, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x469acc | 122 |
| expr_245 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0x107, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x469acc | 123 |
| expr_247 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x107, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x469acc | 124 |
| expr_249 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x107, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x469acc | 125 |
| expr_251 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (const, 0x107, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x469acc | 126 |
| expr_253 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0x107, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x469acc | 127 |
| expr_255 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x107, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x469acc | 128 |
| expr_257 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x107, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x469acc | 129 |
| expr_259 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x107, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x469acc | 130 |
| expr_261 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x107, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x469acc | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x107, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x469acc | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x107, 4) | — | — |
| stmt_266 | StmtNode | call | 0x469ad8 | 133 |
| expr_267 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x469ad8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x469ad8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x10b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x469ad8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x469ad8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x469ad8 | 138 |
| expr_277 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x10b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x469ad8 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x10b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x469ad8 | 140 |
| expr_281 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x10b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x469ad8 | 141 |
| expr_283 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x10b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x469ad8 | 142 |
| expr_285 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x10b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x469ad8 | 143 |
| expr_287 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x10b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x469ad8 | 144 |
| expr_289 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x10b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x469ad8 | 145 |
| expr_291 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0x10b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x469ad8 | 146 |
| expr_293 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x10b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x469ad8 | 147 |
| expr_295 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x10b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x469ad8 | 148 |
| expr_297 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (const, 0x10b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x469ad8 | 149 |
| expr_299 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0x10b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x469ad8 | 150 |
| expr_301 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x10b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x469ad8 | 151 |
| expr_303 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x10b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x469ad8 | 152 |
| expr_305 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x10b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x469ad8 | 153 |
| expr_307 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x10b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x469ad8 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x469ad8 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10b, 4) | — | — |
| stmt_312 | StmtNode | call | 0x469ae4 | 156 |
| expr_313 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x469ae4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x10f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x469ae4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x10f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x469ae4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x469ae4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x469ae4 | 161 |
| expr_323 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x10f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x469ae4 | 162 |
| expr_325 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x10f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x469ae4 | 163 |
| expr_327 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x10f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x469ae4 | 164 |
| expr_329 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x10f, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x469ae4 | 165 |
| expr_331 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x10f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x469ae4 | 166 |
| expr_333 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x10f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x469ae4 | 167 |
| expr_335 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x10f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x469ae4 | 168 |
| expr_337 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0x10f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x469ae4 | 169 |
| expr_339 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x10f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x469ae4 | 170 |
| expr_341 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x10f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x469ae4 | 171 |
| expr_343 | ExprNode | (ram, 0x9beaf8, 4) (ram, 0x9beaf8, 4), (const, 0x10f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x469ae4 | 172 |
| expr_345 | ExprNode | (ram, 0x9d24c0, 8) (ram, 0x9d24c0, 8), (const, 0x10f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x469ae4 | 173 |
| expr_347 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x10f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x469ae4 | 174 |
| expr_349 | ExprNode | (ram, 0xaff3a7, 1) (ram, 0xaff3a7, 1), (const, 0x10f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x469ae4 | 175 |
| expr_351 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x10f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x469ae4 | 176 |
| expr_353 | ExprNode | (ram, 0xd2170c, 2) (ram, 0xd2170c, 2), (const, 0x10f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x469ae4 | 177 |
| expr_355 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x469ae4 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10f, 4) | — | — |
| stmt_358 | StmtNode | call | 0x469aec | 179 |
| expr_359 | ExprNode | None (ram, 0x331560, 8), (const, 0xbe2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x469aec | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x469aec | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x469aec | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x469aec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x112, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x469aec | 184 |
| expr_369 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x112, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x469aec | 185 |
| expr_371 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x112, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x469aec | 186 |
| expr_373 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x112, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x469aec | 187 |
| expr_375 | ExprNode | (ram, 0x9be804, 4) (ram, 0x9be804, 4), (const, 0x112, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x469aec | 188 |
| expr_377 | ExprNode | (ram, 0x9be808, 4) (ram, 0x9be808, 4), (const, 0x112, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x469aec | 189 |
| expr_379 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x112, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x469aec | 190 |
| expr_381 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x112, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x469aec | 191 |
| expr_383 | ExprNode | (ram, 0x9be80f, 1) (ram, 0x9be80f, 1), (const, 0x112, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x469aec | 192 |
| expr_385 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x112, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x469aec | 193 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4699fc | (ram, 0x9be80c, 1) = copy((const, 0x1, 1)) | (ram, 0x9be80c, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x469a00 | (ram, 0x32cf60, 8)() |  | (ram, 0x32cf60, 8) | inferred |
| 2 | 0x469a00 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x44, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x44, 4) | inferred |
| 3 | 0x469a00 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x44, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x44, 4) | inferred |
| 4 | 0x469a00 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x44, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x44, 4) | inferred |
| 5 | 0x469a00 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x44, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x44, 4) | inferred |
| 6 | 0x469a00 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x44, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x44, 4) | inferred |
| 7 | 0x469a00 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x44, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x44, 4) | inferred |
| 8 | 0x469a00 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x44, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x44, 4) | inferred |
| 9 | 0x469a00 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x44, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x44, 4) | inferred |
| 10 | 0x469a00 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x44, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x44, 4) | inferred |
| 11 | 0x469a00 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x44, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x44, 4) | inferred |
| 12 | 0x469a00 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x44, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x44, 4) | inferred |
| 13 | 0x469a00 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x44, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x44, 4) | inferred |
| 14 | 0x469a00 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x44, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x44, 4) | inferred |
| 15 | 0x469a00 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x44, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x44, 4) | inferred |
| 16 | 0x469a00 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x44, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x44, 4) | inferred |
| 17 | 0x469a00 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x44, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x44, 4) | inferred |
| 18 | 0x469a00 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44, 4) | inferred |
| 19 | 0x469a00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44, 4) | inferred |
| 20 | 0x469a00 | (unique, 0x100008d7, 4) = copy((ram, 0x9be7f8, 4)) | (unique, 0x100008d7, 4) | (ram, 0x9be7f8, 4) | inferred |
| 21 | 0x469a00 | (unique, 0x100008db, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x100008db, 4) | (ram, 0xd9b328, 4) | inferred |
| 22 | 0x469a00 | (unique, 0x100008df, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x100008df, 4) | (ram, 0xd9b32c, 4) | inferred |
| 23 | 0x469a28 | (register, 0x5100, 4) = float_div((ram, 0x9be7f8, 4), (const, 0x40a00000, 4)) | (register, 0x5100, 4) | (ram, 0x9be7f8, 4), (const, 0x40a00000, 4) | inferred |
| 24 | 0x469a2c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d24c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24c0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x469a2c | if ((unique, 0x31600, 1)) goto (ram, 0x469a58, 1) |  | (ram, 0x469a58, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x469a30 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 27 | 0x469a34 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 28 | 0x469a38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 29 | 0x469a3c | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x469a40 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x469a48 | (ram, 0x31e610, 8)((ram, 0x9d24c0, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e610, 8), (ram, 0x9d24c0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x469a48 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x88, 4) | inferred |
| 33 | 0x469a48 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x88, 4) | inferred |
| 34 | 0x469a48 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x88, 4) | inferred |
| 35 | 0x469a48 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x88, 4) | inferred |
| 36 | 0x469a48 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x88, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x88, 4) | inferred |
| 37 | 0x469a48 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x88, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x88, 4) | inferred |
| 38 | 0x469a48 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x88, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x88, 4) | inferred |
| 39 | 0x469a48 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x88, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x88, 4) | inferred |
| 40 | 0x469a48 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x88, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x88, 4) | inferred |
| 41 | 0x469a48 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x88, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x88, 4) | inferred |
| 42 | 0x469a48 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x88, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x88, 4) | inferred |
| 43 | 0x469a48 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x88, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x88, 4) | inferred |
| 44 | 0x469a48 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x88, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x88, 4) | inferred |
| 45 | 0x469a48 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x88, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x88, 4) | inferred |
| 46 | 0x469a48 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x88, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x88, 4) | inferred |
| 47 | 0x469a48 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x88, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x88, 4) | inferred |
| 48 | 0x469a48 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x88, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x88, 4) | inferred |
| 49 | 0x469a48 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x88, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x88, 4) | inferred |
| 50 | 0x469a48 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x88, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x88, 4) | inferred |
| 51 | 0x469a48 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x88, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x88, 4) | inferred |
| 52 | 0x469a48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88, 4) | inferred |
| 53 | 0x469a48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x88, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x88, 4) | inferred |
| 54 | 0x469a54 | branch((ram, 0x469a64, 1)) |  | (ram, 0x469a64, 1) | inferred |
| 55 | 0x469a64 | (register, 0x5020, 4) = float_div((unique, 0x100008d7, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (unique, 0x100008d7, 4), (const, 0x40c00000, 4) | inferred |
| 56 | 0x469a64 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 57 | 0x469a64 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 58 | 0x469a64 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 59 | 0x469a64 | (ram, 0x9be804, 4) = phi((ram, 0x9be804, 4), (ram, 0x9be804, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (ram, 0x9be804, 4) | inferred |
| 60 | 0x469a64 | (ram, 0x9be808, 4) = phi((ram, 0x9be808, 4), (ram, 0x9be808, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (ram, 0x9be808, 4) | inferred |
| 61 | 0x469a64 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 62 | 0x469a64 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 63 | 0x469a64 | (ram, 0x9be80f, 1) = phi((ram, 0x9be80f, 1), (ram, 0x9be80f, 1)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (ram, 0x9be80f, 1) | inferred |
| 64 | 0x469a64 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 65 | 0x469a64 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 66 | 0x469a64 | (ram, 0x9beaf8, 4) = phi((ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4) | inferred |
| 67 | 0x469a64 | (ram, 0x9d24c0, 8) = phi((ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8) | inferred |
| 68 | 0x469a64 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 69 | 0x469a64 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 70 | 0x469a64 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 71 | 0x469a64 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | inferred |
| 72 | 0x469a64 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 73 | 0x469a64 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 74 | 0x469a78 | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 75 | 0x469a80 | (register, 0x5020, 4) = float_sub((ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)) | (register, 0x5020, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | inferred |
| 76 | 0x469a84 | (register, 0x5000, 4) = float_sub((ram, 0x9be800, 4), (ram, 0x9be7f8, 4)) | (register, 0x5000, 4) | (ram, 0x9be800, 4), (ram, 0x9be7f8, 4) | inferred |
| 77 | 0x469a88 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 78 | 0x469a8c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 79 | 0x469a90 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 80 | 0x469a94 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x469a98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 82 | 0x469aac | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x469ab0 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x469ab4 | (register, 0x5160, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x469ac0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 86 | 0x469ac0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf7, 4) | inferred |
| 87 | 0x469ac0 | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5060, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5060, 4), (const, 0xf7, 4) | inferred |
| 88 | 0x469ac0 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5060, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5060, 4), (const, 0xf7, 4) | inferred |
| 89 | 0x469ac0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4) | inferred |
| 90 | 0x469ac0 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0xf7, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0xf7, 4) | inferred |
| 91 | 0x469ac0 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0xf7, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0xf7, 4) | inferred |
| 92 | 0x469ac0 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0xf7, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0xf7, 4) | inferred |
| 93 | 0x469ac0 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0xf7, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0xf7, 4) | inferred |
| 94 | 0x469ac0 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0xf7, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0xf7, 4) | inferred |
| 95 | 0x469ac0 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0xf7, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0xf7, 4) | inferred |
| 96 | 0x469ac0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0xf7, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0xf7, 4) | inferred |
| 97 | 0x469ac0 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0xf7, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0xf7, 4) | inferred |
| 98 | 0x469ac0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xf7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xf7, 4) | inferred |
| 99 | 0x469ac0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0xf7, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0xf7, 4) | inferred |
| 100 | 0x469ac0 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0xf7, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0xf7, 4) | inferred |
| 101 | 0x469ac0 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0xf7, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0xf7, 4) | inferred |
| 102 | 0x469ac0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0xf7, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0xf7, 4) | inferred |
| 103 | 0x469ac0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0xf7, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0xf7, 4) | inferred |
| 104 | 0x469ac0 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xf7, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xf7, 4) | inferred |
| 105 | 0x469ac0 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0xf7, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0xf7, 4) | inferred |
| 106 | 0x469ac0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 107 | 0x469ac0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf7, 4) | inferred |
| 108 | 0x469ac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 109 | 0x469ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 110 | 0x469acc | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x469acc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x107, 4) | inferred |
| 112 | 0x469acc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x107, 4) | inferred |
| 113 | 0x469acc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x107, 4) | inferred |
| 114 | 0x469acc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x107, 4) | inferred |
| 115 | 0x469acc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x107, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x107, 4) | inferred |
| 116 | 0x469acc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x107, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x107, 4) | inferred |
| 117 | 0x469acc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x107, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x107, 4) | inferred |
| 118 | 0x469acc | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x107, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x107, 4) | inferred |
| 119 | 0x469acc | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x107, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x107, 4) | inferred |
| 120 | 0x469acc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x107, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x107, 4) | inferred |
| 121 | 0x469acc | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x107, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x107, 4) | inferred |
| 122 | 0x469acc | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x107, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x107, 4) | inferred |
| 123 | 0x469acc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x107, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x107, 4) | inferred |
| 124 | 0x469acc | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x107, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x107, 4) | inferred |
| 125 | 0x469acc | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x107, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x107, 4) | inferred |
| 126 | 0x469acc | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x107, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x107, 4) | inferred |
| 127 | 0x469acc | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x107, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x107, 4) | inferred |
| 128 | 0x469acc | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x107, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x107, 4) | inferred |
| 129 | 0x469acc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x107, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x107, 4) | inferred |
| 130 | 0x469acc | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x107, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x107, 4) | inferred |
| 131 | 0x469acc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x107, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x107, 4) | inferred |
| 132 | 0x469acc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x107, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x107, 4) | inferred |
| 133 | 0x469ad8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 134 | 0x469ad8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10b, 4) | inferred |
| 135 | 0x469ad8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x10b, 4) | inferred |
| 136 | 0x469ad8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10b, 4) | inferred |
| 137 | 0x469ad8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10b, 4) | inferred |
| 138 | 0x469ad8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x10b, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x10b, 4) | inferred |
| 139 | 0x469ad8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x10b, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x10b, 4) | inferred |
| 140 | 0x469ad8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x10b, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x10b, 4) | inferred |
| 141 | 0x469ad8 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x10b, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x10b, 4) | inferred |
| 142 | 0x469ad8 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x10b, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x10b, 4) | inferred |
| 143 | 0x469ad8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x10b, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x10b, 4) | inferred |
| 144 | 0x469ad8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x10b, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x10b, 4) | inferred |
| 145 | 0x469ad8 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x10b, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x10b, 4) | inferred |
| 146 | 0x469ad8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x10b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x10b, 4) | inferred |
| 147 | 0x469ad8 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x10b, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x10b, 4) | inferred |
| 148 | 0x469ad8 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x10b, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x10b, 4) | inferred |
| 149 | 0x469ad8 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x10b, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x10b, 4) | inferred |
| 150 | 0x469ad8 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x10b, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x10b, 4) | inferred |
| 151 | 0x469ad8 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x10b, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x10b, 4) | inferred |
| 152 | 0x469ad8 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x10b, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x10b, 4) | inferred |
| 153 | 0x469ad8 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x10b, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x10b, 4) | inferred |
| 154 | 0x469ad8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10b, 4) | inferred |
| 155 | 0x469ad8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10b, 4) | inferred |
| 156 | 0x469ae4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 157 | 0x469ae4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x10f, 4) | inferred |
| 158 | 0x469ae4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x10f, 4) | inferred |
| 159 | 0x469ae4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10f, 4) | inferred |
| 160 | 0x469ae4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10f, 4) | inferred |
| 161 | 0x469ae4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x10f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x10f, 4) | inferred |
| 162 | 0x469ae4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x10f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x10f, 4) | inferred |
| 163 | 0x469ae4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x10f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x10f, 4) | inferred |
| 164 | 0x469ae4 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x10f, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x10f, 4) | inferred |
| 165 | 0x469ae4 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x10f, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x10f, 4) | inferred |
| 166 | 0x469ae4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x10f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x10f, 4) | inferred |
| 167 | 0x469ae4 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x10f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x10f, 4) | inferred |
| 168 | 0x469ae4 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x10f, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x10f, 4) | inferred |
| 169 | 0x469ae4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x10f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x10f, 4) | inferred |
| 170 | 0x469ae4 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x10f, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x10f, 4) | inferred |
| 171 | 0x469ae4 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x10f, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x10f, 4) | inferred |
| 172 | 0x469ae4 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x10f, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x10f, 4) | inferred |
| 173 | 0x469ae4 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x10f, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x10f, 4) | inferred |
| 174 | 0x469ae4 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x10f, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x10f, 4) | inferred |
| 175 | 0x469ae4 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x10f, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x10f, 4) | inferred |
| 176 | 0x469ae4 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x10f, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x10f, 4) | inferred |
| 177 | 0x469ae4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 178 | 0x469ae4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10f, 4) | inferred |
| 179 | 0x469aec | (ram, 0x331560, 8)((const, 0xbe2, 4)) |  | (ram, 0x331560, 8), (const, 0xbe2, 4) | inferred |
| 180 | 0x469aec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x112, 4) | inferred |
| 181 | 0x469aec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x112, 4) | inferred |
| 182 | 0x469aec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 183 | 0x469aec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x112, 4) | inferred |
| 184 | 0x469aec | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x112, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x112, 4) | inferred |
| 185 | 0x469aec | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x112, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x112, 4) | inferred |
| 186 | 0x469aec | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x112, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x112, 4) | inferred |
| 187 | 0x469aec | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x112, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x112, 4) | inferred |
| 188 | 0x469aec | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x112, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x112, 4) | inferred |
| 189 | 0x469aec | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x112, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x112, 4) | inferred |
| 190 | 0x469aec | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x112, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x112, 4) | inferred |
| 191 | 0x469aec | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x112, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x112, 4) | inferred |
| 192 | 0x469aec | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x112, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x112, 4) | inferred |
| 193 | 0x469aec | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x112, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x112, 4) | inferred |
| 194 | 0x469aec | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x112, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x112, 4) | inferred |
| 195 | 0x469aec | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x112, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x112, 4) | inferred |
| 196 | 0x469aec | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x112, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x112, 4) | inferred |
| 197 | 0x469aec | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x112, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x112, 4) | inferred |
| 198 | 0x469aec | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x112, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x112, 4) | inferred |
| 199 | 0x469aec | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x112, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x112, 4) | inferred |
| 200 | 0x469aec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x112, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x112, 4) | inferred |
| 201 | 0x469aec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x112, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x112, 4) | inferred |
| 202 | 0x469af0 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x43e00000, 4) | inferred |
| 203 | 0x469afc | (register, 0x40b0, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 204 | 0x469b00 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 205 | 0x469b08 | (register, 0x5000, 4) = int2float((register, 0x4098, 4)) | (register, 0x5000, 4) | (register, 0x4098, 4) | inferred |
| 206 | 0x469b08 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 207 | 0x469b08 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x469b08 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 209 | 0x469b08 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 210 | 0x469b08 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 211 | 0x469b08 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 212 | 0x469b08 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 213 | 0x469b08 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 214 | 0x469b08 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 215 | 0x469b08 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 216 | 0x469b08 | (ram, 0x9be804, 4) = phi((ram, 0x9be804, 4), (ram, 0x9be804, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (ram, 0x9be804, 4) | inferred |
| 217 | 0x469b08 | (ram, 0x9be808, 4) = phi((ram, 0x9be808, 4), (ram, 0x9be808, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (ram, 0x9be808, 4) | inferred |
| 218 | 0x469b08 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 219 | 0x469b08 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 220 | 0x469b08 | (ram, 0x9be80f, 1) = phi((ram, 0x9be80f, 1), (ram, 0x9be80f, 1)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (ram, 0x9be80f, 1) | inferred |
| 221 | 0x469b08 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 222 | 0x469b08 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 223 | 0x469b08 | (ram, 0x9beaf8, 4) = phi((ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4) | inferred |
| 224 | 0x469b08 | (ram, 0x9d24c0, 8) = phi((ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8) | inferred |
| 225 | 0x469b08 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 226 | 0x469b08 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 227 | 0x469b08 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 228 | 0x469b08 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | inferred |
| 229 | 0x469b08 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 230 | 0x469b08 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 231 | 0x469b0c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 232 | 0x469b10 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 233 | 0x469b18 | (register, 0x5000, 4) = int2float((register, 0x4098, 4)) | (register, 0x5000, 4) | (register, 0x4098, 4) | inferred |
| 234 | 0x469b18 | (register, 0x4098, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 235 | 0x469b1c | (unique, 0x100008eb, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100008eb, 8) | (register, 0x40c8, 8) | inferred |
| 236 | 0x469b20 | (register, 0x40c8, 8) = phi((unique, 0x100008eb, 8), (unique, 0x100008f3, 8)) | (register, 0x40c8, 8) | (unique, 0x100008eb, 8), (unique, 0x100008f3, 8) | inferred |
| 237 | 0x469b20 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 238 | 0x469b20 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 239 | 0x469b20 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 240 | 0x469b20 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 241 | 0x469b20 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 242 | 0x469b20 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 243 | 0x469b20 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 244 | 0x469b20 | (ram, 0x9be804, 4) = phi((ram, 0x9be804, 4), (ram, 0x9be804, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (ram, 0x9be804, 4) | inferred |
| 245 | 0x469b20 | (ram, 0x9be808, 4) = phi((ram, 0x9be808, 4), (ram, 0x9be808, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (ram, 0x9be808, 4) | inferred |
| 246 | 0x469b20 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 247 | 0x469b20 | (ram, 0x9be80d, 1) = phi((ram, 0x9be80d, 1), (ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (ram, 0x9be80d, 1) | inferred |
| 248 | 0x469b20 | (ram, 0x9be80f, 1) = phi((ram, 0x9be80f, 1), (ram, 0x9be80f, 1)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (ram, 0x9be80f, 1) | inferred |
| 249 | 0x469b20 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 250 | 0x469b20 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 251 | 0x469b20 | (ram, 0x9beaf8, 4) = phi((ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (ram, 0x9beaf8, 4) | inferred |
| 252 | 0x469b20 | (ram, 0x9d24c0, 8) = phi((ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (ram, 0x9d24c0, 8) | inferred |
| 253 | 0x469b20 | (ram, 0xaff3a4, 1) = phi((ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (ram, 0xaff3a4, 1) | inferred |
| 254 | 0x469b20 | (ram, 0xaff3a7, 1) = phi((ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (ram, 0xaff3a7, 1) | inferred |
| 255 | 0x469b20 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 256 | 0x469b20 | (ram, 0xd2170c, 2) = phi((ram, 0xd2170c, 2), (ram, 0xd2170c, 2)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (ram, 0xd2170c, 2) | inferred |
| 257 | 0x469b20 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 258 | 0x469b20 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 259 | 0x469b20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 260 | 0x469b34 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 261 | 0x469b34 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14c, 4) | inferred |
| 262 | 0x469b34 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x14c, 4) | inferred |
| 263 | 0x469b34 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14c, 4) | inferred |
| 264 | 0x469b34 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x14c, 4) | inferred |
| 265 | 0x469b34 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x14c, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x14c, 4) | inferred |
| 266 | 0x469b34 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x14c, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x14c, 4) | inferred |
| 267 | 0x469b34 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x14c, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x14c, 4) | inferred |
| 268 | 0x469b34 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x14c, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x14c, 4) | inferred |
| 269 | 0x469b34 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x14c, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x14c, 4) | inferred |
| 270 | 0x469b34 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x14c, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x14c, 4) | inferred |
| 271 | 0x469b34 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x14c, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x14c, 4) | inferred |
| 272 | 0x469b34 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x14c, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x14c, 4) | inferred |
| 273 | 0x469b34 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x14c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x14c, 4) | inferred |
| 274 | 0x469b34 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x14c, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x14c, 4) | inferred |
| 275 | 0x469b34 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x14c, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x14c, 4) | inferred |
| 276 | 0x469b34 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x14c, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x14c, 4) | inferred |
| 277 | 0x469b34 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x14c, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x14c, 4) | inferred |
| 278 | 0x469b34 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x14c, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x14c, 4) | inferred |
| 279 | 0x469b34 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x14c, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x14c, 4) | inferred |
| 280 | 0x469b34 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x14c, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x14c, 4) | inferred |
| 281 | 0x469b34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14c, 4) | inferred |
| 282 | 0x469b34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14c, 4) | inferred |
| 283 | 0x469b38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 284 | 0x469b4c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 285 | 0x469b4c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x15e, 4) | inferred |
| 286 | 0x469b4c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x15e, 4) | inferred |
| 287 | 0x469b4c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15e, 4) | inferred |
| 288 | 0x469b4c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x15e, 4) | inferred |
| 289 | 0x469b4c | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x15e, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x15e, 4) | inferred |
| 290 | 0x469b4c | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x15e, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x15e, 4) | inferred |
| 291 | 0x469b4c | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x15e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x15e, 4) | inferred |
| 292 | 0x469b4c | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x15e, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x15e, 4) | inferred |
| 293 | 0x469b4c | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x15e, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x15e, 4) | inferred |
| 294 | 0x469b4c | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x15e, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x15e, 4) | inferred |
| 295 | 0x469b4c | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x15e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x15e, 4) | inferred |
| 296 | 0x469b4c | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x15e, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x15e, 4) | inferred |
| 297 | 0x469b4c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x15e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x15e, 4) | inferred |
| 298 | 0x469b4c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x15e, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x15e, 4) | inferred |
| 299 | 0x469b4c | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x15e, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x15e, 4) | inferred |
| 300 | 0x469b4c | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x15e, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x15e, 4) | inferred |
| 301 | 0x469b4c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x15e, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x15e, 4) | inferred |
| 302 | 0x469b4c | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x15e, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x15e, 4) | inferred |
| 303 | 0x469b4c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x15e, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x15e, 4) | inferred |
| 304 | 0x469b4c | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x15e, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x15e, 4) | inferred |
| 305 | 0x469b4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15e, 4) | inferred |
| 306 | 0x469b4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15e, 4) | inferred |
| 307 | 0x469b50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x469b50 | (unique, 0x100008b7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 309 | 0x469b50 | (unique, 0xe300, 8) = ptradd((unique, 0x100008b7, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100008b7, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 310 | 0x469b54 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 311 | 0x469b58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 312 | 0x469b58 | if ((unique, 0x31500, 1)) goto (ram, 0x469cc0, 1) |  | (ram, 0x469cc0, 1), (unique, 0x31500, 1) | inferred |
| 313 | 0x469b64 | (register, 0x5020, 4) = int2float((register, 0x40c8, 4)) | (register, 0x5020, 4) | (register, 0x40c8, 4) | inferred |
| 314 | 0x469b64 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 315 | 0x469b68 | (register, 0x5040, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5040, 4) | (register, 0x40c0, 4) | inferred |
| 316 | 0x469b68 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 317 | 0x469b6c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 318 | 0x469b70 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x469b78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 320 | 0x469b7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 321 | 0x469b80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 322 | 0x469b80 | (register, 0x51a0, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 323 | 0x469b88 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 324 | 0x469b88 | (register, 0x5100, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 325 | 0x469b90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x469b90 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 327 | 0x469b94 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x469b94 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x469b9c | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 330 | 0x469ba8 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x469ba8 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000913, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000913, 4), (const, 0x1c9, 4) | inferred |
| 332 | 0x469ba8 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000937, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000937, 4), (const, 0x1c9, 4) | inferred |
| 333 | 0x469ba8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000095f, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000095f, 4), (const, 0x1c9, 4) | inferred |
| 334 | 0x469ba8 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000987, 4), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000987, 4), (const, 0x1c9, 4) | inferred |
| 335 | 0x469ba8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1c9, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1c9, 4) | inferred |
| 336 | 0x469ba8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1c9, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1c9, 4) | inferred |
| 337 | 0x469ba8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1c9, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1c9, 4) | inferred |
| 338 | 0x469ba8 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x1c9, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x1c9, 4) | inferred |
| 339 | 0x469ba8 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x1c9, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x1c9, 4) | inferred |
| 340 | 0x469ba8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1c9, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1c9, 4) | inferred |
| 341 | 0x469ba8 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x1c9, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x1c9, 4) | inferred |
| 342 | 0x469ba8 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x1c9, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x1c9, 4) | inferred |
| 343 | 0x469ba8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1c9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1c9, 4) | inferred |
| 344 | 0x469ba8 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x1c9, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x1c9, 4) | inferred |
| 345 | 0x469ba8 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x1c9, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x1c9, 4) | inferred |
| 346 | 0x469ba8 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x1c9, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x1c9, 4) | inferred |
| 347 | 0x469ba8 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x1c9, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x1c9, 4) | inferred |
| 348 | 0x469ba8 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x1c9, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x1c9, 4) | inferred |
| 349 | 0x469ba8 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1c9, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1c9, 4) | inferred |
| 350 | 0x469ba8 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x1c9, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x1c9, 4) | inferred |
| 351 | 0x469ba8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c9, 4) | inferred |
| 352 | 0x469ba8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c9, 4) | inferred |
| 353 | 0x469ba8 | (unique, 0x10000913, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000913, 4) | (register, 0x51a0, 4) | inferred |
| 354 | 0x469ba8 | (unique, 0x10000937, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000937, 4) | (register, 0x5120, 4) | inferred |
| 355 | 0x469ba8 | (unique, 0x1000095f, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000095f, 4) | (register, 0x5100, 4) | inferred |
| 356 | 0x469ba8 | (unique, 0x10000987, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000987, 4) | (register, 0x51e0, 4) | inferred |
| 357 | 0x469bac | (register, 0x51c0, 4) = float_sub((register, 0x51a0, 4), (register, 0x5180, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (register, 0x5180, 4) | inferred |
| 358 | 0x469bb0 | (register, 0x5160, 4) = float_sub((register, 0x51e0, 4), (register, 0x5180, 4)) | (register, 0x5160, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 359 | 0x469bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 360 | 0x469bb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 361 | 0x469bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 362 | 0x469bc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 363 | 0x469bc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 364 | 0x469bd0 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 365 | 0x469bd0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000917, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000917, 4), (const, 0x200, 4) | inferred |
| 366 | 0x469bd0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000093b, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000093b, 4), (const, 0x200, 4) | inferred |
| 367 | 0x469bd0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000963, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000963, 4), (const, 0x200, 4) | inferred |
| 368 | 0x469bd0 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x1000098b, 4), (const, 0x200, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x1000098b, 4), (const, 0x200, 4) | inferred |
| 369 | 0x469bd0 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x200, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x200, 4) | inferred |
| 370 | 0x469bd0 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x200, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x200, 4) | inferred |
| 371 | 0x469bd0 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x200, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x200, 4) | inferred |
| 372 | 0x469bd0 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x200, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x200, 4) | inferred |
| 373 | 0x469bd0 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x200, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x200, 4) | inferred |
| 374 | 0x469bd0 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x200, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x200, 4) | inferred |
| 375 | 0x469bd0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x200, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x200, 4) | inferred |
| 376 | 0x469bd0 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x200, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x200, 4) | inferred |
| 377 | 0x469bd0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x200, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x200, 4) | inferred |
| 378 | 0x469bd0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x200, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x200, 4) | inferred |
| 379 | 0x469bd0 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x200, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x200, 4) | inferred |
| 380 | 0x469bd0 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x200, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x200, 4) | inferred |
| 381 | 0x469bd0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x200, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x200, 4) | inferred |
| 382 | 0x469bd0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x200, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x200, 4) | inferred |
| 383 | 0x469bd0 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x200, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x200, 4) | inferred |
| 384 | 0x469bd0 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x200, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x200, 4) | inferred |
| 385 | 0x469bd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x200, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x200, 4) | inferred |
| 386 | 0x469bd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x200, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x200, 4) | inferred |
| 387 | 0x469bd0 | (unique, 0x10000917, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000917, 4) | (register, 0x51c0, 4) | inferred |
| 388 | 0x469bd0 | (unique, 0x1000093b, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000093b, 4) | (register, 0x51e0, 4) | inferred |
| 389 | 0x469bd0 | (unique, 0x10000963, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000963, 4) | (register, 0x51a0, 4) | inferred |
| 390 | 0x469bd0 | (unique, 0x1000098b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000098b, 4) | (register, 0x5160, 4) | inferred |
| 391 | 0x469bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 392 | 0x469bd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 393 | 0x469bdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 394 | 0x469be0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 395 | 0x469be4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 396 | 0x469bf0 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 397 | 0x469bf0 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000091b, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000091b, 4), (const, 0x22d, 4) | inferred |
| 398 | 0x469bf0 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000093f, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000093f, 4), (const, 0x22d, 4) | inferred |
| 399 | 0x469bf0 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000967, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000967, 4), (const, 0x22d, 4) | inferred |
| 400 | 0x469bf0 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x1000098f, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x1000098f, 4), (const, 0x22d, 4) | inferred |
| 401 | 0x469bf0 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x22d, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x22d, 4) | inferred |
| 402 | 0x469bf0 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x22d, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x22d, 4) | inferred |
| 403 | 0x469bf0 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x22d, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x22d, 4) | inferred |
| 404 | 0x469bf0 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x22d, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x22d, 4) | inferred |
| 405 | 0x469bf0 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x22d, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x22d, 4) | inferred |
| 406 | 0x469bf0 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x22d, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x22d, 4) | inferred |
| 407 | 0x469bf0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x22d, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x22d, 4) | inferred |
| 408 | 0x469bf0 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x22d, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x22d, 4) | inferred |
| 409 | 0x469bf0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x22d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x22d, 4) | inferred |
| 410 | 0x469bf0 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x22d, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x22d, 4) | inferred |
| 411 | 0x469bf0 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x22d, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x22d, 4) | inferred |
| 412 | 0x469bf0 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x22d, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x22d, 4) | inferred |
| 413 | 0x469bf0 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x22d, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x22d, 4) | inferred |
| 414 | 0x469bf0 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x22d, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x22d, 4) | inferred |
| 415 | 0x469bf0 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x22d, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x22d, 4) | inferred |
| 416 | 0x469bf0 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x22d, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x22d, 4) | inferred |
| 417 | 0x469bf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22d, 4) | inferred |
| 418 | 0x469bf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22d, 4) | inferred |
| 419 | 0x469bf0 | (unique, 0x1000091b, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000091b, 4) | (register, 0x51a0, 4) | inferred |
| 420 | 0x469bf0 | (unique, 0x1000093f, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000093f, 4) | (register, 0x51e0, 4) | inferred |
| 421 | 0x469bf0 | (unique, 0x10000967, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000967, 4) | (register, 0x5100, 4) | inferred |
| 422 | 0x469bf0 | (unique, 0x1000098f, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000098f, 4) | (register, 0x5160, 4) | inferred |
| 423 | 0x469bf4 | (register, 0x5140, 4) = float_add((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5140, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 424 | 0x469bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 425 | 0x469bfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 426 | 0x469c00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 427 | 0x469c04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 428 | 0x469c08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 429 | 0x469c14 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 430 | 0x469c14 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000091f, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000091f, 4), (const, 0x25f, 4) | inferred |
| 431 | 0x469c14 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000943, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000943, 4), (const, 0x25f, 4) | inferred |
| 432 | 0x469c14 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000096b, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000096b, 4), (const, 0x25f, 4) | inferred |
| 433 | 0x469c14 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000993, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000993, 4), (const, 0x25f, 4) | inferred |
| 434 | 0x469c14 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x25f, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x25f, 4) | inferred |
| 435 | 0x469c14 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x25f, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x25f, 4) | inferred |
| 436 | 0x469c14 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x25f, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x25f, 4) | inferred |
| 437 | 0x469c14 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x25f, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x25f, 4) | inferred |
| 438 | 0x469c14 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x25f, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x25f, 4) | inferred |
| 439 | 0x469c14 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x25f, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x25f, 4) | inferred |
| 440 | 0x469c14 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x25f, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x25f, 4) | inferred |
| 441 | 0x469c14 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x25f, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x25f, 4) | inferred |
| 442 | 0x469c14 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x25f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x25f, 4) | inferred |
| 443 | 0x469c14 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x25f, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x25f, 4) | inferred |
| 444 | 0x469c14 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x25f, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x25f, 4) | inferred |
| 445 | 0x469c14 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x25f, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x25f, 4) | inferred |
| 446 | 0x469c14 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x25f, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x25f, 4) | inferred |
| 447 | 0x469c14 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x25f, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x25f, 4) | inferred |
| 448 | 0x469c14 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x25f, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x25f, 4) | inferred |
| 449 | 0x469c14 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x25f, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x25f, 4) | inferred |
| 450 | 0x469c14 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25f, 4) | inferred |
| 451 | 0x469c14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25f, 4) | inferred |
| 452 | 0x469c14 | (unique, 0x1000091f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000091f, 4) | (register, 0x5140, 4) | inferred |
| 453 | 0x469c14 | (unique, 0x10000943, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000943, 4) | (register, 0x51e0, 4) | inferred |
| 454 | 0x469c14 | (unique, 0x1000096b, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000096b, 4) | (register, 0x5100, 4) | inferred |
| 455 | 0x469c14 | (unique, 0x10000993, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000993, 4) | (register, 0x5160, 4) | inferred |
| 456 | 0x469c18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 457 | 0x469c1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 458 | 0x469c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 459 | 0x469c24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 460 | 0x469c28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 461 | 0x469c34 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 462 | 0x469c34 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000923, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000923, 4), (const, 0x28c, 4) | inferred |
| 463 | 0x469c34 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000947, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000947, 4), (const, 0x28c, 4) | inferred |
| 464 | 0x469c34 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x1000096f, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x1000096f, 4), (const, 0x28c, 4) | inferred |
| 465 | 0x469c34 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000997, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000997, 4), (const, 0x28c, 4) | inferred |
| 466 | 0x469c34 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x28c, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x28c, 4) | inferred |
| 467 | 0x469c34 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x28c, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x28c, 4) | inferred |
| 468 | 0x469c34 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x28c, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x28c, 4) | inferred |
| 469 | 0x469c34 | (ram, 0x9be804, 4) = indirect((ram, 0x9be804, 4), (const, 0x28c, 4)) | (ram, 0x9be804, 4) | (ram, 0x9be804, 4), (const, 0x28c, 4) | inferred |
| 470 | 0x469c34 | (ram, 0x9be808, 4) = indirect((ram, 0x9be808, 4), (const, 0x28c, 4)) | (ram, 0x9be808, 4) | (ram, 0x9be808, 4), (const, 0x28c, 4) | inferred |
| 471 | 0x469c34 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x28c, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x28c, 4) | inferred |
| 472 | 0x469c34 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x28c, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x28c, 4) | inferred |
| 473 | 0x469c34 | (ram, 0x9be80f, 1) = indirect((ram, 0x9be80f, 1), (const, 0x28c, 4)) | (ram, 0x9be80f, 1) | (ram, 0x9be80f, 1), (const, 0x28c, 4) | inferred |
| 474 | 0x469c34 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x28c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x28c, 4) | inferred |
| 475 | 0x469c34 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x28c, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x28c, 4) | inferred |
| 476 | 0x469c34 | (ram, 0x9beaf8, 4) = indirect((ram, 0x9beaf8, 4), (const, 0x28c, 4)) | (ram, 0x9beaf8, 4) | (ram, 0x9beaf8, 4), (const, 0x28c, 4) | inferred |
| 477 | 0x469c34 | (ram, 0x9d24c0, 8) = indirect((ram, 0x9d24c0, 8), (const, 0x28c, 4)) | (ram, 0x9d24c0, 8) | (ram, 0x9d24c0, 8), (const, 0x28c, 4) | inferred |
| 478 | 0x469c34 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x28c, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x28c, 4) | inferred |
| 479 | 0x469c34 | (ram, 0xaff3a7, 1) = indirect((ram, 0xaff3a7, 1), (const, 0x28c, 4)) | (ram, 0xaff3a7, 1) | (ram, 0xaff3a7, 1), (const, 0x28c, 4) | inferred |
| 480 | 0x469c34 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x28c, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x28c, 4) | inferred |
| 481 | 0x469c34 | (ram, 0xd2170c, 2) = indirect((ram, 0xd2170c, 2), (const, 0x28c, 4)) | (ram, 0xd2170c, 2) | (ram, 0xd2170c, 2), (const, 0x28c, 4) | inferred |
| 482 | 0x469c34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28c, 4) | inferred |
| 483 | 0x469c34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28c, 4) | inferred |
| 484 | 0x469c34 | (unique, 0x10000923, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000923, 4) | (register, 0x51c0, 4) | inferred |
| 485 | 0x469c34 | (unique, 0x10000947, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000947, 4) | (register, 0x5120, 4) | inferred |
| 486 | 0x469c34 | (unique, 0x1000096f, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000096f, 4) | (register, 0x51a0, 4) | inferred |
| 487 | 0x469c34 | (unique, 0x10000997, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000997, 4) | (register, 0x51e0, 4) | inferred |
| 488 | 0x469c38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 489 | 0x469c3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 490 | 0x469c40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 491 | 0x469c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 492 | 0x469c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 493 | 0x469c54 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 494 | 0x469c54 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000927, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000927, 4), (const, 0x2b9, 4) | inferred |
| 495 | 0x469c54 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x1000094b, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000094b, 4), (const, 0x2b9, 4) | inferred |
| 496 | 0x469c54 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000973, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000973, 4), (const, 0x2b9, 4) | inferred |
| 497 | 0x469c54 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x1000099b, 4), (const, 0x2b9, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x1000099b, 4), (const, 0x2b9, 4) | inferred |
| 498 | 0x469c54 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x2b9, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x2b9, 4) | inferred |
| 499 | 0x469c54 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x2b9, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x2b9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 112 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x4699c0\n0x469a2c"]
    BB1["Block 1\n0x469a30\n0x469a54"]
    BB2["Block 2\n0x469a64\n0x469b04"]
    BB3["Block 3\n0x469b08\n0x469b1c"]
    BB4["Block 4\n0x469b20\n0x469b58"]
    BB5["Block 5\n0x469b5c\n0x469cbc"]
    BB6["Block 6\n0x469cc0\n0x469cc8"]
    BB7["Block 7\n0x469ccc\n0x469cd4"]
    BB8["Block 8\n0x469cd8\n0x469ed0"]
    BB9["Block 9\n0x469ed4\n0x469ee0"]
    BB10["Block 10\n0x469ee4\n0x469efc"]
    BB11["Block 11\n0x469f00\n0x469f10"]
    BB12["Block 12\n0x469f14\n0x469f20"]
    BB13["Block 13\n0x469f24\n0x469f3c"]
    BB14["Block 14\n0x469f40\n0x469f4c"]
    BB15["Block 15\n0x469f50\n0x469f58"]
    BB16["Block 16\n0x469f5c\n0x469f64"]
    BB17["Block 17\n0x469f68\n0x469fa8"]
    BB18["Block 18\n0x469fac\n0x469fc0"]
    BB19["Block 19\n0x469fc4\n0x46a098"]
    BB20["Block 20\n0x46a09c\n0x46a0b4"]
    BB21["Block 21\n0x46a0b8\n0x46a0c8"]
    BB22["Block 22\n0x46a0cc\n0x46a0d8"]
    BB23["Block 23\n0x46a0dc\n0x46a190"]
    BB24["Block 24\n0x46a194\n0x46a1a0"]
    BB25["Block 25\n0x46a1a4\n0x46a290"]
    BB26["Block 26\n0x46a290\n0x46a294"]
    BB27["Block 27\n0x46a298\n0x46a2a4"]
    BB28["Block 28\n0x46a2a4\n0x46a2a4"]
    BB29["Block 29\n0x46a2a4\n0x46a2ac"]
    BB30["Block 30\n0x46a2b0\n0x46a2e4"]
    BB31["Block 31\n0x46a2e4\n0x46a2e4"]
    BB32["Block 32\n0x46a2e8\n0x46a338"]
    BB33["Block 33\n0x46a33c\n0x46a348"]
    BB34["Block 34\n0x46a34c\n0x46a36c"]
    BB35["Block 35\n0x46a658\n0x46a65c"]
    BB36["Block 36\n0x46a64c\n0x46a654"]
    BB37["Block 37\n0x46a640\n0x46a648"]
    BB38["Block 38\n0x46a634\n0x46a63c"]
    BB39["Block 39\n0x46a628\n0x46a630"]
    BB40["Block 40\n0x46a61c\n0x46a624"]
    BB41["Block 41\n0x46a610\n0x46a618"]
    BB42["Block 42\n0x46a604\n0x46a60c"]
    BB43["Block 43\n0x46a5f8\n0x46a600"]
    BB44["Block 44\n0x46a5ec\n0x46a5f4"]
    BB45["Block 45\n0x46a5e0\n0x46a5e8"]
    BB46["Block 46\n0x46a5d4\n0x46a5dc"]
    BB47["Block 47\n0x46a5c8\n0x46a5d0"]
    BB48["Block 48\n0x46a5bc\n0x46a5c4"]
    BB49["Block 49\n0x46a5b0\n0x46a5b8"]
    BB50["Block 50\n0x46a5a4\n0x46a5ac"]
    BB51["Block 51\n0x46a598\n0x46a5a0"]
    BB52["Block 52\n0x46a58c\n0x46a594"]
    BB53["Block 53\n0x46a580\n0x46a588"]
    BB54["Block 54\n0x46a574\n0x46a57c"]
    BB55["Block 55\n0x46a568\n0x46a570"]
    BB56["Block 56\n0x46a55c\n0x46a564"]
    BB57["Block 57\n0x46a550\n0x46a558"]
    BB58["Block 58\n0x46a544\n0x46a54c"]
    BB59["Block 59\n0x46a538\n0x46a540"]
    BB60["Block 60\n0x46a52c\n0x46a534"]
    BB61["Block 61\n0x46a520\n0x46a528"]
    BB62["Block 62\n0x46a514\n0x46a51c"]
    BB63["Block 63\n0x46a508\n0x46a510"]
    BB64["Block 64\n0x46a4fc\n0x46a504"]
    BB65["Block 65\n0x46a4f0\n0x46a4f8"]
    BB66["Block 66\n0x46a4e4\n0x46a4ec"]
    BB67["Block 67\n0x46a4d8\n0x46a4e0"]
    BB68["Block 68\n0x46a4cc\n0x46a4d4"]
    BB69["Block 69\n0x46a4c0\n0x46a4c8"]
    BB70["Block 70\n0x46a4b4\n0x46a4bc"]
    BB71["Block 71\n0x46a4a8\n0x46a4b0"]
    BB72["Block 72\n0x46a49c\n0x46a4a4"]
    BB73["Block 73\n0x46a490\n0x46a498"]
    BB74["Block 74\n0x46a484\n0x46a48c"]
    BB75["Block 75\n0x46a478\n0x46a480"]
    BB76["Block 76\n0x46a46c\n0x46a474"]
    BB77["Block 77\n0x46a460\n0x46a468"]
    BB78["Block 78\n0x46a454\n0x46a45c"]
    BB79["Block 79\n0x46a448\n0x46a450"]
    BB80["Block 80\n0x46a43c\n0x46a444"]
    BB81["Block 81\n0x46a430\n0x46a438"]
    BB82["Block 82\n0x46a424\n0x46a42c"]
    BB83["Block 83\n0x46a418\n0x46a420"]
    BB84["Block 84\n0x46a40c\n0x46a414"]
    BB85["Block 85\n0x46a400\n0x46a408"]
    BB86["Block 86\n0x46a3f4\n0x46a3fc"]
    BB87["Block 87\n0x46a3e8\n0x46a3f0"]
    BB88["Block 88\n0x46a3dc\n0x46a3e4"]
    BB89["Block 89\n0x46a3d0\n0x46a3d8"]
    BB90["Block 90\n0x46a3c4\n0x46a3cc"]
    BB91["Block 91\n0x46a3b8\n0x46a3c0"]
    BB92["Block 92\n0x46a3ac\n0x46a3b4"]
    BB93["Block 93\n0x46a3a0\n0x46a3a8"]
    BB94["Block 94\n0x46a394\n0x46a39c"]
    BB95["Block 95\n0x46a388\n0x46a390"]
    BB96["Block 96\n0x46a37c\n0x46a384"]
    BB97["Block 97\n0x46a370\n0x46a378"]
    BB98["Block 98\n0x46a660\n0x46a66c"]
    BB99["Block 99\n0x46a670\n0x46a6a4"]
    BB100["Block 100\n0x46a6a8\n0x46a6b8"]
    BB101["Block 101\n0x46a6bc\n0x46a6fc"]
    BB102["Block 102\n0x46a6fc\n0x46a6fc"]
    BB103["Block 103\n0x46a6fc\n0x46a708"]
    BB104["Block 104\n0x46a73c\n0x46a788"]
    BB105["Block 105\n0x46a788\n0x46a788"]
    BB106["Block 106\n0x46a78c\n0x46a7a4"]
    BB107["Block 107\n0x46a70c\n0x46a734"]
    BB108["Block 108\n0x46a7a8\n0x46a7d0"]
    BB109["Block 109\n0x46a7d4\n0x46a7d8"]
    BB110["Block 110\n0x46a7dc\n0x46a94c"]
    BB111["Block 111\n0x46a950\n0x46a980"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB10
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB108
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB108
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"switch case"| BB97
    BB34 -->|"switch case"| BB96
    BB34 -->|"switch case"| BB95
    BB34 -->|"switch case"| BB94
    BB34 -->|"switch case"| BB93
    BB34 -->|"switch case"| BB99
    BB34 -->|"switch case"| BB92
    BB34 -->|"switch case"| BB98
    BB34 -->|"switch case"| BB91
    BB34 -->|"switch case"| BB90
    BB34 -->|"switch case"| BB89
    BB34 -->|"switch case"| BB88
    BB34 -->|"switch case"| BB87
    BB34 -->|"switch case"| BB86
    BB34 -->|"switch case"| BB85
    BB34 -->|"switch case"| BB84
    BB34 -->|"switch case"| BB83
    BB34 -->|"switch case"| BB82
    BB34 -->|"switch case"| BB81
    BB34 -->|"switch case"| BB80
    BB34 -->|"switch case"| BB79
    BB34 -->|"switch case"| BB78
    BB34 -->|"switch case"| BB77
    BB34 -->|"switch case"| BB76
    BB34 -->|"switch case"| BB75
    BB34 -->|"switch case"| BB74
    BB34 -->|"switch case"| BB73
    BB34 -->|"switch case"| BB72
    BB34 -->|"switch case"| BB71
    BB34 -->|"switch case"| BB70
    BB34 -->|"switch case"| BB69
    BB34 -->|"switch case"| BB68
    BB34 -->|"switch case"| BB67
    BB34 -->|"switch case"| BB66
    BB34 -->|"switch case"| BB65
    BB34 -->|"switch case"| BB64
    BB34 -->|"switch case"| BB63
    BB34 -->|"switch case"| BB62
    BB34 -->|"switch case"| BB61
    BB34 -->|"switch case"| BB60
    BB34 -->|"switch case"| BB59
    BB34 -->|"switch case"| BB58
    BB34 -->|"switch case"| BB57
    BB34 -->|"switch case"| BB56
    BB34 -->|"switch case"| BB55
    BB34 -->|"switch case"| BB54
    BB34 -->|"switch case"| BB53
    BB34 -->|"switch case"| BB52
    BB34 -->|"switch case"| BB51
    BB34 -->|"switch case"| BB50
    BB34 -->|"switch case"| BB49
    BB34 -->|"switch case"| BB48
    BB34 -->|"switch case"| BB47
    BB34 -->|"switch case"| BB46
    BB34 -->|"switch case"| BB45
    BB34 -->|"switch case"| BB44
    BB34 -->|"switch case"| BB43
    BB34 -->|"switch case"| BB42
    BB34 -->|"switch case"| BB41
    BB34 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB39
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB35 -->|"fallthrough"| BB98
    BB36 -->|"fallthrough"| BB98
    BB37 -->|"fallthrough"| BB98
    BB38 -->|"fallthrough"| BB98
    BB39 -->|"fallthrough"| BB98
    BB40 -->|"fallthrough"| BB98
    BB41 -->|"fallthrough"| BB98
    BB42 -->|"fallthrough"| BB98
    BB43 -->|"fallthrough"| BB98
    BB44 -->|"fallthrough"| BB98
    BB45 -->|"fallthrough"| BB98
    BB46 -->|"fallthrough"| BB98
    BB47 -->|"fallthrough"| BB98
    BB48 -->|"fallthrough"| BB98
    BB49 -->|"fallthrough"| BB98
    BB50 -->|"fallthrough"| BB98
    BB51 -->|"fallthrough"| BB98
    BB52 -->|"fallthrough"| BB98
    BB53 -->|"fallthrough"| BB98
    BB54 -->|"fallthrough"| BB98
    BB55 -->|"fallthrough"| BB98
    BB56 -->|"fallthrough"| BB98
    BB57 -->|"fallthrough"| BB98
    BB58 -->|"fallthrough"| BB98
    BB59 -->|"fallthrough"| BB98
    BB60 -->|"fallthrough"| BB98
    BB61 -->|"fallthrough"| BB98
    BB62 -->|"fallthrough"| BB98
    BB63 -->|"fallthrough"| BB98
    BB64 -->|"fallthrough"| BB98
    BB65 -->|"fallthrough"| BB98
    BB66 -->|"fallthrough"| BB98
    BB67 -->|"fallthrough"| BB98
    BB68 -->|"fallthrough"| BB98
    BB69 -->|"fallthrough"| BB98
    BB70 -->|"fallthrough"| BB98
    BB71 -->|"fallthrough"| BB98
    BB72 -->|"fallthrough"| BB98
    BB73 -->|"fallthrough"| BB98
    BB74 -->|"fallthrough"| BB98
    BB75 -->|"fallthrough"| BB98
    BB76 -->|"fallthrough"| BB98
    BB77 -->|"fallthrough"| BB98
    BB78 -->|"fallthrough"| BB98
    BB79 -->|"fallthrough"| BB98
    BB80 -->|"fallthrough"| BB98
    BB81 -->|"fallthrough"| BB98
    BB82 -->|"fallthrough"| BB98
    BB83 -->|"fallthrough"| BB98
    BB84 -->|"fallthrough"| BB98
    BB85 -->|"fallthrough"| BB98
    BB86 -->|"fallthrough"| BB98
    BB87 -->|"fallthrough"| BB98
    BB88 -->|"fallthrough"| BB98
    BB89 -->|"fallthrough"| BB98
    BB90 -->|"fallthrough"| BB98
    BB91 -->|"fallthrough"| BB98
    BB92 -->|"fallthrough"| BB98
    BB93 -->|"fallthrough"| BB98
    BB94 -->|"fallthrough"| BB98
    BB95 -->|"fallthrough"| BB98
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB107
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB33
    BB106 -->|"branch true"| BB108
    BB107 -->|"branch false"| BB34
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB111
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4699c0 | 0x469a2c | 0 | 2 |
| 1 | 0x469a30 | 0x469a54 | 1 | 1 |
| 2 | 0x469a64 | 0x469b04 | 2 | 1 |
| 3 | 0x469b08 | 0x469b1c | 2 | 1 |
| 4 | 0x469b20 | 0x469b58 | 2 | 2 |
| 5 | 0x469b5c | 0x469cbc | 1 | 1 |
| 6 | 0x469cc0 | 0x469cc8 | 2 | 2 |
| 7 | 0x469ccc | 0x469cd4 | 1 | 2 |
| 8 | 0x469cd8 | 0x469ed0 | 1 | 1 |
| 9 | 0x469ed4 | 0x469ee0 | 2 | 1 |
| 10 | 0x469ee4 | 0x469efc | 2 | 2 |
| 11 | 0x469f00 | 0x469f10 | 1 | 2 |
| 12 | 0x469f14 | 0x469f20 | 1 | 2 |
| 13 | 0x469f24 | 0x469f3c | 1 | 2 |
| 14 | 0x469f40 | 0x469f4c | 1 | 1 |
| 15 | 0x469f50 | 0x469f58 | 5 | 2 |
| 16 | 0x469f5c | 0x469f64 | 1 | 2 |
| 17 | 0x469f68 | 0x469fa8 | 1 | 2 |
| 18 | 0x469fac | 0x469fc0 | 1 | 1 |
| 19 | 0x469fc4 | 0x46a098 | 2 | 2 |
| 20 | 0x46a09c | 0x46a0b4 | 1 | 2 |
| 21 | 0x46a0b8 | 0x46a0c8 | 2 | 2 |
| 22 | 0x46a0cc | 0x46a0d8 | 1 | 2 |
| 23 | 0x46a0dc | 0x46a190 | 2 | 1 |
| 24 | 0x46a194 | 0x46a1a0 | 3 | 2 |
| 25 | 0x46a1a4 | 0x46a290 | 1 | 2 |
| 26 | 0x46a290 | 0x46a294 | 1 | 1 |
| 27 | 0x46a298 | 0x46a2a4 | 2 | 2 |
| 28 | 0x46a2a4 | 0x46a2a4 | 1 | 1 |
| 29 | 0x46a2a4 | 0x46a2ac | 2 | 2 |
| 30 | 0x46a2b0 | 0x46a2e4 | 1 | 2 |
| 31 | 0x46a2e4 | 0x46a2e4 | 1 | 1 |
| 32 | 0x46a2e8 | 0x46a338 | 2 | 1 |
| 33 | 0x46a33c | 0x46a348 | 2 | 1 |
| 34 | 0x46a34c | 0x46a36c | 2 | 65 |
| 35 | 0x46a658 | 0x46a65c | 1 | 1 |
| 36 | 0x46a64c | 0x46a654 | 1 | 1 |
| 37 | 0x46a640 | 0x46a648 | 1 | 1 |
| 38 | 0x46a634 | 0x46a63c | 1 | 1 |
| 39 | 0x46a628 | 0x46a630 | 1 | 1 |
| 40 | 0x46a61c | 0x46a624 | 1 | 1 |
| 41 | 0x46a610 | 0x46a618 | 1 | 1 |
| 42 | 0x46a604 | 0x46a60c | 1 | 1 |
| 43 | 0x46a5f8 | 0x46a600 | 1 | 1 |
| 44 | 0x46a5ec | 0x46a5f4 | 1 | 1 |
| 45 | 0x46a5e0 | 0x46a5e8 | 1 | 1 |
| 46 | 0x46a5d4 | 0x46a5dc | 1 | 1 |
| 47 | 0x46a5c8 | 0x46a5d0 | 1 | 1 |
| 48 | 0x46a5bc | 0x46a5c4 | 1 | 1 |
| 49 | 0x46a5b0 | 0x46a5b8 | 1 | 1 |
| 50 | 0x46a5a4 | 0x46a5ac | 1 | 1 |
| 51 | 0x46a598 | 0x46a5a0 | 1 | 1 |
| 52 | 0x46a58c | 0x46a594 | 1 | 1 |
| 53 | 0x46a580 | 0x46a588 | 1 | 1 |
| 54 | 0x46a574 | 0x46a57c | 1 | 1 |
| 55 | 0x46a568 | 0x46a570 | 1 | 1 |
| 56 | 0x46a55c | 0x46a564 | 1 | 1 |
| 57 | 0x46a550 | 0x46a558 | 1 | 1 |
| 58 | 0x46a544 | 0x46a54c | 1 | 1 |
| 59 | 0x46a538 | 0x46a540 | 1 | 1 |
| 60 | 0x46a52c | 0x46a534 | 1 | 1 |
| 61 | 0x46a520 | 0x46a528 | 1 | 1 |
| 62 | 0x46a514 | 0x46a51c | 1 | 1 |
| 63 | 0x46a508 | 0x46a510 | 1 | 1 |
| 64 | 0x46a4fc | 0x46a504 | 1 | 1 |
| 65 | 0x46a4f0 | 0x46a4f8 | 1 | 1 |
| 66 | 0x46a4e4 | 0x46a4ec | 1 | 1 |
| 67 | 0x46a4d8 | 0x46a4e0 | 1 | 1 |
| 68 | 0x46a4cc | 0x46a4d4 | 1 | 1 |
| 69 | 0x46a4c0 | 0x46a4c8 | 1 | 1 |
| 70 | 0x46a4b4 | 0x46a4bc | 1 | 1 |
| 71 | 0x46a4a8 | 0x46a4b0 | 1 | 1 |
| 72 | 0x46a49c | 0x46a4a4 | 1 | 1 |
| 73 | 0x46a490 | 0x46a498 | 1 | 1 |
| 74 | 0x46a484 | 0x46a48c | 1 | 1 |
| 75 | 0x46a478 | 0x46a480 | 1 | 1 |
| 76 | 0x46a46c | 0x46a474 | 1 | 1 |
| 77 | 0x46a460 | 0x46a468 | 1 | 1 |
| 78 | 0x46a454 | 0x46a45c | 1 | 1 |
| 79 | 0x46a448 | 0x46a450 | 1 | 1 |
| 80 | 0x46a43c | 0x46a444 | 1 | 1 |
| 81 | 0x46a430 | 0x46a438 | 1 | 1 |
| 82 | 0x46a424 | 0x46a42c | 1 | 1 |
| 83 | 0x46a418 | 0x46a420 | 1 | 1 |
| 84 | 0x46a40c | 0x46a414 | 1 | 1 |
| 85 | 0x46a400 | 0x46a408 | 1 | 1 |
| 86 | 0x46a3f4 | 0x46a3fc | 1 | 1 |
| 87 | 0x46a3e8 | 0x46a3f0 | 1 | 1 |
| 88 | 0x46a3dc | 0x46a3e4 | 1 | 1 |
| 89 | 0x46a3d0 | 0x46a3d8 | 1 | 1 |
| 90 | 0x46a3c4 | 0x46a3cc | 1 | 1 |
| 91 | 0x46a3b8 | 0x46a3c0 | 1 | 1 |
| 92 | 0x46a3ac | 0x46a3b4 | 1 | 1 |
| 93 | 0x46a3a0 | 0x46a3a8 | 1 | 1 |
| 94 | 0x46a394 | 0x46a39c | 1 | 1 |
| 95 | 0x46a388 | 0x46a390 | 1 | 1 |
| 96 | 0x46a37c | 0x46a384 | 1 | 1 |
| 97 | 0x46a370 | 0x46a378 | 1 | 1 |
| 98 | 0x46a660 | 0x46a66c | 64 | 1 |
| 99 | 0x46a670 | 0x46a6a4 | 2 | 2 |
| 100 | 0x46a6a8 | 0x46a6b8 | 1 | 1 |
| 101 | 0x46a6bc | 0x46a6fc | 2 | 2 |
| 102 | 0x46a6fc | 0x46a6fc | 1 | 1 |
| 103 | 0x46a6fc | 0x46a708 | 2 | 2 |
| 104 | 0x46a73c | 0x46a788 | 1 | 2 |
| 105 | 0x46a788 | 0x46a788 | 1 | 1 |
| 106 | 0x46a78c | 0x46a7a4 | 2 | 2 |
| 107 | 0x46a70c | 0x46a734 | 1 | 2 |
| 108 | 0x46a7a8 | 0x46a7d0 | 4 | 2 |
| 109 | 0x46a7d4 | 0x46a7d8 | 1 | 2 |
| 110 | 0x46a7dc | 0x46a94c | 1 | 1 |
| 111 | 0x46a950 | 0x46a980 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 106 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x4699c0\n0x469a2f"]
    BB1["Block 1\n0x469a30\n0x469a57"]
    BB2["Block 2\n0x469a58\n0x469a63"]
    BB3["Block 3\n0x469a64\n0x469b07"]
    BB4["Block 4\n0x469b08\n0x469b1f"]
    BB5["Block 5\n0x469b20\n0x469b5b"]
    BB6["Block 6\n0x469b5c\n0x469cbf"]
    BB7["Block 7\n0x469cc0\n0x469ccb"]
    BB8["Block 8\n0x469ccc\n0x469cd7"]
    BB9["Block 9\n0x469cd8\n0x469ed3"]
    BB10["Block 10\n0x469ed4\n0x469ee3"]
    BB11["Block 11\n0x469ee4\n0x469eff"]
    BB12["Block 12\n0x469f00\n0x469f13"]
    BB13["Block 13\n0x469f14\n0x469f23"]
    BB14["Block 14\n0x469f24\n0x469f3f"]
    BB15["Block 15\n0x469f40\n0x469f4f"]
    BB16["Block 16\n0x469f50\n0x469f5b"]
    BB17["Block 17\n0x469f5c\n0x469f67"]
    BB18["Block 18\n0x469f68\n0x469fab"]
    BB19["Block 19\n0x469fac\n0x469fc3"]
    BB20["Block 20\n0x469fc4\n0x46a09b"]
    BB21["Block 21\n0x46a09c\n0x46a0b7"]
    BB22["Block 22\n0x46a0b8\n0x46a0cb"]
    BB23["Block 23\n0x46a0cc\n0x46a0db"]
    BB24["Block 24\n0x46a0dc\n0x46a193"]
    BB25["Block 25\n0x46a194\n0x46a1a3"]
    BB26["Block 26\n0x46a1a4\n0x46a2af"]
    BB27["Block 27\n0x46a2b0\n0x46a33b"]
    BB28["Block 28\n0x46a33c\n0x46a34b"]
    BB29["Block 29\n0x46a34c\n0x46a35f"]
    BB30["Block 30\n0x46a360\n0x46a36b"]
    BB31["Block 31\n0x46a36c\n0x46a36f"]
    BB32["Block 32\n0x46a370\n0x46a37b"]
    BB33["Block 33\n0x46a37c\n0x46a387"]
    BB34["Block 34\n0x46a388\n0x46a393"]
    BB35["Block 35\n0x46a394\n0x46a39f"]
    BB36["Block 36\n0x46a3a0\n0x46a3ab"]
    BB37["Block 37\n0x46a3ac\n0x46a3b7"]
    BB38["Block 38\n0x46a3b8\n0x46a3c3"]
    BB39["Block 39\n0x46a3c4\n0x46a3cf"]
    BB40["Block 40\n0x46a3d0\n0x46a3db"]
    BB41["Block 41\n0x46a3dc\n0x46a3e7"]
    BB42["Block 42\n0x46a3e8\n0x46a3f3"]
    BB43["Block 43\n0x46a3f4\n0x46a3ff"]
    BB44["Block 44\n0x46a400\n0x46a40b"]
    BB45["Block 45\n0x46a40c\n0x46a417"]
    BB46["Block 46\n0x46a418\n0x46a423"]
    BB47["Block 47\n0x46a424\n0x46a42f"]
    BB48["Block 48\n0x46a430\n0x46a43b"]
    BB49["Block 49\n0x46a43c\n0x46a447"]
    BB50["Block 50\n0x46a448\n0x46a453"]
    BB51["Block 51\n0x46a454\n0x46a45f"]
    BB52["Block 52\n0x46a460\n0x46a46b"]
    BB53["Block 53\n0x46a46c\n0x46a477"]
    BB54["Block 54\n0x46a478\n0x46a483"]
    BB55["Block 55\n0x46a484\n0x46a48f"]
    BB56["Block 56\n0x46a490\n0x46a49b"]
    BB57["Block 57\n0x46a49c\n0x46a4a7"]
    BB58["Block 58\n0x46a4a8\n0x46a4b3"]
    BB59["Block 59\n0x46a4b4\n0x46a4bf"]
    BB60["Block 60\n0x46a4c0\n0x46a4cb"]
    BB61["Block 61\n0x46a4cc\n0x46a4d7"]
    BB62["Block 62\n0x46a4d8\n0x46a4e3"]
    BB63["Block 63\n0x46a4e4\n0x46a4ef"]
    BB64["Block 64\n0x46a4f0\n0x46a4fb"]
    BB65["Block 65\n0x46a4fc\n0x46a507"]
    BB66["Block 66\n0x46a508\n0x46a513"]
    BB67["Block 67\n0x46a514\n0x46a51f"]
    BB68["Block 68\n0x46a520\n0x46a52b"]
    BB69["Block 69\n0x46a52c\n0x46a537"]
    BB70["Block 70\n0x46a538\n0x46a543"]
    BB71["Block 71\n0x46a544\n0x46a54f"]
    BB72["Block 72\n0x46a550\n0x46a55b"]
    BB73["Block 73\n0x46a55c\n0x46a567"]
    BB74["Block 74\n0x46a568\n0x46a573"]
    BB75["Block 75\n0x46a574\n0x46a57f"]
    BB76["Block 76\n0x46a580\n0x46a58b"]
    BB77["Block 77\n0x46a58c\n0x46a597"]
    BB78["Block 78\n0x46a598\n0x46a5a3"]
    BB79["Block 79\n0x46a5a4\n0x46a5af"]
    BB80["Block 80\n0x46a5b0\n0x46a5bb"]
    BB81["Block 81\n0x46a5bc\n0x46a5c7"]
    BB82["Block 82\n0x46a5c8\n0x46a5d3"]
    BB83["Block 83\n0x46a5d4\n0x46a5df"]
    BB84["Block 84\n0x46a5e0\n0x46a5eb"]
    BB85["Block 85\n0x46a5ec\n0x46a5f7"]
    BB86["Block 86\n0x46a5f8\n0x46a603"]
    BB87["Block 87\n0x46a604\n0x46a60f"]
    BB88["Block 88\n0x46a610\n0x46a61b"]
    BB89["Block 89\n0x46a61c\n0x46a627"]
    BB90["Block 90\n0x46a628\n0x46a633"]
    BB91["Block 91\n0x46a634\n0x46a63f"]
    BB92["Block 92\n0x46a640\n0x46a64b"]
    BB93["Block 93\n0x46a64c\n0x46a657"]
    BB94["Block 94\n0x46a658\n0x46a65f"]
    BB95["Block 95\n0x46a660\n0x46a66f"]
    BB96["Block 96\n0x46a670\n0x46a6a7"]
    BB97["Block 97\n0x46a6a8\n0x46a6bb"]
    BB98["Block 98\n0x46a6bc\n0x46a70b"]
    BB99["Block 99\n0x46a70c\n0x46a737"]
    BB100["Block 100\n0x46a738\n0x46a73b"]
    BB101["Block 101\n0x46a73c\n0x46a7a7"]
    BB102["Block 102\n0x46a7a8\n0x46a7d3"]
    BB103["Block 103\n0x46a7d4\n0x46a7db"]
    BB104["Block 104\n0x46a7dc\n0x46a94f"]
    BB105["Block 105\n0x46a950\n0x46a983"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB102
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB102
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB96
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"COMPUTED JUMP"| BB32
    BB31 -->|"COMPUTED JUMP"| BB33
    BB31 -->|"COMPUTED JUMP"| BB34
    BB31 -->|"COMPUTED JUMP"| BB35
    BB31 -->|"COMPUTED JUMP"| BB36
    BB31 -->|"COMPUTED JUMP"| BB96
    BB31 -->|"COMPUTED JUMP"| BB37
    BB31 -->|"COMPUTED JUMP"| BB95
    BB31 -->|"COMPUTED JUMP"| BB38
    BB31 -->|"COMPUTED JUMP"| BB39
    BB31 -->|"COMPUTED JUMP"| BB40
    BB31 -->|"COMPUTED JUMP"| BB41
    BB31 -->|"COMPUTED JUMP"| BB42
    BB31 -->|"COMPUTED JUMP"| BB43
    BB31 -->|"COMPUTED JUMP"| BB44
    BB31 -->|"COMPUTED JUMP"| BB45
    BB31 -->|"COMPUTED JUMP"| BB46
    BB31 -->|"COMPUTED JUMP"| BB47
    BB31 -->|"COMPUTED JUMP"| BB48
    BB31 -->|"COMPUTED JUMP"| BB49
    BB31 -->|"COMPUTED JUMP"| BB50
    BB31 -->|"COMPUTED JUMP"| BB51
    BB31 -->|"COMPUTED JUMP"| BB52
    BB31 -->|"COMPUTED JUMP"| BB53
    BB31 -->|"COMPUTED JUMP"| BB54
    BB31 -->|"COMPUTED JUMP"| BB55
    BB31 -->|"COMPUTED JUMP"| BB56
    BB31 -->|"COMPUTED JUMP"| BB57
    BB31 -->|"COMPUTED JUMP"| BB58
    BB31 -->|"COMPUTED JUMP"| BB59
    BB31 -->|"COMPUTED JUMP"| BB60
    BB31 -->|"COMPUTED JUMP"| BB61
    BB31 -->|"COMPUTED JUMP"| BB62
    BB31 -->|"COMPUTED JUMP"| BB63
    BB31 -->|"COMPUTED JUMP"| BB64
    BB31 -->|"COMPUTED JUMP"| BB65
    BB31 -->|"COMPUTED JUMP"| BB66
    BB31 -->|"COMPUTED JUMP"| BB67
    BB31 -->|"COMPUTED JUMP"| BB68
    BB31 -->|"COMPUTED JUMP"| BB69
    BB31 -->|"COMPUTED JUMP"| BB70
    BB31 -->|"COMPUTED JUMP"| BB71
    BB31 -->|"COMPUTED JUMP"| BB72
    BB31 -->|"COMPUTED JUMP"| BB73
    BB31 -->|"COMPUTED JUMP"| BB74
    BB31 -->|"COMPUTED JUMP"| BB75
    BB31 -->|"COMPUTED JUMP"| BB76
    BB31 -->|"COMPUTED JUMP"| BB77
    BB31 -->|"COMPUTED JUMP"| BB78
    BB31 -->|"COMPUTED JUMP"| BB79
    BB31 -->|"COMPUTED JUMP"| BB80
    BB31 -->|"COMPUTED JUMP"| BB81
    BB31 -->|"COMPUTED JUMP"| BB82
    BB31 -->|"COMPUTED JUMP"| BB83
    BB31 -->|"COMPUTED JUMP"| BB84
    BB31 -->|"COMPUTED JUMP"| BB85
    BB31 -->|"COMPUTED JUMP"| BB86
    BB31 -->|"COMPUTED JUMP"| BB87
    BB31 -->|"COMPUTED JUMP"| BB88
    BB31 -->|"COMPUTED JUMP"| BB89
    BB31 -->|"COMPUTED JUMP"| BB90
    BB31 -->|"COMPUTED JUMP"| BB91
    BB31 -->|"COMPUTED JUMP"| BB92
    BB31 -->|"COMPUTED JUMP"| BB93
    BB31 -->|"COMPUTED JUMP"| BB94
    BB32 -->|"UNCONDITIONAL JUMP"| BB95
    BB33 -->|"UNCONDITIONAL JUMP"| BB95
    BB34 -->|"UNCONDITIONAL JUMP"| BB95
    BB35 -->|"UNCONDITIONAL JUMP"| BB95
    BB36 -->|"UNCONDITIONAL JUMP"| BB95
    BB37 -->|"UNCONDITIONAL JUMP"| BB95
    BB38 -->|"UNCONDITIONAL JUMP"| BB95
    BB39 -->|"UNCONDITIONAL JUMP"| BB95
    BB40 -->|"UNCONDITIONAL JUMP"| BB95
    BB41 -->|"UNCONDITIONAL JUMP"| BB95
    BB42 -->|"UNCONDITIONAL JUMP"| BB95
    BB43 -->|"UNCONDITIONAL JUMP"| BB95
    BB44 -->|"UNCONDITIONAL JUMP"| BB95
    BB45 -->|"UNCONDITIONAL JUMP"| BB95
    BB46 -->|"UNCONDITIONAL JUMP"| BB95
    BB47 -->|"UNCONDITIONAL JUMP"| BB95
    BB48 -->|"UNCONDITIONAL JUMP"| BB95
    BB49 -->|"UNCONDITIONAL JUMP"| BB95
    BB50 -->|"UNCONDITIONAL JUMP"| BB95
    BB51 -->|"UNCONDITIONAL JUMP"| BB95
    BB52 -->|"UNCONDITIONAL JUMP"| BB95
    BB53 -->|"UNCONDITIONAL JUMP"| BB95
    BB54 -->|"UNCONDITIONAL JUMP"| BB95
    BB55 -->|"UNCONDITIONAL JUMP"| BB95
    BB56 -->|"UNCONDITIONAL JUMP"| BB95
    BB57 -->|"UNCONDITIONAL JUMP"| BB95
    BB58 -->|"UNCONDITIONAL JUMP"| BB95
    BB59 -->|"UNCONDITIONAL JUMP"| BB95
    BB60 -->|"UNCONDITIONAL JUMP"| BB95
    BB61 -->|"UNCONDITIONAL JUMP"| BB95
    BB62 -->|"UNCONDITIONAL JUMP"| BB95
    BB63 -->|"UNCONDITIONAL JUMP"| BB95
    BB64 -->|"UNCONDITIONAL JUMP"| BB95
    BB65 -->|"UNCONDITIONAL JUMP"| BB95
    BB66 -->|"UNCONDITIONAL JUMP"| BB95
    BB67 -->|"UNCONDITIONAL JUMP"| BB95
    BB68 -->|"UNCONDITIONAL JUMP"| BB95
    BB69 -->|"UNCONDITIONAL JUMP"| BB95
    BB70 -->|"UNCONDITIONAL JUMP"| BB95
    BB71 -->|"UNCONDITIONAL JUMP"| BB95
    BB72 -->|"UNCONDITIONAL JUMP"| BB95
    BB73 -->|"UNCONDITIONAL JUMP"| BB95
    BB74 -->|"UNCONDITIONAL JUMP"| BB95
    BB75 -->|"UNCONDITIONAL JUMP"| BB95
    BB76 -->|"UNCONDITIONAL JUMP"| BB95
    BB77 -->|"UNCONDITIONAL JUMP"| BB95
    BB78 -->|"UNCONDITIONAL JUMP"| BB95
    BB79 -->|"UNCONDITIONAL JUMP"| BB95
    BB80 -->|"UNCONDITIONAL JUMP"| BB95
    BB81 -->|"UNCONDITIONAL JUMP"| BB95
    BB82 -->|"UNCONDITIONAL JUMP"| BB95
    BB83 -->|"UNCONDITIONAL JUMP"| BB95
    BB84 -->|"UNCONDITIONAL JUMP"| BB95
    BB85 -->|"UNCONDITIONAL JUMP"| BB95
    BB86 -->|"UNCONDITIONAL JUMP"| BB95
    BB87 -->|"UNCONDITIONAL JUMP"| BB95
    BB88 -->|"UNCONDITIONAL JUMP"| BB95
    BB89 -->|"UNCONDITIONAL JUMP"| BB95
    BB90 -->|"UNCONDITIONAL JUMP"| BB95
    BB91 -->|"UNCONDITIONAL JUMP"| BB95
    BB92 -->|"UNCONDITIONAL JUMP"| BB95
    BB93 -->|"UNCONDITIONAL JUMP"| BB95
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB29
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB102
    BB101 -->|"CONDITIONAL JUMP"| BB28
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4699c0 | 0x469a2f | 28 |
| 1 | 0x469a30 | 0x469a57 | 10 |
| 2 | 0x469a58 | 0x469a63 | 3 |
| 3 | 0x469a64 | 0x469b07 | 41 |
| 4 | 0x469b08 | 0x469b1f | 6 |
| 5 | 0x469b20 | 0x469b5b | 15 |
| 6 | 0x469b5c | 0x469cbf | 89 |
| 7 | 0x469cc0 | 0x469ccb | 3 |
| 8 | 0x469ccc | 0x469cd7 | 3 |
| 9 | 0x469cd8 | 0x469ed3 | 127 |
| 10 | 0x469ed4 | 0x469ee3 | 4 |
| 11 | 0x469ee4 | 0x469eff | 7 |
| 12 | 0x469f00 | 0x469f13 | 5 |
| 13 | 0x469f14 | 0x469f23 | 4 |
| 14 | 0x469f24 | 0x469f3f | 7 |
| 15 | 0x469f40 | 0x469f4f | 4 |
| 16 | 0x469f50 | 0x469f5b | 3 |
| 17 | 0x469f5c | 0x469f67 | 3 |
| 18 | 0x469f68 | 0x469fab | 17 |
| 19 | 0x469fac | 0x469fc3 | 6 |
| 20 | 0x469fc4 | 0x46a09b | 54 |
| 21 | 0x46a09c | 0x46a0b7 | 7 |
| 22 | 0x46a0b8 | 0x46a0cb | 5 |
| 23 | 0x46a0cc | 0x46a0db | 4 |
| 24 | 0x46a0dc | 0x46a193 | 46 |
| 25 | 0x46a194 | 0x46a1a3 | 4 |
| 26 | 0x46a1a4 | 0x46a2af | 67 |
| 27 | 0x46a2b0 | 0x46a33b | 35 |
| 28 | 0x46a33c | 0x46a34b | 4 |
| 29 | 0x46a34c | 0x46a35f | 5 |
| 30 | 0x46a360 | 0x46a36b | 3 |
| 31 | 0x46a36c | 0x46a36f | 1 |
| 32 | 0x46a370 | 0x46a37b | 3 |
| 33 | 0x46a37c | 0x46a387 | 3 |
| 34 | 0x46a388 | 0x46a393 | 3 |
| 35 | 0x46a394 | 0x46a39f | 3 |
| 36 | 0x46a3a0 | 0x46a3ab | 3 |
| 37 | 0x46a3ac | 0x46a3b7 | 3 |
| 38 | 0x46a3b8 | 0x46a3c3 | 3 |
| 39 | 0x46a3c4 | 0x46a3cf | 3 |
| 40 | 0x46a3d0 | 0x46a3db | 3 |
| 41 | 0x46a3dc | 0x46a3e7 | 3 |
| 42 | 0x46a3e8 | 0x46a3f3 | 3 |
| 43 | 0x46a3f4 | 0x46a3ff | 3 |
| 44 | 0x46a400 | 0x46a40b | 3 |
| 45 | 0x46a40c | 0x46a417 | 3 |
| 46 | 0x46a418 | 0x46a423 | 3 |
| 47 | 0x46a424 | 0x46a42f | 3 |
| 48 | 0x46a430 | 0x46a43b | 3 |
| 49 | 0x46a43c | 0x46a447 | 3 |
| 50 | 0x46a448 | 0x46a453 | 3 |
| 51 | 0x46a454 | 0x46a45f | 3 |
| 52 | 0x46a460 | 0x46a46b | 3 |
| 53 | 0x46a46c | 0x46a477 | 3 |
| 54 | 0x46a478 | 0x46a483 | 3 |
| 55 | 0x46a484 | 0x46a48f | 3 |
| 56 | 0x46a490 | 0x46a49b | 3 |
| 57 | 0x46a49c | 0x46a4a7 | 3 |
| 58 | 0x46a4a8 | 0x46a4b3 | 3 |
| 59 | 0x46a4b4 | 0x46a4bf | 3 |
| 60 | 0x46a4c0 | 0x46a4cb | 3 |
| 61 | 0x46a4cc | 0x46a4d7 | 3 |
| 62 | 0x46a4d8 | 0x46a4e3 | 3 |
| 63 | 0x46a4e4 | 0x46a4ef | 3 |
| 64 | 0x46a4f0 | 0x46a4fb | 3 |
| 65 | 0x46a4fc | 0x46a507 | 3 |
| 66 | 0x46a508 | 0x46a513 | 3 |
| 67 | 0x46a514 | 0x46a51f | 3 |
| 68 | 0x46a520 | 0x46a52b | 3 |
| 69 | 0x46a52c | 0x46a537 | 3 |
| 70 | 0x46a538 | 0x46a543 | 3 |
| 71 | 0x46a544 | 0x46a54f | 3 |
| 72 | 0x46a550 | 0x46a55b | 3 |
| 73 | 0x46a55c | 0x46a567 | 3 |

---

[Next part →](Menu_MapRender_0x4699c0_2.md)