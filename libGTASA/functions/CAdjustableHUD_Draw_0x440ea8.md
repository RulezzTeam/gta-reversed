# Function: `Draw`

> **Qualified Name:** `CAdjustableHUD::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440ea8` |
| **Signature** | `void Draw(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 833 |
| **Body Range** | `0x440ea8` .. `0x441bab` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:434
DWARF DIE: 27864d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x440ea8
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void Draw(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: DrawTitleSafeArea @ 0x3274f0 | CWidget
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: int | int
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
 * TYPE: GxtChar * | GxtChar
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: CRect * | CRect
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 */

/* AdjustableHUD.cpp:434
   DWARF DIE: 27864d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::Draw(CAdjustableHUD *this)

{
  char *pcVar1;
  RwInt32 RVar2;
  RwInt32 RVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  GxtChar *pGVar7;
  int *piVar8;
  CRect *pCVar9;
  CSprite2d *pCVar10;
  long lVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CRGBA aCStack_f0 [2];
  CRGBA aCStack_e8 [2];
  CRect local_e0;
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  CRGBA aCStack_b8 [2];
  CRGBA aCStack_b0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a8 [2];
  
                    /* Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fTextScale@[???] */
  fVar17 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar13 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar13 = 0.0;
  }
  fVar21 = ((fVar17 - fVar13) / 640.0) * 70.0;
  fVar17 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar13 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar13 = 0.0;
  }
  fVar18 = (fVar17 - fVar13) / 640.0;
  fVar13 = fVar18 * 18.0;
  fVar16 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar18 = fVar18 * -18.0;
  fVar17 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar17 = 0.0;
  }
  fVar15 = (float)RsGlobal.screenHeight;
  fVar20 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  RVar2 = RsGlobal.screenHeight;
  pCVar9 = &this->m_RectOnFoot;
  pCVar9->left = ((fVar16 - fVar17) / 640.0) * 320.0 - fVar21 * 3.1;
  fVar17 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar17 = 0.0;
  }
  (this->m_RectOnFoot).top = fVar13 + ((float)RVar2 / 448.0) * 70.0;
  (this->m_RectOnFoot).right = ((fVar20 - fVar17) / 640.0) * 320.0 - fVar21 * 0.1;
  (this->m_RectOnFoot).bottom = fVar18 + (fVar15 / 448.0) * 70.0;
  fVar16 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar17 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar17 = 0.0;
  }
  fVar20 = (float)RsGlobal.screenHeight;
  fVar19 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar15 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar15 = 0.0;
  }
  fVar14 = (float)RsGlobal.screenHeight;
  (this->m_RectInCar).left = fVar21 * 0.1 + ((fVar16 - fVar17) / 640.0) * 320.0;
  (this->m_RectInCar).top = fVar13 + (fVar14 / 448.0) * 70.0;
  (this->m_RectInCar).right = fVar21 * 3.1 + ((fVar19 - fVar15) / 640.0) * 320.0;
  (this->m_RectInCar).bottom = fVar18 + (fVar20 / 448.0) * 70.0;
  fVar16 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar17 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar17 = 0.0;
  }
  fVar15 = (float)RsGlobal.screenHeight;
  fVar19 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
  uVar4 = OS_ScreenGetWidth();
  uVar5 = OS_ScreenGetHeight();
  fVar20 = 30.0;
  if ((float)uVar4 / (float)uVar5 <= 1.9) {
    fVar20 = 0.0;
  }
  iVar6 = this->m_nAdjustmentMode;
  fVar14 = (float)RsGlobal.screenHeight;
  (this->m_RectRestoreDefaults).left = fVar21 * -1.5 + ((fVar16 - fVar17) / 640.0) * 320.0;
  (this->m_RectRestoreDefaults).top = fVar13 + (fVar14 / 448.0) * 30.0;
  (this->m_RectRestoreDefaults).right = fVar21 * 1.5 + ((fVar19 - fVar20) / 640.0) * 320.0;
  (this->m_RectRestoreDefaults).bottom = fVar18 + (fVar15 / 448.0) * 30.0;
  if (iVar6 != 1) {
    pCVar9 = &this->m_RectInCar;
  }
  CRGBA::CRGBA((CRGBA *)&local_e0,0xf0,0xf0,0xf0,'f');
  CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,0x99,0xcc,0x99,'f');
  CRGBA::CRGBA(aCStack_b0,0x99,0xcc,0x99,'2');
  CRGBA::CRGBA(aCStack_b8,0x99,0xcc,0x99,'2');
  CSprite2d::DrawRect(pCVar9,(CRGBA *)&local_e0,(CRGBA *)&local_a8[0].field_0,aCStack_b0,aCStack_b8)
  ;
  CWidget::DrawTitleSafeArea();
  CFont::SetBackground('\0','\0');
  CFont::SetOrientation('\0');
                    /* Begin: inline float Width(CRect * this) */
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(ABS((this->m_RectOnFoot).right -
                                                (this->m_RectOnFoot).left) * 0.875)));
  CFont::SetProportional('\x01');
  CFont::SetEdge('\x01');
  CFont::SetFontStyle('\x02');
                    /* Begin: inline float Height(CRect * this) */
  fVar13 = ABS((this->m_RectOnFoot).top - (this->m_RectOnFoot).bottom) * 0.03;
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar7 = CText::Get(&TheText,"HUD_FOT");
  if (pGVar7 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: float fLength@[???] */
    fVar17 = CFont::GetStringWidth(pGVar7,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
    fVar21 = ABS((this->m_RectOnFoot).right - (this->m_RectOnFoot).left) * 0.875;
    if (fVar21 < fVar17) {
      fVar13 = fVar13 * (fVar21 / fVar17);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
    }
  }
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar7 = CText::Get(&TheText,"HUD_VEH");
  if (pGVar7 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_11_0
                       Unresolved local var: float fLength@[???] */
    fVar17 = CFont::GetStringWidth(pGVar7,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
    fVar21 = ABS((this->m_RectInCar).right - (this->m_RectInCar).left) * 0.875;
    if (fVar21 < fVar17) {
      fVar13 = fVar13 * (fVar21 / fVar17);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
    }
  }
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar7 = CText::Get(&TheText,"HUD_DEF");
  if (pGVar7 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_12_0
                       Unresolved local var: float fLength@[???] */
    fVar17 = CFont::GetStringWidth(pGVar7,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
    fVar21 = ABS((this->m_RectRestoreDefaults).right - (this->m_RectRestoreDefaults).left) * 0.875;
    if (fVar21 < fVar17) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar13 * (fVar21 / fVar17))));
    }
  }
  CRGBA::CRGBA(aCStack_c0,0xff,0xff,0xff,0xff);
  CFont::SetColor((RwRGBA)SUB84(aCStack_c0,0));
  CRGBA::CRGBA(aCStack_c8,'\0','\0','\0',0xff);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_c8,0));
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar18 = (this->m_RectOnFoot).top;
  fVar13 = (this->m_RectOnFoot).right;
  fVar21 = (this->m_RectOnFoot).left;
  fVar16 = (this->m_RectOnFoot).bottom;
  fVar17 = CFont::GetHeight(false);
  pGVar7 = CText::Get(&TheText,"HUD_FOT");
  CFont::PrintString((fVar21 + fVar13) * 0.5,fVar17 * -0.5 + (fVar18 + fVar16) * 0.5,pGVar7);
  CFont::RenderFontBuffer();
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar18 = (this->m_RectInCar).top;
  fVar13 = (this->m_RectInCar).right;
  fVar21 = (this->m_RectInCar).left;
  fVar16 = (this->m_RectInCar).bottom;
  fVar17 = CFont::GetHeight(false);
  pGVar7 = CText::Get(&TheText,"HUD_VEH");
  CFont::PrintString((fVar21 + fVar13) * 0.5,fVar17 * -0.5 + (fVar18 + fVar16) * 0.5,pGVar7);
  CFont::RenderFontBuffer();
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar18 = (this->m_RectRestoreDefaults).top;
  fVar13 = (this->m_RectRestoreDefaults).right;
  fVar21 = (this->m_RectRestoreDefaults).left;
  fVar16 = (this->m_RectRestoreDefaults).bottom;
  fVar17 = CFont::GetHeight(false);
  pGVar7 = CText::Get(&TheText,"HUD_DEF");
  CFont::PrintString((fVar21 + fVar13) * 0.5,fVar17 * -0.5 + (fVar18 + fVar16) * 0.5,pGVar7);
  CFont::RenderFontBuffer();
  RVar3 = RsGlobal.screenHeight;
  RVar2 = RsGlobal.screenWidth;
  (this->m_RectCancel).left = 0.0;
  fVar13 = (float)RVar2;
  fVar17 = (float)RVar3;
  fVar21 = fVar17 + fVar17 * -0.067;
  (this->m_RectSave).top = fVar17;
  (this->m_RectSave).right = fVar13;
  (this->m_RectCancel).top = fVar17;
  (this->m_RectCancel).right = fVar13 * 0.1;
  (this->m_RectCancel).bottom = fVar21;
  (this->m_RectSave).left = fVar13 - fVar13 * 0.1;
  (this->m_RectSave).bottom = fVar21;
  CFont::SetFontStyle('\0');
                    /* Begin: inline float Height(CRect * this) */
  fVar13 = ABS((this->m_RectSave).top - (this->m_RectSave).bottom) * 0.0375;
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar7 = CText::Get(&TheText,"HUD_SAV");
  if (pGVar7 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_17_0
                       Unresolved local var: float fLength@[???] */
    fVar17 = CFont::GetStringWidth(pGVar7,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
    fVar21 = ABS((this->m_RectSave).right - (this->m_RectSave).left) * 0.875;
    if (fVar21 < fVar17) {
      fVar13 = fVar13 * (fVar21 / fVar17);
      CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
    }
  }
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar7 = CText::Get(&TheText,"HUD_CAN");
  if (pGVar7 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_18_0
                       Unresolved local var: float fLength@[???] */
    fVar17 = CFont::GetStringWidth(pGVar7,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
    fVar21 = ABS((this->m_RectCancel).right - (this->m_RectCancel).left) * 0.875;
    if (fVar21 < fVar17) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(fVar13 * (fVar21 / fVar17))));
    }
  }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar18 = (this->m_RectSave).top;
  fVar13 = (this->m_RectSave).right;
  fVar21 = (this->m_RectSave).left;
  fVar16 = (this->m_RectSave).bottom;
  fVar17 = CFont::GetHeight(false);
  pGVar7 = CText::Get(&TheText,"HUD_SAV");
  CFont::PrintString((fVar21 + fVar13) * 0.5,fVar17 * -0.5 + (fVar18 + fVar16) * 0.5,pGVar7);
  CFont::RenderFontBuffer();
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar18 = (this->m_RectCancel).top;
  fVar13 = (this->m_RectCancel).right;
  fVar21 = (this->m_RectCancel).left;
  fVar16 = (this->m_RectCancel).bottom;
  fVar17 = CFont::GetHeight(false);
  pGVar7 = CText::Get(&TheText,"HUD_CAN");
  CFont::PrintString((fVar21 + fVar13) * 0.5,fVar17 * -0.5 + (fVar18 + fVar16) * 0.5,pGVar7);
  CFont::RenderFontBuffer();
  if (((Draw()::offColor & 1) == 0) && (iVar6 = __cxa_guard_acquire(&Draw()::offColor), iVar6 != 0))
  {
    CRGBA::CRGBA(&Draw::offColor,0xff,'P','P',0xff);
    __cxa_guard_release(&Draw()::offColor);
  }
  if (((Draw()::highlightColor & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&Draw()::highlightColor), iVar6 != 0)) {
    CRGBA::CRGBA(&Draw::highlightColor,0xf0,0xf0,0xf0,0xff);
    __cxa_guard_release(&Draw()::highlightColor);
  }
  lVar11 = 0;
  uVar12 = 0;
  do {
                    /* Begin: lexical_block_21
                       Unresolved local var: int ndx@[???] */
    if (((&this->m_AdjustableButtons[0].m_bEnabled)[lVar11] != false) &&
       ((*(uint *)((long)&this->m_AdjustableButtons[0].m_nAdjustmentModeFlags + lVar11) &
        this->m_nAdjustmentMode) != 0)) {
                    /* Begin: lexical_block_21_0
                       Unresolved local var: CRect offsetRect@[???] */
      piVar8 = (int *)((long)this->m_AdjustableButtons + lVar11 + -0x68);
      pCVar9 = (CRect *)(piVar8 + 0x1c);
      local_e0.left = (float)*(undefined8 *)(piVar8 + 0x1c);
      local_e0.top = (float)((ulong)*(undefined8 *)(piVar8 + 0x1c) >> 0x20);
      local_e0.right = (float)*(undefined8 *)(piVar8 + 0x1e);
      local_e0.bottom = (float)((ulong)*(undefined8 *)(piVar8 + 0x1e) >> 0x20);
      local_e0.bottom = local_e0.bottom + 2.0;
      local_e0.right = local_e0.right + 2.0;
      local_e0.top = local_e0.top + 2.0;
      local_e0.left = local_e0.left + 2.0;
      pCVar10 = (CSprite2d *)(piVar8 + 0x20);
      if (pCVar10->mpTexture != (RwTexture *)0x0) {
        CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,'\0','\0','\0',0xff);
        CSprite2d::Draw(pCVar10,&local_e0,(CRGBA *)&local_a8[0].field_0);
        pcVar1 = (char *)(piVar8 + 0x25);
        piVar8 = &this->m_AdjustableButtons[uVar12 - 3].m_nAdjustmentModeFlags;
        if (*pcVar1 == '\0') {
          if (uVar12 == (uint)this->m_nSelectedButton) {
            local_a8[0].field_0 =
                 (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
                 Draw::highlightColor.super_RwRGBA.super_RwRGBA_Base.field_0;
          }
          else {
            CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,0xff,0xff,0xff,0xff);
          }
        }
        else {
          local_a8[0].field_0 =
               (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
               Draw::offColor.super_RwRGBA.super_RwRGBA_Base.field_0;
        }
        CSprite2d::Draw(pCVar10,pCVar9,(CRGBA *)&local_a8[0].field_0);
      }
      pCVar10 = (CSprite2d *)((long)&this->m_AdjustableButtons[0].m_Sprite.mpTexture + lVar11);
      CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,'\0','\0','\0',0xff);
      CSprite2d::Draw(pCVar10,&local_e0,(CRGBA *)&local_a8[0].field_0);
      if (*(char *)(piVar8 + 0x25) == '\0') {
        if (uVar12 == (uint)this->m_nSelectedButton) {
          local_a8[0].field_0 =
               (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
               Draw::highlightColor.super_RwRGBA.super_RwRGBA_Base.field_0;
        }
        else {
          CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,0xff,0xff,0xff,0xff);
        }
      }
      else {
        local_a8[0].field_0 =
             (anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0)
             Draw::offColor.super_RwRGBA.super_RwRGBA_Base.field_0;
      }
      CSprite2d::Draw(pCVar10,pCVar9,(CRGBA *)&local_a8[0].field_0);
    }
    lVar11 = lVar11 + 0x30;
    uVar12 = uVar12 + 1;
  } while (lVar11 != 0x390);
  if (this->m_bOverlappingDialog != false) {
                    /* Begin: lexical_block_22
                       Unresolved local var: float fTextScale@[???] */
    fVar17 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar4 = OS_ScreenGetWidth();
    uVar5 = OS_ScreenGetHeight();
    fVar13 = 30.0;
    if ((float)uVar4 / (float)uVar5 <= 1.9) {
      fVar13 = 0.0;
    }
    fVar16 = (float)RsGlobal.screenHeight;
    fVar18 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar4 = OS_ScreenGetWidth();
    uVar5 = OS_ScreenGetHeight();
    fVar21 = 30.0;
    if ((float)uVar4 / (float)uVar5 <= 1.9) {
      fVar21 = 0.0;
    }
    fVar20 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar4 = OS_ScreenGetWidth();
    uVar5 = OS_ScreenGetHeight();
    fVar15 = 30.0;
    if ((float)uVar4 / (float)uVar5 <= 1.9) {
      fVar15 = 0.0;
    }
    fVar22 = (float)RsGlobal.screenHeight;
    fVar14 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar4 = OS_ScreenGetWidth();
    uVar5 = OS_ScreenGetHeight();
    fVar19 = 30.0;
    if ((float)uVar4 / (float)uVar5 <= 1.9) {
      fVar19 = 0.0;
    }
    pCVar9 = &this->m_RectOverlapDialog;
    pCVar9->left = fVar17 * 0.5 - ((fVar17 - fVar13) / 640.0) * 120.0;
    (this->m_RectOverlapDialog).top = ((fVar14 - fVar19) / 640.0) * 80.0 + fVar22 * 0.5;
    (this->m_RectOverlapDialog).right = ((fVar20 - fVar15) / 640.0) * 120.0 + fVar20 * 0.5;
    (this->m_RectOverlapDialog).bottom = fVar16 * 0.5 - ((fVar18 - fVar21) / 640.0) * 80.0;
    CRGBA::CRGBA((CRGBA *)&local_e0,'\0','\0','\0','@');
    CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,'\0','\0','\0','@');
    CRGBA::CRGBA(aCStack_b0,'\0','\0','\0',0xc0);
    CRGBA::CRGBA(aCStack_b8,'\0','\0','\0',0xc0);
    CSprite2d::DrawRect(pCVar9,(CRGBA *)&local_e0,(CRGBA *)&local_a8[0].field_0,aCStack_b0,
                        aCStack_b8);
    CFont::SetFontStyle('\x02');
                    /* Begin: inline float Width(CRect * this) */
    CFont::SetCentreSize
              ((float)(float16)ZEXT416((uint)(ABS((this->m_RectOverlapDialog).right - pCVar9->left)
                                             * 0.875)));
    CRGBA::CRGBA(aCStack_e8,0xf0,0xf0,0xf0,0xff);
    CFont::SetColor((RwRGBA)SUB84(aCStack_e8,0));
    CRGBA::CRGBA(aCStack_f0,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_f0,0));
                    /* Begin: inline float Height(CRect * this) */
    fVar13 = ABS((this->m_RectOverlapDialog).top - (this->m_RectOverlapDialog).bottom) * 0.00625;
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar13));
                    /* Begin: lexical_block_22_6 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
    pGVar7 = CText::Get(&TheText,"HUD_FOT");
    if (pGVar7 != (GxtChar *)0x0) {
                    /* Begin: lexical_block_22_6_0
                       Unresolved local var: float fLength@[???] */
      fVar17 = CFont::GetStringWidth(pGVar7,'\x01','\0');
                    /* Begin: inline float Width(CRect * this) */
      fVar21 = ABS((this->m_RectOverlapDialog).right - (this->m_RectOverlapDialog).left) * 0.875;
      if (fVar21 < fVar17) {
        CFont::SetScale((float)(float16)ZEXT416((uint)(fVar13 * (fVar21 / fVar17))));
      }
    }
    fVar13 = (float)RsGlobal.screenWidth;
    fVar21 = (float)RsGlobal.screenHeight;
    fVar17 = CFont::GetHeight(false);
    pGVar7 = CText::Get(&TheText,"HUD_OVR");
    CFont::PrintString(fVar13 * 0.5,fVar17 * -2.5 + fVar21 * 0.5,pGVar7);
    CFont::RenderFontBuffer();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x440ee8` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x440eec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 2 | `0x440eec` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x440eec` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x440eec` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x440eec` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x440eec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x440eec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x440eec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x440eec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x440eec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x440ef0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x440ef0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 13 | `0x440ef4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 14 | `0x440ef4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x440ef4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x440ef4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x440ef4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x440ef4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x440ef4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x440ef4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x440ef4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x440ef4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x440f00` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x440f00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 25 | `0x440f10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 26 | `0x440f28` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 27 | `0x440f28` | **CBRANCH** | `` | `(ram, 0x440f2c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x440f28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x440f28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 30 | `0x440f2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x440f2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x440f30` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 33 | `0x440f40` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 34 | `0x440f44` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 35 | `0x440f48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 36 | `0x440f48` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x440f48` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x440f48` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x440f48` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x440f48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x440f48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x440f48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x440f48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x440f48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x440f4c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x440f4c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 47 | `0x440f50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 48 | `0x440f50` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x440f50` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x440f50` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x440f50` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x440f50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x440f50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x440f50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x440f50` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x440f50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x440f54` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x440f54` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 59 | `0x440f58` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 60 | `0x440f64` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 61 | `0x440f64` | **CBRANCH** | `` | `(ram, 0x440f68, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 62 | `0x440f64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x440f64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 64 | `0x440f68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 65 | `0x440f68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x440f70` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 67 | `0x440f74` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x41900000, 4)` | Floating-point multiplication |
| 68 | `0x440f84` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 69 | `0x440f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 70 | `0x440f88` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x440f88` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x440f88` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x440f88` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x440f88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x440f88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x440f88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x440f88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x440f88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x440f8c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x440f8c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 81 | `0x440f90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 82 | `0x440f90` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x440f90` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x440f90` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x440f90` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x440f90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x440f90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x440f90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x440f90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x440f90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x440fa4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x440fa4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 93 | `0x440fac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (const, 0xc1900000, 4)` | Floating-point multiplication |
| 94 | `0x440fb8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 95 | `0x440fcc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 96 | `0x440fcc` | **CBRANCH** | `` | `(ram, 0x440fd0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x440fcc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x440fcc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 99 | `0x440fd0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x440fd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x440fd4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 102 | `0x440fd8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 103 | `0x440fdc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x51a0, 4), (const, 0x40466666, 4)` | Floating-point multiplication |
| 104 | `0x440fe0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 105 | `0x440fe4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 106 | `0x440fe4` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 107 | `0x440fe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 108 | `0x440fe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x441000` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 110 | `0x441004` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 111 | `0x441004` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x441004` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x441004` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x441004` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x441004` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x441004` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x441004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x441004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x441004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x441008` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x441008` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 122 | `0x44100c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 123 | `0x44100c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x44100c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x44100c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x44100c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x44100c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x44100c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x44100c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x44100c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x44100c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x44100c` | **COPY** | `(unique, 0x10001214, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 133 | `0x441018` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x441018` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 135 | `0x441020` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 136 | `0x441034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ff, 8), (register, 0x5100, 4)` | Store value to memory address |
| 137 | `0x441034` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x441034` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x441034` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x441034` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x441034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x441034` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x441034` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x441034` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x441038` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 146 | `0x441038` | **CBRANCH** | `` | `(ram, 0x44103c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x441038` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x441038` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 149 | `0x44103c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10001214, 4)` | P-code operation |
| 150 | `0x44103c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x441040` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x441044` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x51a0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 153 | `0x441048` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 154 | `0x441058` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 155 | `0x441060` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 156 | `0x441060` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 157 | `0x441064` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 158 | `0x441064` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x441068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 160 | `0x441068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 161 | `0x441068` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x441068` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x441068` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x441068` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x441068` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x441068` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x441068` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x441068` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x441068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x441068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x441068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x441068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x441068` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x441068` | **PTRSUB** | `(unique, 0x10000a17, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x441068` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x441068` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x441070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x441070` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x441070` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x441070` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x441070` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x441070` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x441070` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x441070` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x441070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x441078` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 187 | `0x44107c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 188 | `0x44107c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x44107c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x44107c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x44107c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x44107c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x44107c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x44107c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x44107c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x44107c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x441080` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x441080` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 199 | `0x441084` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 200 | `0x441084` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x441084` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x441084` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x441084` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x441084` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x441084` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x441084` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x441084` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x441084` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x441088` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x441088` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 211 | `0x44108c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 212 | `0x4410a0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 213 | `0x4410a0` | **CBRANCH** | `` | `(ram, 0x4410a4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4410a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x4410a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 216 | `0x4410a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 217 | `0x4410a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4410ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 219 | `0x4410b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 220 | `0x4410b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 221 | `0x4410c0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 222 | `0x4410c4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 223 | `0x4410c8` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 224 | `0x4410cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 225 | `0x4410cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 226 | `0x4410d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 227 | `0x4410d4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4410d4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4410d4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4410d4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4410d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4410d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4410d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4410d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4410d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4410d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x4410d8` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 238 | `0x4410dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 239 | `0x4410dc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4410dc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4410dc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4410dc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4410dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4410dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4410dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4410dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4410dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4410e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x4410e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 250 | `0x4410e4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 251 | `0x4410f4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 252 | `0x4410f4` | **CBRANCH** | `` | `(ram, 0x4410f8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4410f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x4410f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 255 | `0x4410f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x441100` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 257 | `0x441104` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 258 | `0x441108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 259 | `0x441108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x441110` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 261 | `0x441114` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 262 | `0x441118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 263 | `0x441118` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 264 | `0x44111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 265 | `0x44111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 266 | `0x44111c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x44111c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x44111c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x44111c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x44111c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x44111c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x44111c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x44111c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x44111c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x44111c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x44111c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x44111c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x44111c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x44111c` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x44111c` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x44111c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x441120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 283 | `0x441120` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x441120` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x441120` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x441120` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x441120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x441120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x441120` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x441120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x44112c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 292 | `0x44112c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x44112c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x44112c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x44112c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x44112c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x44112c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x44112c` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x44112c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a67, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x441134` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 301 | `0x441138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 302 | `0x441138` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x441138` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x441138` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x441138` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x441138` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x441138` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x441138` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x441138` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x441138` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x44113c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x44113c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 313 | `0x441140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 314 | `0x441140` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x441140` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x441140` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x441140` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x441140` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x441140` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x441140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x441140` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x441140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x441148` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 324 | `0x441148` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 325 | `0x44114c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 326 | `0x441164` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 327 | `0x441168` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 328 | `0x441168` | **CBRANCH** | `` | `(ram, 0x44116c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 329 | `0x441168` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x441168` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 331 | `0x44116c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x441170` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 333 | `0x441178` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 334 | `0x44117c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 335 | `0x441180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 336 | `0x441180` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x44118c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 338 | `0x441194` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 339 | `0x441198` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 340 | `0x441198` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x44119c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 342 | `0x4411a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 343 | `0x4411a0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4411a0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4411a0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4411a0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4411a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4411a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4411a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4411a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4411a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4411a4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x4411a4` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 354 | `0x4411a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 355 | `0x4411a8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4411a8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4411a8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4411a8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4411a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4411a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4411a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4411a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4411a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4411ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 365 | `0x4411ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 366 | `0x4411b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 367 | `0x4411c4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 368 | `0x4411c4` | **CBRANCH** | `` | `(ram, 0x4411c8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 369 | `0x4411c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x4411c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 371 | `0x4411c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4411cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 373 | `0x4411d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 374 | `0x4411d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a77, 8)` | Load value from memory address |
| 375 | `0x4411d4` | **PTRSUB** | `(unique, 0x10000a77, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4411d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 377 | `0x4411d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x4411e0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 379 | `0x4411e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 380 | `0x4411ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 381 | `0x4411f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 382 | `0x4411f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 383 | `0x4411fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a87, 8), (register, 0x5100, 4)` | Store value to memory address |
| 384 | `0x4411fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 385 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4411fc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4411fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4411fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4411fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4411fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4411fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4411fc` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4411fc` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4411fc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x441200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 402 | `0x441200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 403 | `0x441200` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x441200` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x441200` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x441200` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x441200` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x441200` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x441200` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x441200` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x441200` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x441200` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x441200` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x441200` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x441200` | **PTRSUB** | `(unique, 0x10000a9f, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x441200` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x441200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a9f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x441200` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000aaf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x441204` | **CBRANCH** | `` | `(ram, 0x44120c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x441208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x44120c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x44120c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x441220` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000121c, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 424 | `0x441220` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x441220` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x441220` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x441220` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x441220` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x441220` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x441220` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x441220` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x441220` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x441220` | **CAST** | `(unique, 0x1000121c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 434 | `0x441224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x441238` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000122c, 8), (const, 0x99, 1), (const...` | Direct function call |
| 436 | `0x441238` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x441238` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x441238` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x441238` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x441238` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x441238` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x441238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x441238` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x441238` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x441238` | **PTRSUB** | `(unique, 0x10001224, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 446 | `0x441238` | **CAST** | `(unique, 0x1000122c, 8)` | `(unique, 0x10001224, 8)` | Type cast without changing bit representation |
| 447 | `0x44123c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x441250` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 449 | `0x441250` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x441250` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x441250` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x441250` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x441250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x441250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x441250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x441250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x441250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x441254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x441268` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 460 | `0x441268` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x441268` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x441268` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x441268` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x441268` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x441268` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x441268` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x441268` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x441268` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x44126c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x441270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x441274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x441278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x441280` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x40a0, 8), (unique, 0x10001234, 8), (...` | Direct function call |
| 474 | `0x441280` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x441280` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x441280` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x441280` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x441280` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x441280` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x441280` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x441280` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x441280` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x441280` | **CAST** | `(unique, 0x10001234, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 484 | `0x441280` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x441280` | **CAST** | `(unique, 0x10001244, 8)` | `(unique, 0x1000123c, 8)` | Type cast without changing bit representation |
| 486 | `0x441284` | **CALL** | `` | `(ram, 0x3274f0, 8)` | Direct function call |
| 487 | `0x441284` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x441284` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x441284` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x441284` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x441284` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x441284` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x441284` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x441284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x441284` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x441290` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 497 | `0x441290` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x441290` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x441290` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x441290` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x441290` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x441290` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x441290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x441290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x441290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x441298` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 507 | `0x441298` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x441298` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x441298` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x441298` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x441298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x441298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x441298` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x441298` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x441298` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x44129c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x44129c` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x44129c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4412a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b1f, 8)` | Load value from memory address |
| 520 | `0x4412a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4412a0` | **PTRSUB** | `(unique, 0x10000b1f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4412a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 523 | `0x4412ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 524 | `0x4412b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 525 | `0x4412b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000124c, 4)` | Zero-extend integer to a larger bit-width |
| 526 | `0x4412b0` | **CAST** | `(unique, 0x1000124c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 527 | `0x4412b4` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 528 | `0x4412b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001250, 16)` | P-code operation |
| 529 | `0x4412b4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4412b4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4412b4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4412b4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4412b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4412b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4412b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4412b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4412b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4412b4` | **CAST** | `(unique, 0x10001250, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 539 | `0x4412bc` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 540 | `0x4412bc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4412bc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4412bc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4412bc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4412bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4412bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4412bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4412bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4412bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4412c4` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 550 | `0x4412c4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4412c4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4412c4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4412c4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4412c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4412c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4412c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4412c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4412c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4412cc` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 560 | `0x4412cc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4412cc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4412cc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4412cc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4412cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4412cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4412cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4412cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4412cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4412d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x4412d0` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4412d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b27, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4412d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 573 | `0x4412d4` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4412d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b37, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4412e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 576 | `0x4412e4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 577 | `0x4412e8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 578 | `0x4412ec` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001260, 4)` | Zero-extend integer to a larger bit-width |
| 579 | `0x4412ec` | **CAST** | `(unique, 0x10001260, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 580 | `0x4412f0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 581 | `0x4412f0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001264, 16)` | P-code operation |
| 582 | `0x4412f0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4412f0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4412f0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4412f0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4412f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4412f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4412f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4412f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4412f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4412f0` | **CAST** | `(unique, 0x10001264, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 592 | `0x441304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000997, 8), (unique, 0x10000907, 8)` | Direct function call |
| 593 | `0x441304` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x441304` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x441304` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x441304` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x441304` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x441304` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x441304` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x441304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x441304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x441304` | **COPY** | `(unique, 0x10000907, 8)` | `(const, 0x8391b4, 8)` | Direct copy/assignment of a value |
| 603 | `0x441304` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x441308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 605 | `0x441308` | **CBRANCH** | `` | `(ram, 0x441344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x441314` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 607 | `0x441314` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x441314` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x441314` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x441314` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x441314` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x441314` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x441314` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x441314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x441314` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x441318` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 617 | `0x441318` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x441318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x44131c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5f, 8)` | Load value from memory address |
| 620 | `0x44131c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x44131c` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x441320` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 623 | `0x441324` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 624 | `0x441328` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 625 | `0x441330` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 626 | `0x441330` | **CBRANCH** | `` | `(ram, 0x441344, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 627 | `0x441334` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 628 | `0x441338` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 629 | `0x44133c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001274, 4)` | Zero-extend integer to a larger bit-width |
| 630 | `0x44133c` | **CAST** | `(unique, 0x10001274, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 631 | `0x441340` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 632 | `0x441340` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001278, 16)` | P-code operation |
| 633 | `0x441340` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x441340` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x441340` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x441340` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x441340` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x441340` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x441340` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x441340` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x441340` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x441340` | **CAST** | `(unique, 0x10001278, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 643 | `0x441344` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x441344` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x441344` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x441344` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x441344` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x441344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x441344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x441344` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x441344` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x441344` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x441354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000099f, 8), (unique, 0x1000091f, 8)` | Direct function call |
| 654 | `0x441354` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x441354` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x441354` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x441354` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x441354` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x441354` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x441354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x441354` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x441354` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x441354` | **COPY** | `(unique, 0x1000091f, 8)` | `(const, 0x8391bc, 8)` | Direct copy/assignment of a value |
| 664 | `0x441354` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x441358` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 666 | `0x441358` | **CBRANCH** | `` | `(ram, 0x441394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 667 | `0x441364` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 668 | `0x441364` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x441364` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x441364` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x441364` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x441364` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x441364` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x441364` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x441364` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x441364` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x441368` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 678 | `0x441368` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x441368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b67, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x44136c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7f, 8)` | Load value from memory address |
| 681 | `0x44136c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x44136c` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x441370` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 684 | `0x441374` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 685 | `0x441378` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 686 | `0x441380` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 687 | `0x441380` | **CBRANCH** | `` | `(ram, 0x441394, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 688 | `0x441384` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 689 | `0x441388` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 690 | `0x44138c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001288, 4)` | Zero-extend integer to a larger bit-width |
| 691 | `0x44138c` | **CAST** | `(unique, 0x10001288, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 692 | `0x441390` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 693 | `0x441390` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000128c, 16)` | P-code operation |
| 694 | `0x441390` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x441390` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x441390` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x441390` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x441390` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x441390` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x441390` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x441390` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x441390` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x441390` | **CAST** | `(unique, 0x1000128c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 704 | `0x441394` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x441394` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x441394` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x441394` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x441394` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x441394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x441394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x441394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x441394` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x441394` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4413a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009a7, 8), (unique, 0x1000092f, 8)` | Direct function call |
| 715 | `0x4413a4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4413a4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4413a4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4413a4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4413a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4413a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4413a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4413a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4413a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4413a4` | **COPY** | `(unique, 0x1000092f, 8)` | `(const, 0x8391c4, 8)` | Direct copy/assignment of a value |
| 725 | `0x4413a4` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x4413a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 727 | `0x4413a8` | **CBRANCH** | `` | `(ram, 0x4413e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 728 | `0x4413b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 729 | `0x4413b4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4413b4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4413b4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4413b4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4413b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4413b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4413b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4413b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4413b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4413b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 739 | `0x4413b8` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4413b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4413bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9f, 8)` | Load value from memory address |
| 742 | `0x4413bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4413bc` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x4413c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 745 | `0x4413c4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 746 | `0x4413c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 747 | `0x4413d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 748 | `0x4413d0` | **CBRANCH** | `` | `(ram, 0x4413e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 749 | `0x4413d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 750 | `0x4413d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 751 | `0x4413d8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000129c, 4)` | Zero-extend integer to a larger bit-width |
| 752 | `0x4413d8` | **CAST** | `(unique, 0x1000129c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 753 | `0x4413dc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 754 | `0x4413dc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100012a0, 16)` | P-code operation |
| 755 | `0x4413dc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4413dc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4413dc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4413dc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4413dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4413dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4413dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4413dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4413dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4413dc` | **CAST** | `(unique, 0x100012a0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 765 | `0x4413e0` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4413e0` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4413e0` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4413e0` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x4413e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4413e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x4413e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4413e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4413e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4413e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4413f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 776 | `0x4413f4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4413f4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4413f4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4413f4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4413f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4413f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4413f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4413f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4413f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4413f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4413fc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 787 | `0x4413fc` | **SUBPIECE** | `(unique, 0x100012b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 788 | `0x4413fc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4413fc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4413fc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4413fc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4413fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4413fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4413fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4413fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4413fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4413fc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100012b0, 4)` | Type cast without changing bit representation |
| 798 | `0x441400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x441414` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 800 | `0x441414` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x441414` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x441414` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x441414` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x441414` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x441414` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x441414` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x441414` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x441414` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x441418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x44141c` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 811 | `0x44141c` | **SUBPIECE** | `(unique, 0x100012b4, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 812 | `0x44141c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x44141c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x44141c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x44141c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x44141c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x44141c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x44141c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x44141c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x44141c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x44141c` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100012b4, 4)` | Type cast without changing bit representation |
| 822 | `0x441420` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 823 | `0x441420` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 824 | `0x441420` | **PTRSUB** | `(unique, 0x10000bc7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x441420` | **PTRSUB** | `(unique, 0x10000bd7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x441420` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bc7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x441420` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bd7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x441424` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bef, 8)` | Load value from memory address |
| 829 | `0x441424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x441424` | **PTRSUB** | `(unique, 0x10000bef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x441428` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 832 | `0x441428` | **PTRSUB** | `(unique, 0x10000bf7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x441428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x441434` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 835 | `0x441438` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 836 | `0x44143c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 837 | `0x441440` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 838 | `0x441440` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x441440` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x441440` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x441440` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x441440` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x441440` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x441440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x441440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x441440` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x441454` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 848 | `0x441460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 849 | `0x441460` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 850 | `0x441464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009af, 8), (unique, 0x1000090f, 8)` | Direct function call |
| 851 | `0x441464` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x441464` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x441464` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x441464` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x441464` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x441464` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x441464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x441464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x441464` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x441464` | **COPY** | `(unique, 0x1000090f, 8)` | `(const, 0x8391b4, 8)` | Direct copy/assignment of a value |
| 861 | `0x441464` | **PTRSUB** | `(unique, 0x100009af, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x441470` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 863 | `0x441470` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x441470` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x441470` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x441470` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x441470` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x441470` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x441470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x441470` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x441470` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x441474` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 873 | `0x441474` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x441474` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x441474` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x441474` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x441474` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x441474` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x441474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x441474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x441474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x441478` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 883 | `0x441478` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 884 | `0x441478` | **PTRSUB** | `(unique, 0x10000c07, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x441478` | **PTRSUB** | `(unique, 0x10000c17, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x441478` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x441478` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x44147c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2f, 8)` | Load value from memory address |
| 889 | `0x44147c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x44147c` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x441480` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 892 | `0x441480` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x441480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c37, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x441488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 895 | `0x44148c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 896 | `0x441490` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 897 | `0x441494` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 898 | `0x441494` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x441494` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x441494` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x441494` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x441494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x441494` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x441494` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x441494` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x441494` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x44149c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 908 | `0x4414a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 909 | `0x4414a8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 910 | `0x4414ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009b7, 8), (unique, 0x10000927, 8)` | Direct function call |
| 911 | `0x4414ac` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4414ac` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4414ac` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4414ac` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4414ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4414ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4414ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4414ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4414ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4414ac` | **COPY** | `(unique, 0x10000927, 8)` | `(const, 0x8391bc, 8)` | Direct copy/assignment of a value |
| 921 | `0x4414ac` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x4414b8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 923 | `0x4414b8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4414b8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4414b8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4414b8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4414b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4414b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4414b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4414b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4414b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4414bc` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 933 | `0x4414bc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4414bc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4414bc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4414bc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4414bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4414bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4414bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4414bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4414bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4414c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 943 | `0x4414c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 944 | `0x4414c0` | **PTRSUB** | `(unique, 0x10000c47, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4414c0` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4414c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4414c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x4414c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6f, 8)` | Load value from memory address |
| 949 | `0x4414c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4414c4` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4414c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 952 | `0x4414c8` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x4414c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c77, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4414d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 955 | `0x4414d4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 956 | `0x4414d8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 957 | `0x4414dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 958 | `0x4414dc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4414dc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4414dc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4414dc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4414dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4414dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4414dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4414dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4414dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4414e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 968 | `0x4414f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 969 | `0x4414f0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 970 | `0x4414f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009bf, 8), (unique, 0x10000937, 8)` | Direct function call |
| 971 | `0x4414f4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4414f4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4414f4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4414f4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4414f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4414f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4414f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4414f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4414f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4414f4` | **COPY** | `(unique, 0x10000937, 8)` | `(const, 0x8391c4, 8)` | Direct copy/assignment of a value |
| 981 | `0x4414f4` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x441500` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 983 | `0x441500` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x441500` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x441500` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x441500` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x441500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x441500` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x441500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x441500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x441500` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x441504` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 993 | `0x441504` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x441504` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x441504` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x441504` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x441504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x441504` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x441504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x441504` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x441504` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x441504` | **COPY** | `(unique, 0x10001210, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1003 | `0x441504` | **COPY** | `(unique, 0x10001218, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1004 | `0x44150c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8f, 8), (const, 0x0, 4)` | Store value to memory address |
| 1005 | `0x44150c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x44150c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x44150c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x44150c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x44150c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x44150c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x718, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x44150c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x44150c` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x44151c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10001210, 4)` | P-code operation |
| 1014 | `0x441520` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10001218, 4)` | P-code operation |
| 1015 | `0x441524` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1016 | `0x441528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 1017 | `0x441528` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1018 | `0x44152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1019 | `0x44152c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1020 | `0x44152c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x44152c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x44152c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x44152c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x44152c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x44152c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x44152c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x44152c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x44152c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x44152c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x44152c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x44152c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x44152c` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x44152c` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x44152c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c97, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x44152c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000ca7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x441530` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1037 | `0x441538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1038 | `0x441538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1039 | `0x441538` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x441538` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x441538` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x441538` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x441538` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x441538` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x441538` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x441538` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x441538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x441538` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x441538` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x441538` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x441538` | **PTRSUB** | `(unique, 0x10000cb7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x441538` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x441538` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cb7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x441538` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000cc7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x44153c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1056 | `0x44153c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cef, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1057 | `0x44153c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x44153c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x44153c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x44153c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x44153c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x44153c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x44153c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x44153c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x44153c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x44153c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x44153c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x44153c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x44153c` | **PTRSUB** | `(unique, 0x10000cd7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x44153c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x44153c` | **PTRSUB** | `(unique, 0x10000cef, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x44153c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cd7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x441540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1074 | `0x441540` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x441540` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x441540` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x441540` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x441540` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x441540` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x441540` | **PTRSUB** | `(unique, 0x10000cf7, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x441540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x441544` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x0, 1)` | Direct function call |
| 1083 | `0x441544` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x441544` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x441544` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x441544` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x441544` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x441544` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x441544` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x441544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x441544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x441548` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1093 | `0x441548` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x441548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x44154c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1096 | `0x44154c` | **PTRSUB** | `(unique, 0x10000d17, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x44154c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d17, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x441558` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1099 | `0x44155c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1100 | `0x441560` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3d19999a, 4)` | Floating-point multiplication |
| 1101 | `0x441564` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100012b8, 4)` | Zero-extend integer to a larger bit-width |
| 1102 | `0x441564` | **CAST** | `(unique, 0x100012b8, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 1103 | `0x441568` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1104 | `0x441568` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100012bc, 16)` | P-code operation |
| 1105 | `0x441568` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x441568` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x441568` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x441568` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x441568` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x441568` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x441568` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x441568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x441568` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x441568` | **CAST** | `(unique, 0x100012bc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1115 | `0x441578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009c7, 8), (unique, 0x1000093f, 8)` | Direct function call |
| 1116 | `0x441578` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x441578` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x441578` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x441578` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x441578` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x441578` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x441578` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x441578` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x441578` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x441578` | **COPY** | `(unique, 0x1000093f, 8)` | `(const, 0x8391cc, 8)` | Direct copy/assignment of a value |
| 1126 | `0x441578` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x44157c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1128 | `0x44157c` | **CBRANCH** | `` | `(ram, 0x4415b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x441588` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1130 | `0x441588` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x441588` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x441588` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x441588` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x441588` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x441588` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x441588` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x441588` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x441588` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x786, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x44158c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1140 | `0x44158c` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x44158c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x441590` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3f, 8)` | Load value from memory address |
| 1143 | `0x441590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x441590` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x441594` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1146 | `0x441598` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1147 | `0x44159c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 1148 | `0x4415a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1149 | `0x4415a4` | **CBRANCH** | `` | `(ram, 0x4415b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1150 | `0x4415a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1151 | `0x4415ac` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1152 | `0x4415b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100012cc, 4)` | Zero-extend integer to a larger bit-width |
| 1153 | `0x4415b0` | **CAST** | `(unique, 0x100012cc, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 1154 | `0x4415b4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1155 | `0x4415b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100012d0, 16)` | P-code operation |
| 1156 | `0x4415b4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4415b4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4415b4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4415b4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4415b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4415b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4415b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4415b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4415b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4415b4` | **CAST** | `(unique, 0x100012d0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1166 | `0x4415b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4415b8` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4415b8` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4415b8` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4415b8` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4415b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4415b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4415b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4415b8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4415b8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4415c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009cf, 8), (unique, 0x1000094f, 8)` | Direct function call |
| 1177 | `0x4415c8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4415c8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4415c8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4415c8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4415c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4415c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4415c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4415c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4415c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4415c8` | **COPY** | `(unique, 0x1000094f, 8)` | `(const, 0x8391d4, 8)` | Direct copy/assignment of a value |
| 1187 | `0x4415c8` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x4415cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1189 | `0x4415cc` | **CBRANCH** | `` | `(ram, 0x441604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x4415d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 1191 | `0x4415d8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4415d8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4415d8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4415d8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4415d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4415d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4415d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4415d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4415d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4415dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1201 | `0x4415dc` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x4415dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x4415e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5f, 8)` | Load value from memory address |
| 1204 | `0x4415e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x4415e0` | **PTRSUB** | `(unique, 0x10000d5f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x4415e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1207 | `0x4415e8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1208 | `0x4415ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 1209 | `0x4415f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1210 | `0x4415f4` | **CBRANCH** | `` | `(ram, 0x441604, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x4415f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1212 | `0x4415fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1213 | `0x4415fc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100012e0, 4)` | Zero-extend integer to a larger bit-width |
| 1214 | `0x4415fc` | **CAST** | `(unique, 0x100012e0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1215 | `0x441600` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1216 | `0x441600` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100012e4, 16)` | P-code operation |
| 1217 | `0x441600` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x441600` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x441600` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x441600` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x441600` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x441600` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x441600` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x441600` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x441600` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x441600` | **CAST** | `(unique, 0x100012e4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1227 | `0x441604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1228 | `0x441604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1229 | `0x441604` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x441604` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x441604` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x441604` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x441604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x441604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x441604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x441604` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x441604` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x441604` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x441604` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x441604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d67, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x441604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d77, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x441608` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d8f, 8)` | Load value from memory address |
| 1243 | `0x441608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x441608` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x44160c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1246 | `0x44160c` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x44160c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d97, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x441614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1249 | `0x441618` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1250 | `0x44161c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1251 | `0x441620` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1252 | `0x441620` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x441620` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x441620` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x441620` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x441620` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x441620` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x441620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x441620` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x441620` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x834, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x441630` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1262 | `0x44163c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1263 | `0x44163c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1264 | `0x441640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009d7, 8), (unique, 0x10000947, 8)` | Direct function call |
| 1265 | `0x441640` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x441640` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x441640` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x441640` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x441640` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x441640` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x441640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x441640` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x441640` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x441640` | **COPY** | `(unique, 0x10000947, 8)` | `(const, 0x8391cc, 8)` | Direct copy/assignment of a value |
| 1275 | `0x441640` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x44164c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 1277 | `0x44164c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x44164c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x44164c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x44164c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x44164c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x44164c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x44164c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x44164c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x44164c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x441650` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 1287 | `0x441650` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x441650` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x441650` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x441650` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x441650` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x441650` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x441650` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x441650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x441650` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x441654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1297 | `0x441654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1298 | `0x441654` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x441654` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x441654` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000da7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x441654` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000db7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x441658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcf, 8)` | Load value from memory address |
| 1303 | `0x441658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x441658` | **PTRSUB** | `(unique, 0x10000dcf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x44165c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1306 | `0x44165c` | **PTRSUB** | `(unique, 0x10000dd7, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x44165c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x441664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1309 | `0x441668` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1310 | `0x44166c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1311 | `0x441670` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1312 | `0x441670` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x441670` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x441670` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x441670` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x441670` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x441670` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x441670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x441670` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x441670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x441678` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1322 | `0x441684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1323 | `0x441684` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1324 | `0x441688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009df, 8), (unique, 0x10000957, 8)` | Direct function call |
| 1325 | `0x441688` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x441688` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x441688` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x441688` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x441688` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x441688` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x441688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x441688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x441688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x441688` | **COPY** | `(unique, 0x10000957, 8)` | `(const, 0x8391d4, 8)` | Direct copy/assignment of a value |
| 1335 | `0x441688` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x441694` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 1337 | `0x441694` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x441694` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x441694` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x441694` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x441694` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x441694` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x441694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x441694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x441694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x441698` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 1347 | `0x441698` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x441698` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x441698` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x441698` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x441698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x441698` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x441698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x441698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x441698` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4416a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000082f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1357 | `0x4416a8` | **CBRANCH** | `` | `(ram, 0x4416e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1358 | `0x4416a8` | **INT_AND** | `(unique, 0x1000082f, 1)` | `(ram, 0x9be538, 1), (const, 0x1, 1)` | Bitwise AND |
| 1359 | `0x4416b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x1000096f, 8)` | Direct function call |
| 1360 | `0x4416b4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4416b4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4416b4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4416b4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4416b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4416b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4416b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4416b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4416b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4416b4` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(const, 0x0, 8), (const, 0x9be538, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x4416b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1371 | `0x4416b8` | **CBRANCH** | `` | `(ram, 0x4416e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x4416d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000967, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1373 | `0x4416d4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4416d4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4416d4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4416d4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4416d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4416d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4416d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4416d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4416d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4416d4` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(const, 0x0, 8), (const, 0x9be534, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x4416e0` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000977, 8)` | Direct function call |
| 1384 | `0x4416e0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4416e0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4416e0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4416e0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4416e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4416e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4416e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4416e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4416e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4416e0` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(const, 0x0, 8), (const, 0x9be538, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x4416e4` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x4416e4` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x4416e4` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x4416e4` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x4416e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x4416e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x4416e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x4416e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x4416e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x4416f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000830, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1404 | `0x4416f0` | **CBRANCH** | `` | `(ram, 0x44172c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1405 | `0x4416f0` | **INT_AND** | `(unique, 0x10000830, 1)` | `(ram, 0x9be548, 1), (const, 0x1, 1)` | Bitwise AND |
| 1406 | `0x4416fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000987, 8)` | Direct function call |
| 1407 | `0x4416fc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4416fc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4416fc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4416fc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4416fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4416fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4416fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4416fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4416fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4416fc` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(const, 0x0, 8), (const, 0x9be548, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x441700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1418 | `0x441700` | **CBRANCH** | `` | `(ram, 0x44172c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x44171c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000097f, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1420 | `0x44171c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x44171c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x44171c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x44171c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x44171c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x44171c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x44171c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x44171c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x44171c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x44171c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(const, 0x0, 8), (const, 0x9be540, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x441728` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000098f, 8)` | Direct function call |
| 1431 | `0x441728` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x441728` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x441728` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x441728` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x441728` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x441728` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x441728` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x441728` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x441728` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x441728` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(const, 0x0, 8), (const, 0x9be548, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x44172c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1442 | `0x44172c` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x44172c` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x44172c` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x44172c` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x44172c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x44172c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x44172c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x44172c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x44172c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x441730` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1452 | `0x441748` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x441748` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x441748` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x441748` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x441748` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x441748` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x441748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x441748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x441748` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x441748` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x441748` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x44174c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1464 | `0x44174c` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x44174c` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10000dff, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x44174c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001130, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x441750` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1468 | `0x441750` | **CBRANCH** | `` | `(ram, 0x4418a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1469 | `0x441754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e0f, 8)` | Load value from memory address |
| 1470 | `0x441754` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x441758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1472 | `0x441758` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x441758` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(unique, 0x10000e1f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x441758` | **INT_ADD** | `(unique, 0x100012fc, 8)` | `(unique, 0x100012f4, 8), (register, 0x40b8, 8)` | Integer addition |
| 1475 | `0x441758` | **CAST** | `(unique, 0x100012f4, 8)` | `(unique, 0x10001148, 8)` | Type cast without changing bit representation |
| 1476 | `0x441758` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012fc, 8)` | Type cast without changing bit representation |
| 1477 | `0x44175c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 1478 | `0x441760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1479 | `0x441760` | **CBRANCH** | `` | `(ram, 0x4418a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x441764` | **INT_ADD** | `(unique, 0x10000e2f, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 1481 | `0x441764` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x441764` | **INT_ADD** | `(unique, 0x1000130c, 8)` | `(unique, 0x10001304, 8), (unique, 0x10000e2f, 8)` | Integer addition |
| 1483 | `0x441764` | **CAST** | `(unique, 0x10001304, 8)` | `(unique, 0x10000e37, 8)` | Type cast without changing bit representation |
| 1484 | `0x441764` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000130c, 8)` | Type cast without changing bit representation |
| 1485 | `0x441768` | **LOAD** | `(unique, 0x1000083d, 8)` | `(const, 0x1b1, 4), (unique, 0x10001314, 8)` | Load value from memory address |
| 1486 | `0x441768` | **LOAD** | `(unique, 0x10000845, 8)` | `(const, 0x1b1, 4), (unique, 0x1000131c, 8)` | Load value from memory address |
| 1487 | `0x441768` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x441768` | **PTRADD** | `(unique, 0x1000084d, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x441768` | **CAST** | `(unique, 0x10001314, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 1490 | `0x441768` | **CAST** | `(unique, 0x1000131c, 8)` | `(unique, 0x1000084d, 8)` | Type cast without changing bit representation |
| 1491 | `0x441774` | **PTRADD** | `(unique, 0x10001324, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x441774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001324, 8)` | Type cast without changing bit representation |
| 1493 | `0x44177c` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000083d, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1494 | `0x44177c` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10001200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1495 | `0x44177c` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1496 | `0x44177c` | **SUBPIECE** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10001208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1497 | `0x44177c` | **INT_RIGHT** | `(unique, 0x10001200, 8)` | `(unique, 0x1000132c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1498 | `0x44177c` | **INT_RIGHT** | `(unique, 0x10001208, 8)` | `(unique, 0x10001334, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1499 | `0x44177c` | **CAST** | `(unique, 0x1000132c, 8)` | `(unique, 0x1000083d, 8)` | Type cast without changing bit representation |
| 1500 | `0x44177c` | **CAST** | `(unique, 0x10001334, 8)` | `(unique, 0x10000845, 8)` | Type cast without changing bit representation |
| 1501 | `0x441780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1502 | `0x441780` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1503 | `0x441780` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1504 | `0x441780` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1505 | `0x441784` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 1506 | `0x441784` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 1507 | `0x441784` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 1508 | `0x441784` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1509 | `0x441784` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x500c, 4)` | Direct copy/assignment of a value |
| 1510 | `0x441784` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5008, 4)` | Direct copy/assignment of a value |
| 1511 | `0x441788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e47, 8)` | Load value from memory address |
| 1512 | `0x441788` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x441788` | **PTRADD** | `(unique, 0x1000133c, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1514 | `0x441788` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000133c, 8)` | Type cast without changing bit representation |
| 1515 | `0x44178c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1516 | `0x44178c` | **CBRANCH** | `` | `(ram, 0x4417d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x441790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x4417a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000134c, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1519 | `0x4417a4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4417a4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4417a4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4417a4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4417a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4417a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4417a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4417a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4417a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4417a4` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1529 | `0x4417a4` | **CAST** | `(unique, 0x1000134c, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 1530 | `0x4417a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x4417ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x4417b4` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1533 | `0x4417b4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4417b4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4417b4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4417b4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4417b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4417b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4417b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4417b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4417b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4417b4` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1543 | `0x4417b4` | **CAST** | `(unique, 0x1000135c, 8)` | `(unique, 0x10001354, 8)` | Type cast without changing bit representation |
| 1544 | `0x4417b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1545 | `0x4417b8` | **PTRADD** | `(unique, 0x10001364, 8)` | `(unique, 0x24100, 8), (const, 0x25, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x4417b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001364, 8)` | Type cast without changing bit representation |
| 1547 | `0x4417c0` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x4417c0` | **INT_SUB** | `(unique, 0x10001158, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Integer subtraction |
| 1549 | `0x4417c0` | **PTRADD** | `(unique, 0x10001160, 8)` | `(unique, 0x10000e6f, 8), (unique, 0x10001158, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 1550 | `0x4417c0` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10001160, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x4417c4` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000835, 8), (const, 0x25, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1552 | `0x4417c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1553 | `0x4417c8` | **CBRANCH** | `` | `(ram, 0x4417e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x4417d0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001384, 4)` | Direct copy/assignment of a value |
| 1555 | `0x4417d0` | **CAST** | `(unique, 0x10001384, 4)` | `(ram, 0x9be534, 4)` | Type cast without changing bit representation |
| 1556 | `0x4417d4` | **BRANCH** | `` | `(ram, 0x441810, 1)` | Unconditional jump to target address |
| 1557 | `0x4417e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1558 | `0x4417e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000136c, 4)` | Zero-extend integer to a larger bit-width |
| 1559 | `0x4417e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x4417e0` | **CAST** | `(unique, 0x1000136c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1561 | `0x4417e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1562 | `0x4417e8` | **CBRANCH** | `` | `(ram, 0x4417f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1563 | `0x4417f0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001380, 4)` | Direct copy/assignment of a value |
| 1564 | `0x4417f0` | **CAST** | `(unique, 0x10001380, 4)` | `(ram, 0x9be540, 4)` | Type cast without changing bit representation |
| 1565 | `0x4417f4` | **BRANCH** | `` | `(ram, 0x441810, 1)` | Unconditional jump to target address |
| 1566 | `0x4417f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x44180c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10001378, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1568 | `0x44180c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x44180c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x44180c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x44180c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x44180c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x44180c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x44180c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x44180c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x44180c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x44180c` | **PTRSUB** | `(unique, 0x10001370, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1578 | `0x44180c` | **CAST** | `(unique, 0x10001378, 8)` | `(unique, 0x10001370, 8)` | Type cast without changing bit representation |
| 1579 | `0x441810` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x441810` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x441810` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x441810` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x441810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x441810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x441810` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x441810` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x441810` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x441810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x44181c` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1590 | `0x44181c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x44181c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x44181c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x44181c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x44181c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x44181c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x44181c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x44181c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x44181c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x99c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x44181c` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1600 | `0x44181c` | **CAST** | `(unique, 0x10001390, 8)` | `(unique, 0x10001388, 8)` | Type cast without changing bit representation |
| 1601 | `0x441820` | **MULTIEQUAL** | `(unique, 0x10000835, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x441820` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x441820` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x441820` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x441820` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x441820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x441820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x441820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x441820` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x441820` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x441824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x441838` | **PTRSUB** | `(unique, 0x10000eaf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x441838` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(unique, 0x10000eaf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x441838` | **PTRSUB** | `(unique, 0x100011f0, 8)` | `(unique, 0x10001178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x441838` | **INT_ADD** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001398, 8), (register, 0x40b8, 8)` | Integer addition |
| 1616 | `0x441838` | **CAST** | `(unique, 0x10001398, 8)` | `(unique, 0x100011f0, 8)` | Type cast without changing bit representation |
| 1617 | `0x441838` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100013a0, 8)` | Type cast without changing bit representation |
| 1618 | `0x44183c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100013b0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1619 | `0x44183c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x44183c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x44183c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x44183c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x44183c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x44183c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x44183c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x44183c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x44183c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x44183c` | **PTRSUB** | `(unique, 0x100013a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1629 | `0x44183c` | **CAST** | `(unique, 0x100013b0, 8)` | `(unique, 0x100013a8, 8)` | Type cast without changing bit representation |
| 1630 | `0x441840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x441844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x44184c` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1633 | `0x44184c` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x44184c` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x44184c` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x44184c` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x44184c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x44184c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x44184c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x44184c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x44184c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x44184c` | **PTRSUB** | `(unique, 0x100013b8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1643 | `0x44184c` | **CAST** | `(unique, 0x100013c0, 8)` | `(unique, 0x100013b8, 8)` | Type cast without changing bit representation |
| 1644 | `0x441850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100013c8, 8)` | Load value from memory address |
| 1645 | `0x441850` | **CAST** | `(unique, 0x100013c8, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 1646 | `0x441854` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1647 | `0x441854` | **CBRANCH** | `` | `(ram, 0x441864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1648 | `0x44185c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100013e8, 4)` | Direct copy/assignment of a value |
| 1649 | `0x44185c` | **CAST** | `(unique, 0x100013e8, 4)` | `(ram, 0x9be534, 4)` | Type cast without changing bit representation |
| 1650 | `0x441860` | **BRANCH** | `` | `(ram, 0x441894, 1)` | Unconditional jump to target address |
| 1651 | `0x441864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1652 | `0x441864` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100013d0, 4)` | Zero-extend integer to a larger bit-width |
| 1653 | `0x441864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x441864` | **CAST** | `(unique, 0x100013d0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1655 | `0x441868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1656 | `0x44186c` | **CBRANCH** | `` | `(ram, 0x44187c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x441874` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100013e4, 4)` | Direct copy/assignment of a value |
| 1658 | `0x441874` | **CAST** | `(unique, 0x100013e4, 4)` | `(ram, 0x9be540, 4)` | Type cast without changing bit representation |
| 1659 | `0x441878` | **BRANCH** | `` | `(ram, 0x441894, 1)` | Unconditional jump to target address |
| 1660 | `0x44187c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x441890` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100013dc, 8), (const, 0xff, 1), (const...` | Direct function call |
| 1662 | `0x441890` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x441890` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x441890` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x441890` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x441890` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x441890` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x441890` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x441890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x441890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x441890` | **PTRSUB** | `(unique, 0x100013d4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1672 | `0x441890` | **CAST** | `(unique, 0x100013dc, 8)` | `(unique, 0x100013d4, 8)` | Type cast without changing bit representation |
| 1673 | `0x441894` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x441894` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x441894` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x441894` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x441894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x441894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x441894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x441894` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x441894` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x441894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x4418a0` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 1684 | `0x4418a0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4418a0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4418a0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4418a0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4418a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4418a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4418a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4418a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4418a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4418a0` | **PTRSUB** | `(unique, 0x100013ec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1694 | `0x4418a0` | **CAST** | `(unique, 0x100013f4, 8)` | `(unique, 0x100013ec, 8)` | Type cast without changing bit representation |
| 1695 | `0x4418a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Integer addition |
| 1696 | `0x4418a4` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x4418a4` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x4418a4` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x4418a4` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x4418a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x4418a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4418a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x4418a4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4418a4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x4418a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x390, 8)` | Integer inequality comparison (!=) |
| 1706 | `0x4418ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 1707 | `0x4418b0` | **CBRANCH** | `` | `(ram, 0x441748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x4418b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1709 | `0x4418b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52d, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x4418b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1711 | `0x4418b8` | **CBRANCH** | `` | `(ram, 0x441b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1712 | `0x4418c0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1713 | `0x4418c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1714 | `0x4418c4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4418c4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4418c4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4418c4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4418c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4418c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4418c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4418c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4418c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4418c8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1724 | `0x4418c8` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1725 | `0x4418cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1726 | `0x4418cc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4418cc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4418cc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4418cc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4418cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4418cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4418cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4418cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4418cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4418d0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1736 | `0x4418d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1737 | `0x4418d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1738 | `0x4418ec` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1739 | `0x4418ec` | **CBRANCH** | `` | `(ram, 0x4418f0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1740 | `0x4418ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1741 | `0x4418ec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1742 | `0x4418f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x4418f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1744 | `0x4418f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1745 | `0x4418fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 1746 | `0x441900` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1747 | `0x441900` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1748 | `0x441908` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1749 | `0x44190c` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1750 | `0x441910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1751 | `0x441910` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x441910` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x441910` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x441910` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x441910` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x441910` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x441910` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x441910` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x441910` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x441914` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1761 | `0x441914` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1762 | `0x441918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1763 | `0x441918` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x441918` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x441918` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x441918` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x441918` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x441918` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x441918` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x441918` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x441918` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x44191c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1773 | `0x44191c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1774 | `0x441924` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1775 | `0x441938` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1776 | `0x441938` | **CBRANCH** | `` | `(ram, 0x44193c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x441938` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1778 | `0x441938` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1779 | `0x44193c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x441940` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1781 | `0x441944` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1782 | `0x441948` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 1783 | `0x44194c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1784 | `0x44194c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1785 | `0x441954` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1786 | `0x441958` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1787 | `0x441958` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x441958` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x441958` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x441958` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x441958` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x441958` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x441958` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x441958` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x441958` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x44195c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1797 | `0x44195c` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1798 | `0x441960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1799 | `0x441960` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x441960` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x441960` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x441960` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x441960` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x441960` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x441960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x441960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x441960` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x441964` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1809 | `0x441964` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1810 | `0x441968` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1811 | `0x441978` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1812 | `0x441978` | **CBRANCH** | `` | `(ram, 0x44197c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x441978` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1814 | `0x441978` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1815 | `0x44197c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1816 | `0x44197c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x441980` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1818 | `0x441984` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1819 | `0x441988` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 1820 | `0x441990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1821 | `0x441990` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1822 | `0x441994` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1823 | `0x441998` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1824 | `0x441998` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x441998` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x441998` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x441998` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x441998` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x441998` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x441998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x441998` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x441998` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x44199c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1834 | `0x44199c` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1835 | `0x4419a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1836 | `0x4419a0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4419a0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4419a0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4419a0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4419a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4419a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4419a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4419a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4419a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4419a4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1846 | `0x4419a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1847 | `0x4419a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 1848 | `0x4419b8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1849 | `0x4419b8` | **CBRANCH** | `` | `(ram, 0x4419bc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1850 | `0x4419b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1851 | `0x4419b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1852 | `0x4419bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1853 | `0x4419bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x4419c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1855 | `0x4419c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1856 | `0x4419c8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4419c8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4419c8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4419c8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4419c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4419c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4419c8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x4419c8` | **PTRSUB** | `(unique, 0x10000ef7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x4419cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point multiplication |
| 1865 | `0x4419d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1866 | `0x4419d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1867 | `0x4419d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1868 | `0x4419d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1869 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4419d8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4419d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4419d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4419d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4419d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4419d8` | **PTRSUB** | `(unique, 0x10000eff, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x4419d8` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x4419d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x4419d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000f0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1885 | `0x4419e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x4419fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1887 | `0x4419fc` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4419fc` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4419fc` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4419fc` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4419fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4419fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4419fc` | **PTRSUB** | `(unique, 0x10000f27, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x4419fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x441a00` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100013fc, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1896 | `0x441a00` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x441a00` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x441a00` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x441a00` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x441a00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x441a00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x441a00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x441a00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x441a00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x441a00` | **CAST** | `(unique, 0x100013fc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1906 | `0x441a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x441a18` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000140c, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 1908 | `0x441a18` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x441a18` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x441a18` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x441a18` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x441a18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x441a18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x441a18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x441a18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x441a18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x441a18` | **PTRSUB** | `(unique, 0x10001404, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1918 | `0x441a18` | **CAST** | `(unique, 0x1000140c, 8)` | `(unique, 0x10001404, 8)` | Type cast without changing bit representation |
| 1919 | `0x441a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x441a30` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1921 | `0x441a30` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x441a30` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x441a30` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x441a30` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x441a30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x441a30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x441a30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x441a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x441a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x441a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1931 | `0x441a48` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 1932 | `0x441a48` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x441a48` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x441a48` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x441a48` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x441a48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x441a48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x441a48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x441a48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x441a48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x441a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x441a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x441a54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x441a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x441a60` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x40a0, 8), (unique, 0x10001414, 8), (...` | Direct function call |
| 1946 | `0x441a60` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x441a60` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x441a60` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x441a60` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x441a60` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x441a60` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x441a60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x441a60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x441a60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x441a60` | **CAST** | `(unique, 0x10001414, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1956 | `0x441a60` | **PTRSUB** | `(unique, 0x1000141c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1957 | `0x441a60` | **CAST** | `(unique, 0x10001424, 8)` | `(unique, 0x1000141c, 8)` | Type cast without changing bit representation |
| 1958 | `0x441a68` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 1959 | `0x441a68` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x441a68` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x441a68` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x441a68` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x441a68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x441a68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x441a68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x441a68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x441a68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x441a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1969 | `0x441a6c` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x441a6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x441a70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7f, 8)` | Load value from memory address |
| 1972 | `0x441a70` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x441a74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1974 | `0x441a78` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1975 | `0x441a7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 1976 | `0x441a7c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000142c, 4)` | Zero-extend integer to a larger bit-width |
| 1977 | `0x441a7c` | **CAST** | `(unique, 0x1000142c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1978 | `0x441a80` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1979 | `0x441a80` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001430, 16)` | P-code operation |
| 1980 | `0x441a80` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x441a80` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x441a80` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x441a80` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x441a80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x441a80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x441a80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x441a80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x441a80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x441a80` | **CAST** | `(unique, 0x10001430, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1990 | `0x441a84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x441a98` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xf0, 1), (const, 0...` | Direct function call |
| 1992 | `0x441a98` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x441a98` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x441a98` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x441a98` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x441a98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x441a98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x441a98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x441a98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x441a98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x441a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x441aa0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 2003 | `0x441aa0` | **SUBPIECE** | `(unique, 0x10001440, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2004 | `0x441aa0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x441aa0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x441aa0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x441aa0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x441aa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x441aa0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x441aa0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x441aa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x441aa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x441aa0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001440, 4)` | Type cast without changing bit representation |
| 2014 | `0x441aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x441ab8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 2016 | `0x441ab8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x441ab8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x441ab8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x441ab8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x441ab8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x441ab8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x441ab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x441ab8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x441ab8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x441abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x441ac0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 2027 | `0x441ac0` | **SUBPIECE** | `(unique, 0x10001444, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2028 | `0x441ac0` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x441ac0` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x441ac0` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x441ac0` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x441ac0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x441ac0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x441ac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x441ac0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x441ac0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x441ac0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001444, 4)` | Type cast without changing bit representation |
| 2038 | `0x441ac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2039 | `0x441ac4` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x441ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x441ac8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2042 | `0x441ac8` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x441ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x441ad4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2045 | `0x441ad8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2046 | `0x441adc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3bcccccd, 4)` | Floating-point multiplication |
| 2047 | `0x441ae0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001448, 4)` | Zero-extend integer to a larger bit-width |
| 2048 | `0x441ae0` | **CAST** | `(unique, 0x10001448, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 2049 | `0x441ae4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2050 | `0x441ae4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000144c, 16)` | P-code operation |
| 2051 | `0x441ae4` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x441ae4` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x441ae4` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x441ae4` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x441ae4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x441ae4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x441ae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x441ae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x441ae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x441ae4` | **CAST** | `(unique, 0x1000144c, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2061 | `0x441af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009e7, 8), (unique, 0x10000917, 8)` | Direct function call |
| 2062 | `0x441af8` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x441af8` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x441af8` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x441af8` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x441af8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x441af8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x441af8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x441af8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x441af8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x441af8` | **COPY** | `(unique, 0x10000917, 8)` | `(const, 0x8391b4, 8)` | Direct copy/assignment of a value |
| 2072 | `0x441af8` | **PTRSUB** | `(unique, 0x100009e7, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2073 | `0x441afc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2074 | `0x441afc` | **CBRANCH** | `` | `(ram, 0x441b34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2075 | `0x441b08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 2076 | `0x441b08` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x441b08` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x441b08` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x441b08` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x441b08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x441b08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x441b08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x441b08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x441b08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x441b0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2086 | `0x441b0c` | **PTRSUB** | `(unique, 0x10000fc7, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x441b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x441b10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdf, 8)` | Load value from memory address |
| 2089 | `0x441b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x441b10` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x441b14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2092 | `0x441b18` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 2093 | `0x441b1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f600000, 4)` | Floating-point multiplication |
| 2094 | `0x441b24` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2095 | `0x441b24` | **CBRANCH** | `` | `(ram, 0x441b34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2096 | `0x441b28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2097 | `0x441b2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2098 | `0x441b2c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000145c, 4)` | Zero-extend integer to a larger bit-width |
| 2099 | `0x441b2c` | **CAST** | `(unique, 0x1000145c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2100 | `0x441b30` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2101 | `0x441b30` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001460, 16)` | P-code operation |
| 2102 | `0x441b30` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x441b30` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x441b30` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x441b30` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x441b30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x441b30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x441b30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x441b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x441b30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x441b30` | **CAST** | `(unique, 0x10001460, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2112 | `0x441b34` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x441b34` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x441b34` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x441b34` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x441b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x441b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x441b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x441b34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x441b34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x441b3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2122 | `0x441b40` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2123 | `0x441b44` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2124 | `0x441b48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 2125 | `0x441b48` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x441b48` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x441b48` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x441b48` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x441b48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x441b48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x441b48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x441b48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x441b48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x441b5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0200000, 4)` | Floating-point multiplication |
| 2135 | `0x441b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2136 | `0x441b64` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2137 | `0x441b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009ef, 8), (unique, 0x1000095f, 8)` | Direct function call |
| 2138 | `0x441b68` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x441b68` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x441b68` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x441b68` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x441b68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x441b68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x441b68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x441b68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x441b68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x441b68` | **COPY** | `(unique, 0x1000095f, 8)` | `(const, 0x8391dc, 8)` | Direct copy/assignment of a value |
| 2148 | `0x441b68` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x441b74` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 2150 | `0x441b74` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x441b74` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x441b74` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x441b74` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x441b74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x441b74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x441b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x441b74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x441b74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x441b78` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 2160 | `0x441b78` | **INDIRECT** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x441b78` | **INDIRECT** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x441b78` | **INDIRECT** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x441b78` | **INDIRECT** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x441b78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x441b78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x441b78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x441b78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x441b78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x441b7c` | **MULTIEQUAL** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4), (ram, 0x9be534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x441b7c` | **MULTIEQUAL** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1), (ram, 0x9be538, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x441b7c` | **MULTIEQUAL** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4), (ram, 0x9be540, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x441b7c` | **MULTIEQUAL** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1), (ram, 0x9be548, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x441b7c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x441b7c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x441ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2176 | `0x441ba8` | **COPY** | `(ram, 0x9be534, 4)` | `(ram, 0x9be534, 4)` | Direct copy/assignment of a value |
| 2177 | `0x441ba8` | **COPY** | `(ram, 0x9be538, 1)` | `(ram, 0x9be538, 1)` | Direct copy/assignment of a value |
| 2178 | `0x441ba8` | **COPY** | `(ram, 0x9be540, 4)` | `(ram, 0x9be540, 4)` | Direct copy/assignment of a value |
| 2179 | `0x441ba8` | **COPY** | `(ram, 0x9be548, 1)` | `(ram, 0x9be548, 1)` | Direct copy/assignment of a value |
| 2180 | `0x441ba8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2181 | `0x441ba8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x10001210, 4) | ? | — | 1830 | 22914 | 21084 |
| RVar2 | (unique, 0x10001214, 4) | ? | — | 508 | 22915 | 22407 |
| pcVar1 | (unique, 0xbc00, 8) | ? | — | 2431 | 22955 | 20524 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 2552 | 6314 | 3762 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 2552 | 22887 | 20335 |
| uVar12 | (register, 0x40c0, 8) | ? | — | 2318 | 6314 | 3996 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 2535 | 6313 | 3778 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 2535 | 22907 | 20372 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 2317 | 6313 | 3996 |
| fVar14 | (register, 0x5020, 4) | ? | — | 789 | 794 | 5 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1061 | 1066 | 5 |
| fVar14 | (register, 0x5180, 4) | ? | — | 2876 | 2941 | 65 |
| fVar13 | (register, 0x5000, 4) | ? | — | 161 | 17173 | 17012 |
| fVar13 | (register, 0x5000, 4) | ? | — | 17173 | 17181 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 17173 | 17177 | 4 |
| fVar13 | (register, 0x5000, 4) | ? | — | 246 | 17185 | 16939 |
| fVar13 | (register, 0x5000, 4) | ? | — | 17185 | 17193 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 17185 | 17189 | 4 |
| fVar13 | (register, 0x5000, 4) | ? | — | 261 | 1091 | 830 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1583 | 1607 | 24 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1667 | 1686 | 19 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1738 | 1757 | 19 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1830 | 1851 | 21 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2065 | 2084 | 19 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2139 | 2158 | 19 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2650 | 17310 | 14660 |
| fVar13 | (register, 0x5000, 4) | ? | — | 17310 | 17318 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 17310 | 17314 | 4 |
| fVar13 | (register, 0x5000, 4) | ? | — | 3303 | 3308 | 5 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1512 | 16669 | 15157 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1435 | 17157 | 15722 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1435 | 22929 | 21494 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1281 | 22925 | 21644 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1358 | 22927 | 21569 |
| fVar13 | (register, 0x5100, 4) | ? | — | 2051 | 16810 | 14759 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1899 | 22935 | 21036 |
| fVar13 | (register, 0x5100, 4) | ? | — | 1974 | 22937 | 20963 |
| fVar13 | (register, 0x5100, 4) | ? | — | 3205 | 22987 | 19782 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1595 | 1617 | 22 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1679 | 1696 | 17 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1750 | 1767 | 17 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2077 | 2094 | 17 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2151 | 2168 | 17 |
| fVar16 | (register, 0x5100, 4) | ? | — | 277 | 382 | 105 |
| fVar16 | (register, 0x5100, 4) | ? | — | 824 | 928 | 104 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 576 | 643 | 67 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 2673 | 2770 | 97 |
| fVar15 | (register, 0x5000, 4) | ? | — | 771 | 17233 | 16462 |
| fVar15 | (register, 0x5000, 4) | ? | — | 17233 | 17241 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 17233 | 17237 | 4 |
| fVar15 | (register, 0x5000, 4) | ? | — | 949 | 957 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2849 | 17334 | 14485 |
| fVar15 | (register, 0x5000, 4) | ? | — | 17334 | 17342 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 17334 | 17338 | 4 |
| fVar15 | (register, 0x5060, 4) | ? | — | 387 | 402 | 15 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1577 | 1617 | 40 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1661 | 1696 | 35 |
| fVar18 | (register, 0x5040, 4) | ? | — | 1732 | 1767 | 35 |
| fVar18 | (register, 0x5040, 4) | ? | — | 2059 | 2094 | 35 |
| fVar18 | (register, 0x5040, 4) | ? | — | 2133 | 2168 | 35 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 323 | 963 | 640 |
| fVar18 | (register, 0x5160, 4) | ? | — | 256 | 323 | 67 |
| fVar18 | (register, 0x5180, 4) | ? | — | 2678 | 2755 | 77 |
| fVar17 | (register, 0x5000, 4) | ? | — | 382 | 17197 | 16815 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17197 | 17205 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17197 | 17201 | 4 |
| fVar17 | (register, 0x5000, 4) | ? | — | 513 | 17209 | 16696 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17209 | 17217 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17209 | 17213 | 4 |
| fVar17 | (register, 0x5000, 4) | ? | — | 643 | 17221 | 16578 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17221 | 17229 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17221 | 17225 | 4 |
| fVar17 | (register, 0x5000, 4) | ? | — | 928 | 17245 | 16317 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17245 | 17253 | 8 |
| fVar17 | (register, 0x5000, 4) | ? | — | 17245 | 17249 | 4 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1310 | 1353 | 43 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1387 | 1430 | 43 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1464 | 1507 | 43 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1623 | 1633 | 10 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1702 | 1704 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1773 | 1775 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1926 | 1969 | 43 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2003 | 2046 | 43 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2100 | 2105 | 5 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2174 | 2176 | 2 |
| fVar17 | (register, 0x5000, 4) | ? | — | 3234 | 3277 | 43 |
| fVar17 | (register, 0x5000, 4) | ? | — | 3319 | 3329 | 10 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1835 | 1859 | 24 |
| fVar17 | (register, 0x5120, 4) | ? | — | 70 | 161 | 91 |
| fVar17 | (register, 0x5120, 4) | ? | — | 187 | 246 | 59 |
| fVar17 | (register, 0x5120, 4) | ? | — | 2569 | 2665 | 96 |
| uVar4 | (register, 0x4000, 4) | ? | — | 76 | 77 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 193 | 194 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 283 | 284 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 434 | 435 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 582 | 583 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 701 | 702 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 830 | 831 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 970 | 971 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2575 | 2576 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2684 | 2685 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2784 | 2785 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2882 | 2883 | 1 |
| RVar3 | (unique, 0x10001218, 4) | ? | — | 1835 | 22916 | 21081 |
| this | (register, 0x4000, 8) | ? | — | 22650 | 22838 | 188 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 1051 | 1079 | 28 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2227 | 2228 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2282 | 2283 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 84 | 92 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 291 | 305 | 14 |
| uVar5 | (register, 0x4000, 4) | ? | — | 442 | 450 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 590 | 591 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 709 | 710 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 838 | 845 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 978 | 979 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 2583 | 2584 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 2692 | 2693 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 2792 | 2793 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 2890 | 2891 | 1 |
| piVar8 | (unique, 0x24100, 8) | ? | — | 17162 | 22944 | 5782 |
| piVar8 | (unique, 0x10000835, 8) | ? | — | 17162 | 22905 | 5743 |
| piVar8 | (register, 0x4048, 8) | ? | — | 17162 | 22889 | 5727 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19350 | 19350 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19350 | 19351 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19351 | 19352 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19352 | 19353 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19353 | 19354 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19354 | 19355 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19355 | 19356 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19356 | 19357 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19357 | 19358 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19358 | 19359 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19359 | 19360 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19360 | 19361 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19361 | 19362 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19362 | 19363 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19363 | 19364 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19364 | 19365 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19365 | 19366 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19366 | 19367 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19367 | 19368 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19368 | 19369 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19369 | 19370 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19370 | 19371 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19371 | 19372 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19372 | 19373 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19373 | 19374 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19374 | 19375 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19375 | 19376 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19376 | 19377 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19377 | 19378 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19378 | 19379 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19379 | 19474 | 95 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19380 | 19474 | 94 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19381 | 19474 | 93 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19382 | 19474 | 92 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19382 | 19473 | 91 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19383 | 19473 | 90 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19384 | 19473 | 89 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19385 | 19473 | 88 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19385 | 19472 | 87 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19386 | 19472 | 86 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19387 | 19472 | 85 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19388 | 19472 | 84 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19388 | 19389 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19389 | 19390 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19390 | 19391 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19391 | 19392 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19392 | 19393 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19393 | 19394 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19394 | 19395 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19395 | 19396 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19396 | 19397 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19397 | 19398 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19398 | 19399 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19399 | 19400 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19400 | 19401 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19401 | 19402 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19402 | 19403 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19403 | 19404 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19404 | 19405 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19405 | 19406 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19406 | 19471 | 65 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19407 | 19471 | 64 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19408 | 19471 | 63 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19409 | 19471 | 62 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19409 | 19470 | 61 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19410 | 19470 | 60 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19411 | 19470 | 59 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19412 | 19470 | 58 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19412 | 19413 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19413 | 19414 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19414 | 19415 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19415 | 19416 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19416 | 19417 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19417 | 19418 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19418 | 19419 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19419 | 19469 | 50 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19420 | 19469 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19421 | 19422 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19422 | 19469 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19423 | 19469 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19423 | 19468 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19424 | 19425 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19425 | 19468 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19467 | 19468 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19465 | 19467 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19349 | 19466 | 117 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19426 | 19427 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19427 | 19464 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19428 | 19464 | 36 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19429 | 19464 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19429 | 19466 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19430 | 19466 | 36 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19430 | 19431 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19431 | 19463 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19432 | 19463 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19433 | 19463 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19433 | 19465 | 32 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19434 | 19467 | 33 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19434 | 19435 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19435 | 19436 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19436 | 19437 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19437 | 19438 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19438 | 19439 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19439 | 19440 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19440 | 19441 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19441 | 19442 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19442 | 19443 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19443 | 19444 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19444 | 19445 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19445 | 19446 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19446 | 19447 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19447 | 19448 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19448 | 19449 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19449 | 19450 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19450 | 19451 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19451 | 19452 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19452 | 19453 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19453 | 19454 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19454 | 19461 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19455 | 19461 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19456 | 19461 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19457 | 19461 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19457 | 19458 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19458 | 19459 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19459 | 19460 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 19460 | 19460 | 0 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1303 | 1310 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1380 | 1387 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1457 | 1464 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1649 | 1657 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1720 | 1728 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1791 | 1799 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1919 | 1926 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 1996 | 2003 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 2121 | 2129 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 2192 | 2200 | 8 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 3227 | 3234 | 7 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 3344 | 3352 | 8 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2509 | 22964 | 20455 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 2429 | 22950 | 20521 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 6310 | 22675 | 16365 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 2460 | 22947 | 20487 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 1196 | 6310 | 5114 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 6310 | 22651 | 16341 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 3086 | 22827 | 19741 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19606 | 19606 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19606 | 19607 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19607 | 19608 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19608 | 19609 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19609 | 19610 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19610 | 19611 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19611 | 19612 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19612 | 19613 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19613 | 19614 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19614 | 19615 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19615 | 19616 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19616 | 19617 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19617 | 19618 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19618 | 19619 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19619 | 19620 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19620 | 19621 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19621 | 19622 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19622 | 19623 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19623 | 19624 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19624 | 19625 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19625 | 19626 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19626 | 19627 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19627 | 19628 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19628 | 19629 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19629 | 19630 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19630 | 19631 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19631 | 19632 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19632 | 19633 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19633 | 19634 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19634 | 19635 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19635 | 19730 | 95 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19636 | 19730 | 94 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19637 | 19730 | 93 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19638 | 19730 | 92 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19638 | 19729 | 91 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19639 | 19729 | 90 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19640 | 19729 | 89 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19641 | 19729 | 88 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19641 | 19728 | 87 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19642 | 19728 | 86 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19643 | 19728 | 85 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19644 | 19728 | 84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19644 | 19645 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19645 | 19646 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19646 | 19647 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19647 | 19648 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19648 | 19649 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19649 | 19650 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19650 | 19651 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19651 | 19652 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19652 | 19653 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19653 | 19654 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19654 | 19655 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19655 | 19656 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19656 | 19657 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19657 | 19658 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19658 | 19659 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19659 | 19660 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19660 | 19661 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19661 | 19662 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19662 | 19727 | 65 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19663 | 19727 | 64 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19664 | 19727 | 63 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19665 | 19727 | 62 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19665 | 19726 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19666 | 19726 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19667 | 19726 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19668 | 19726 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19668 | 19669 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19669 | 19670 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19670 | 19671 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19671 | 19672 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19672 | 19673 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19673 | 19674 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19674 | 19675 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19675 | 19725 | 50 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19676 | 19725 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19677 | 19678 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19678 | 19725 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19679 | 19725 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19679 | 19724 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19680 | 19681 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19681 | 19724 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19723 | 19724 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19682 | 19723 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19682 | 19683 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19683 | 19684 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2448 | 19720 | 17272 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3499 | 19720 | 16221 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19684 | 19720 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19685 | 19720 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19685 | 19722 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19686 | 19722 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19686 | 19687 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19687 | 19688 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 2519 | 19719 | 17200 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3458 | 19719 | 16261 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19688 | 19719 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19689 | 19719 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19689 | 19721 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19690 | 19723 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19690 | 19691 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19691 | 19692 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19692 | 19693 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19693 | 19694 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19694 | 19695 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19695 | 19696 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19696 | 19697 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19697 | 19698 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19698 | 19699 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19699 | 19700 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19700 | 19701 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19701 | 19702 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19702 | 19703 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19703 | 19704 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19704 | 19705 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19705 | 19706 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19706 | 19707 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19707 | 19708 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19708 | 19709 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19709 | 19710 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19710 | 19717 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19711 | 19717 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19712 | 19717 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19713 | 19717 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19713 | 19714 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19714 | 19715 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19715 | 19716 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 19716 | 19716 | 0 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1040 | 17257 | 16217 |
| fVar20 | (register, 0x5000, 4) | ? | — | 17257 | 17265 | 8 |
| fVar20 | (register, 0x5000, 4) | ? | — | 17257 | 17261 | 4 |
| fVar20 | (register, 0x5040, 4) | ? | — | 681 | 686 | 5 |
| fVar20 | (register, 0x5180, 4) | ? | — | 428 | 513 | 85 |
| fVar20 | (register, 0x5180, 4) | ? | — | 2778 | 2874 | 96 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2941 | 17346 | 14405 |
| fVar19 | (register, 0x5000, 4) | ? | — | 17346 | 17354 | 8 |
| fVar19 | (register, 0x5000, 4) | ? | — | 17346 | 17350 | 4 |
| fVar19 | (register, 0x5160, 4) | ? | — | 691 | 771 | 80 |
| fVar19 | (register, 0x5160, 4) | ? | — | 964 | 1040 | 76 |
| fVar22 | (register, 0x51e0, 4) | ? | — | 2859 | 2964 | 105 |
| fVar21 | (register, 0x5000, 4) | ? | — | 2755 | 17322 | 14567 |
| fVar21 | (register, 0x5000, 4) | ? | — | 17322 | 17330 | 8 |
| fVar21 | (register, 0x5000, 4) | ? | — | 17322 | 17326 | 4 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1333 | 1353 | 20 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1410 | 1430 | 20 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1487 | 1507 | 20 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1589 | 1607 | 18 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1673 | 1686 | 13 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1744 | 1757 | 13 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1949 | 1969 | 20 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2026 | 2046 | 20 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2071 | 2084 | 13 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2145 | 2158 | 13 |
| fVar21 | (register, 0x5020, 4) | ? | — | 3257 | 3277 | 20 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1846 | 1867 | 21 |
| fVar21 | (register, 0x5120, 4) | ? | — | 3313 | 3341 | 28 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 182 | 911 | 729 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (register, 0x40c0, 8) | 0x441748 | INT_SUB@0x4417c0, INT_EQUAL@0x4417e4, INT_EQUAL@0x441868, INT_ADD@0x4418ac |
| lVar11 | (register, 0x40b8, 8) | 0x441748 | PTRADD@0x44174c, INT_ADD@0x441758, INT_ADD@0x441764, INT_ADD@0x441838, INT_ADD@0x4418a4 |
| fVar13 | (register, 0x5000, 4) | 0x440f2c | FLOAT_SUB@0x440f2c |
| fVar13 | (register, 0x5000, 4) | 0x440f68 | FLOAT_SUB@0x440f68 |
| fVar13 | (register, 0x5000, 4) | 0x4418f0 | FLOAT_SUB@0x4418f4 |
| fVar13 | (register, 0x5100, 4) | 0x441394 | FLOAT_MULT@0x4413d8 |
| fVar13 | (register, 0x5100, 4) | 0x441344 | FLOAT_MULT@0x441388, MULTIEQUAL@0x441394, MULTIEQUAL@0x441394 |
| fVar13 | (register, 0x5100, 4) | 0x4415b8 | FLOAT_MULT@0x4415fc |
| fVar15 | (register, 0x5000, 4) | 0x4410f8 | FLOAT_SUB@0x441100 |
| fVar15 | (register, 0x5000, 4) | 0x44197c | FLOAT_SUB@0x44197c |
| fVar17 | (register, 0x5000, 4) | 0x440fd0 | FLOAT_SUB@0x440fd0 |
| fVar17 | (register, 0x5000, 4) | 0x44103c | FLOAT_SUB@0x441040 |
| fVar17 | (register, 0x5000, 4) | 0x4410a4 | FLOAT_SUB@0x4410a4 |
| fVar17 | (register, 0x5000, 4) | 0x44116c | FLOAT_SUB@0x441178 |
| piVar8 | (unique, 0x10000835, 8) | 0x441820 | PTRADD@0x4417c4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441344 | INDIRECT@0x441354 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441394 | INDIRECT@0x4413a4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4413e0 | INDIRECT@0x4413f4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4415b8 | INDIRECT@0x4415c8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441604 | INDIRECT@0x441620 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4416e4 | INDIRECT@0x4416fc, MULTIEQUAL@0x44172c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x44172c | MULTIEQUAL@0x441748 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441748 | MULTIEQUAL@0x4418a4, MULTIEQUAL@0x4418a4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441810 | INDIRECT@0x44181c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441820 | INDIRECT@0x44183c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441894 | INDIRECT@0x4418a0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x4418a4 | MULTIEQUAL@0x441748, INDIRECT@0x4418c4 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x441b34 | INDIRECT@0x441b48 |
| pCVar9 | (register, 0x40a0, 8) | 0x44120c | CALL@0x441280 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441344 | INDIRECT@0x441354 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441394 | INDIRECT@0x4413a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4413e0 | INDIRECT@0x4413f4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4415b8 | INDIRECT@0x4415c8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441604 | INDIRECT@0x441620 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4416e4 | INDIRECT@0x4416fc, MULTIEQUAL@0x44172c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x44172c | MULTIEQUAL@0x441748 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441748 | INDIRECT@0x4417a4, MULTIEQUAL@0x441820, MULTIEQUAL@0x4418a4, MULTIEQUAL@0x4418a4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441810 | INDIRECT@0x44181c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441820 | INDIRECT@0x44183c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441894 | INDIRECT@0x4418a0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4418a4 | MULTIEQUAL@0x441748, INDIRECT@0x4418c4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x441b34 | INDIRECT@0x441b48 |
| fVar20 | (register, 0x5000, 4) | 0x4411c8 | FLOAT_SUB@0x4411cc |
| fVar19 | (register, 0x5000, 4) | 0x4419bc | FLOAT_SUB@0x4419bc |
| fVar21 | (register, 0x5000, 4) | 0x44193c | FLOAT_SUB@0x441940 |

### SSA Def-Use Graph

Nodes: 426 | Edges: 1031

## Decompiler AST

Nodes: 4435 | Edges: 4434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x440ea8 | — |
| block_1 | BlockNode | B1 | 0x440f28 | — |
| block_2 | BlockNode | B2 | 0x440f2c | — |
| block_3 | BlockNode | B3 | 0x440f64 | — |
| block_4 | BlockNode | B4 | 0x440f68 | — |
| block_5 | BlockNode | B5 | 0x440fcc | — |
| block_6 | BlockNode | B6 | 0x440fd0 | — |
| block_7 | BlockNode | B7 | 0x441038 | — |
| block_8 | BlockNode | B8 | 0x44103c | — |
| block_9 | BlockNode | B9 | 0x4410a0 | — |
| block_10 | BlockNode | B10 | 0x4410a4 | — |
| block_11 | BlockNode | B11 | 0x4410f4 | — |
| block_12 | BlockNode | B12 | 0x4410f8 | — |
| block_13 | BlockNode | B13 | 0x441168 | — |
| block_14 | BlockNode | B14 | 0x44116c | — |
| block_15 | BlockNode | B15 | 0x4411c4 | — |
| block_16 | BlockNode | B16 | 0x4411c8 | — |
| block_17 | BlockNode | B17 | 0x441208 | — |
| block_18 | BlockNode | B18 | 0x44120c | — |
| block_19 | BlockNode | B19 | 0x44130c | — |
| block_20 | BlockNode | B20 | 0x441334 | — |
| block_21 | BlockNode | B21 | 0x441344 | — |
| block_22 | BlockNode | B22 | 0x44135c | — |
| block_23 | BlockNode | B23 | 0x441384 | — |
| block_24 | BlockNode | B24 | 0x441394 | — |
| block_25 | BlockNode | B25 | 0x4413ac | — |
| block_26 | BlockNode | B26 | 0x4413d4 | — |
| block_27 | BlockNode | B27 | 0x4413e0 | — |
| block_28 | BlockNode | B28 | 0x441580 | — |
| block_29 | BlockNode | B29 | 0x4415a8 | — |
| block_30 | BlockNode | B30 | 0x4415b8 | — |
| block_31 | BlockNode | B31 | 0x4415d0 | — |
| block_32 | BlockNode | B32 | 0x4415f8 | — |
| block_33 | BlockNode | B33 | 0x441604 | — |
| block_34 | BlockNode | B34 | 0x4416ac | — |
| block_35 | BlockNode | B35 | 0x4416bc | — |
| block_36 | BlockNode | B36 | 0x4416e4 | — |
| block_37 | BlockNode | B37 | 0x4416f4 | — |
| block_38 | BlockNode | B38 | 0x441704 | — |
| block_39 | BlockNode | B39 | 0x44172c | — |
| block_40 | BlockNode | B40 | 0x441748 | — |
| block_41 | BlockNode | B41 | 0x441754 | — |
| block_42 | BlockNode | B42 | 0x441764 | — |
| block_43 | BlockNode | B43 | 0x441790 | — |
| block_44 | BlockNode | B44 | 0x4417e0 | — |
| block_45 | BlockNode | B45 | 0x4417f8 | — |
| block_46 | BlockNode | B46 | 0x4417ec | — |
| block_47 | BlockNode | B47 | 0x4417cc | — |
| block_48 | BlockNode | B48 | 0x441810 | — |
| block_49 | BlockNode | B49 | 0x441820 | — |
| block_50 | BlockNode | B50 | 0x441864 | — |
| block_51 | BlockNode | B51 | 0x44187c | — |
| block_52 | BlockNode | B52 | 0x441870 | — |
| block_53 | BlockNode | B53 | 0x441858 | — |
| block_54 | BlockNode | B54 | 0x441894 | — |
| block_55 | BlockNode | B55 | 0x4418a4 | — |
| block_56 | BlockNode | B56 | 0x4418b4 | — |
| block_57 | BlockNode | B57 | 0x4418bc | — |
| block_58 | BlockNode | B58 | 0x4418ec | — |
| block_59 | BlockNode | B59 | 0x4418f0 | — |
| block_60 | BlockNode | B60 | 0x441938 | — |
| block_61 | BlockNode | B61 | 0x44193c | — |
| block_62 | BlockNode | B62 | 0x441978 | — |
| block_63 | BlockNode | B63 | 0x44197c | — |
| block_64 | BlockNode | B64 | 0x4419b8 | — |
| block_65 | BlockNode | B65 | 0x4419bc | — |
| block_66 | BlockNode | B66 | 0x441b00 | — |
| block_67 | BlockNode | B67 | 0x441b28 | — |
| block_68 | BlockNode | B68 | 0x441b34 | — |
| block_69 | BlockNode | B69 | 0x441b7c | — |
| stmt_0 | StmtNode | assignment | 0x440ee8 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | call | 0x440eec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x440eec | 2 |
| expr_5 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x4c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x440eec | 3 |
| expr_7 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x4c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x440eec | 4 |
| expr_9 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x4c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x440eec | 5 |
| expr_11 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x4c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x440eec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x4c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x440eec | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x4c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x440eec | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x440eec | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x440eec | 10 |
| expr_21 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x440ef0 | 11 |
| expr_23 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x440ef0 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_26 | StmtNode | call | 0x440ef4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x440ef4 | 14 |
| expr_29 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x440ef4 | 15 |
| expr_31 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x440ef4 | 16 |
| expr_33 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x440ef4 | 17 |
| expr_35 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x54, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x440ef4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x440ef4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x440ef4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x440ef4 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x440ef4 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x440f00 | 23 |
| expr_47 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x440f00 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x440f10 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x440f28 | 26 |
| expr_53 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x440f28 | 27 |
| expr_55 | ExprNode | None (ram, 0x440f2c, 1), (unique, 0x4100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x440f28 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x440f28 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x440f2c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x440f2c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x440f30 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x440f40 | 33 |
| expr_67 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (const, 0x428c0000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x440f44 | 34 |
| expr_69 | ExprNode | (register, 0x5120, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_70 | StmtNode | call | 0x440f48 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x440f48 | 36 |
| expr_73 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0xc1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x440f48 | 37 |
| expr_75 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0xc1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x440f48 | 38 |
| expr_77 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0xc1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x440f48 | 39 |
| expr_79 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0xc1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x440f48 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x440f48 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xc1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x440f48 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x440f48 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x440f48 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x440f4c | 45 |
| expr_91 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x440f4c | 46 |
| expr_93 | ExprNode | (register, 0x5160, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_94 | StmtNode | call | 0x440f50 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x440f50 | 48 |
| expr_97 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0xc9, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x440f50 | 49 |
| expr_99 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0xc9, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x440f50 | 50 |
| expr_101 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0xc9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x440f50 | 51 |
| expr_103 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0xc9, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x440f50 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc9, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x440f50 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0xc9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x440f50 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x440f50 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc9, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x440f50 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc9, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x440f54 | 57 |
| expr_115 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x440f54 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x440f58 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x440f64 | 60 |
| expr_121 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x440f64 | 61 |
| expr_123 | ExprNode | None (ram, 0x440f68, 1), (unique, 0x4100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x440f64 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x440f64 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x440f68 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x440f68 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x440f70 | 66 |
| expr_133 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x440f74 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x41900000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x440f84 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_138 | StmtNode | call | 0x440f88 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x440f88 | 70 |
| expr_141 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x11b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x440f88 | 71 |
| expr_143 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x11b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x440f88 | 72 |
| expr_145 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x11b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x440f88 | 73 |
| expr_147 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x11b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x440f88 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x11b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x440f88 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x11b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x440f88 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x440f88 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x11b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x440f88 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x11b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x440f8c | 79 |
| expr_159 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x440f8c | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_162 | StmtNode | call | 0x440f90 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x440f90 | 82 |
| expr_165 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x123, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x440f90 | 83 |
| expr_167 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x123, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x440f90 | 84 |
| expr_169 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x123, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x440f90 | 85 |
| expr_171 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x123, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x440f90 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x123, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x440f90 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x123, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x440f90 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x123, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x440f90 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x123, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x440f90 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x123, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x440fa4 | 91 |
| expr_183 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x440fa4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x440fac | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (const, 0xc1900000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x440fb8 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x440fcc | 95 |
| expr_191 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x440fcc | 96 |
| expr_193 | ExprNode | None (ram, 0x440fd0, 1), (unique, 0x4100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x440fcc | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x440fcc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x440fd0 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x440fd0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x440fd4 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x440fd8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x440fdc | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (register, 0x51a0, 4), (const, 0x40466666, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x440fe0 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x440fe4 | 105 |
| expr_211 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x440fe4 | 106 |
| expr_213 | ExprNode | (register, 0x5100, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x440fe8 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x428c0000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x440fe8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x441000 | 109 |
| expr_219 | ExprNode | (register, 0x5180, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_220 | StmtNode | call | 0x441004 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x441004 | 111 |
| expr_223 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x1b2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x441004 | 112 |
| expr_225 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x1b2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x441004 | 113 |
| expr_227 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x1b2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x441004 | 114 |
| expr_229 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x1b2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x441004 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1b2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x441004 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1b2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x441004 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x441004 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x441004 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x441008 | 120 |
| expr_241 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x441008 | 121 |
| expr_243 | ExprNode | (register, 0x5160, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_244 | StmtNode | call | 0x44100c | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x44100c | 123 |
| expr_247 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x1ba, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x44100c | 124 |
| expr_249 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x1ba, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x44100c | 125 |
| expr_251 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x1ba, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x44100c | 126 |
| expr_253 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x1ba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x44100c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x44100c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x44100c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x44100c | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ba, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x44100c | 131 |
| expr_263 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ba, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x44100c | 132 |
| expr_265 | ExprNode | (unique, 0x10001214, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x441018 | 133 |
| expr_267 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x441018 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x441020 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x441034 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009ff, 8), (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x441034 | 137 |
| expr_275 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x1ec, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x441034 | 138 |
| expr_277 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x1ec, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x441034 | 139 |
| expr_279 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x1ec, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x441034 | 140 |
| expr_281 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x1ec, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x441034 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ec, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x441034 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ec, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x441034 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x441034 | 144 |
| expr_289 | ExprNode | (unique, 0x100009ff, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x441038 | 145 |
| expr_291 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x441038 | 146 |
| expr_293 | ExprNode | None (ram, 0x44103c, 1), (unique, 0x4100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x441038 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x441038 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x44103c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x10001214, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x44103c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x441040 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x441044 | 152 |
| expr_305 | ExprNode | (register, 0x5100, 4) (register, 0x51a0, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x441048 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43e00000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x441058 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x441060 | 155 |
| expr_311 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x441060 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x441064 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x428c0000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x441064 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | store | 0x441068 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | store | 0x441068 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x441068 | 161 |
| expr_323 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x22f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x441068 | 162 |
| expr_325 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x231, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x441068 | 163 |
| expr_327 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x22f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x441068 | 164 |
| expr_329 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x231, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x441068 | 165 |
| expr_331 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x22f, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x441068 | 166 |
| expr_333 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x231, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x441068 | 167 |
| expr_335 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x22f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x441068 | 168 |
| expr_337 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x231, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x441068 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x441068 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x231, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x441068 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x441068 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x231, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x441068 | 173 |
| expr_347 | ExprNode | (unique, 0x10000a07, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x441068 | 174 |
| expr_349 | ExprNode | (unique, 0x10000a17, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x441068 | 175 |
| expr_351 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a07, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x441068 | 176 |
| expr_353 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000a17, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | store | 0x441070 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x441070 | 178 |
| expr_357 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x239, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x441070 | 179 |
| expr_359 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x239, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x441070 | 180 |
| expr_361 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x239, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x441070 | 181 |
| expr_363 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x239, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x441070 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x239, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x441070 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x239, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x441070 | 184 |
| expr_369 | ExprNode | (unique, 0x10000a27, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x441070 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a27, 8), (const, 0xc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x441078 | 186 |
| expr_373 | ExprNode | (register, 0x51a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_374 | StmtNode | call | 0x44107c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x44107c | 188 |
| expr_377 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x246, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x44107c | 189 |
| expr_379 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x246, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x44107c | 190 |
| expr_381 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x246, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x44107c | 191 |
| expr_383 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x246, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x44107c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x246, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x44107c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x246, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x44107c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x246, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x44107c | 195 |
| expr_391 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x246, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x44107c | 196 |
| expr_393 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x246, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x441080 | 197 |
| expr_395 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x441080 | 198 |
| expr_397 | ExprNode | (register, 0x5160, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_398 | StmtNode | call | 0x441084 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x441084 | 200 |
| expr_401 | ExprNode | (ram, 0x9be534, 4) (ram, 0x9be534, 4), (const, 0x24e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x441084 | 201 |
| expr_403 | ExprNode | (ram, 0x9be538, 1) (ram, 0x9be538, 1), (const, 0x24e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x441084 | 202 |
| expr_405 | ExprNode | (ram, 0x9be540, 4) (ram, 0x9be540, 4), (const, 0x24e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x441084 | 203 |
| expr_407 | ExprNode | (ram, 0x9be548, 1) (ram, 0x9be548, 1), (const, 0x24e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x441084 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x24e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x441084 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff28, 8) (stack, 0xffffffffffffff28, 8), (const, 0x24e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x441084 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x24e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x441084 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x24e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x441084 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x24e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x441088 | 209 |
| expr_419 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x441088 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x44108c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4410a0 | 212 |
| expr_425 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x4410a0 | 213 |
| expr_427 | ExprNode | None (ram, 0x4410a4, 1), (unique, 0x4100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4410a0 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x440ee8 | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x440eec | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 2 | 0x440eec | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x4c, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x4c, 4) | inferred |
| 3 | 0x440eec | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x4c, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x4c, 4) | inferred |
| 4 | 0x440eec | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x4c, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x4c, 4) | inferred |
| 5 | 0x440eec | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x4c, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x4c, 4) | inferred |
| 6 | 0x440eec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4c, 4) | inferred |
| 7 | 0x440eec | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4c, 4) | inferred |
| 8 | 0x440eec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4c, 4) | inferred |
| 9 | 0x440eec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 10 | 0x440eec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4c, 4) | inferred |
| 11 | 0x440ef0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x440ef0 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 13 | 0x440ef4 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 14 | 0x440ef4 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x54, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x54, 4) | inferred |
| 15 | 0x440ef4 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x54, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x54, 4) | inferred |
| 16 | 0x440ef4 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x54, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x54, 4) | inferred |
| 17 | 0x440ef4 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x54, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x54, 4) | inferred |
| 18 | 0x440ef4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x54, 4) | inferred |
| 19 | 0x440ef4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x54, 4) | inferred |
| 20 | 0x440ef4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x54, 4) | inferred |
| 21 | 0x440ef4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54, 4) | inferred |
| 22 | 0x440ef4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x54, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x54, 4) | inferred |
| 23 | 0x440f00 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x440f00 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 25 | 0x440f10 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x440f28 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 27 | 0x440f28 | if ((unique, 0x4100, 1)) goto (ram, 0x440f2c, 1) |  | (ram, 0x440f2c, 1), (unique, 0x4100, 1) | inferred |
| 28 | 0x440f28 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x440f28 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 30 | 0x440f2c | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x440f2c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x440f30 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 33 | 0x440f40 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (const, 0x428c0000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x428c0000, 4) | inferred |
| 34 | 0x440f44 | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 35 | 0x440f48 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 36 | 0x440f48 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0xc1, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0xc1, 4) | inferred |
| 37 | 0x440f48 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0xc1, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0xc1, 4) | inferred |
| 38 | 0x440f48 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0xc1, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0xc1, 4) | inferred |
| 39 | 0x440f48 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0xc1, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0xc1, 4) | inferred |
| 40 | 0x440f48 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc1, 4) | inferred |
| 41 | 0x440f48 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xc1, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xc1, 4) | inferred |
| 42 | 0x440f48 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc1, 4) | inferred |
| 43 | 0x440f48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc1, 4) | inferred |
| 44 | 0x440f48 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc1, 4) | inferred |
| 45 | 0x440f4c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 46 | 0x440f4c | (register, 0x5160, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5160, 4) | (unique, 0x2b9700, 8) | inferred |
| 47 | 0x440f50 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 48 | 0x440f50 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0xc9, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0xc9, 4) | inferred |
| 49 | 0x440f50 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0xc9, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0xc9, 4) | inferred |
| 50 | 0x440f50 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0xc9, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0xc9, 4) | inferred |
| 51 | 0x440f50 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0xc9, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0xc9, 4) | inferred |
| 52 | 0x440f50 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc9, 4) | inferred |
| 53 | 0x440f50 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0xc9, 4) | inferred |
| 54 | 0x440f50 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc9, 4) | inferred |
| 55 | 0x440f50 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc9, 4) | inferred |
| 56 | 0x440f50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc9, 4) | inferred |
| 57 | 0x440f54 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 58 | 0x440f54 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 59 | 0x440f58 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x440f64 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 61 | 0x440f64 | if ((unique, 0x4100, 1)) goto (ram, 0x440f68, 1) |  | (ram, 0x440f68, 1), (unique, 0x4100, 1) | inferred |
| 62 | 0x440f64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x440f64 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 64 | 0x440f68 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x440f68 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x440f70 | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 67 | 0x440f74 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x41900000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x41900000, 4) | inferred |
| 68 | 0x440f84 | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 69 | 0x440f88 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 70 | 0x440f88 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x11b, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x11b, 4) | inferred |
| 71 | 0x440f88 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x11b, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x11b, 4) | inferred |
| 72 | 0x440f88 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x11b, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x11b, 4) | inferred |
| 73 | 0x440f88 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x11b, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x11b, 4) | inferred |
| 74 | 0x440f88 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11b, 4) | inferred |
| 75 | 0x440f88 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x11b, 4) | inferred |
| 76 | 0x440f88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11b, 4) | inferred |
| 77 | 0x440f88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x11b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x11b, 4) | inferred |
| 78 | 0x440f88 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x11b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x11b, 4) | inferred |
| 79 | 0x440f8c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 80 | 0x440f8c | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 81 | 0x440f90 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 82 | 0x440f90 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x123, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x123, 4) | inferred |
| 83 | 0x440f90 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x123, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x123, 4) | inferred |
| 84 | 0x440f90 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x123, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x123, 4) | inferred |
| 85 | 0x440f90 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x123, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x123, 4) | inferred |
| 86 | 0x440f90 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x123, 4) | inferred |
| 87 | 0x440f90 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x123, 4) | inferred |
| 88 | 0x440f90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x123, 4) | inferred |
| 89 | 0x440f90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x123, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x123, 4) | inferred |
| 90 | 0x440f90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x123, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x123, 4) | inferred |
| 91 | 0x440fa4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 92 | 0x440fa4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 93 | 0x440fac | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (const, 0xc1900000, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (const, 0xc1900000, 4) | inferred |
| 94 | 0x440fb8 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x440fcc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 96 | 0x440fcc | if ((unique, 0x4100, 1)) goto (ram, 0x440fd0, 1) |  | (ram, 0x440fd0, 1), (unique, 0x4100, 1) | inferred |
| 97 | 0x440fcc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x440fcc | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 99 | 0x440fd0 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x440fd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x440fd4 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 102 | 0x440fd8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 103 | 0x440fdc | (register, 0x50c0, 4) = float_mult((register, 0x51a0, 4), (const, 0x40466666, 4)) | (register, 0x50c0, 4) | (register, 0x51a0, 4), (const, 0x40466666, 4) | inferred |
| 104 | 0x440fe0 | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 105 | 0x440fe4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 106 | 0x440fe4 | (register, 0x5100, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5100, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 107 | 0x440fe8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x428c0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x428c0000, 4) | inferred |
| 108 | 0x440fe8 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x441000 | (register, 0x5180, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5180, 4) | (ram, 0xd9b328, 4) | inferred |
| 110 | 0x441004 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 111 | 0x441004 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x1b2, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x1b2, 4) | inferred |
| 112 | 0x441004 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x1b2, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x1b2, 4) | inferred |
| 113 | 0x441004 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x1b2, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x1b2, 4) | inferred |
| 114 | 0x441004 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x1b2, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x1b2, 4) | inferred |
| 115 | 0x441004 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1b2, 4) | inferred |
| 116 | 0x441004 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1b2, 4) | inferred |
| 117 | 0x441004 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4) | inferred |
| 118 | 0x441004 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b2, 4) | inferred |
| 119 | 0x441004 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b2, 4) | inferred |
| 120 | 0x441008 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 121 | 0x441008 | (register, 0x5160, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5160, 4) | (unique, 0x2b9700, 8) | inferred |
| 122 | 0x44100c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 123 | 0x44100c | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x1ba, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x1ba, 4) | inferred |
| 124 | 0x44100c | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x1ba, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x1ba, 4) | inferred |
| 125 | 0x44100c | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x1ba, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x1ba, 4) | inferred |
| 126 | 0x44100c | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x1ba, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x1ba, 4) | inferred |
| 127 | 0x44100c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4) | inferred |
| 128 | 0x44100c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x1ba, 4) | inferred |
| 129 | 0x44100c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4) | inferred |
| 130 | 0x44100c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ba, 4) | inferred |
| 131 | 0x44100c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ba, 4) | inferred |
| 132 | 0x44100c | (unique, 0x10001214, 4) = copy((ram, 0xd9b32c, 4)) | (unique, 0x10001214, 4) | (ram, 0xd9b32c, 4) | inferred |
| 133 | 0x441018 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 134 | 0x441018 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 135 | 0x441020 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x441034 | *((unique, 0x100009ff, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ff, 8), (register, 0x5100, 4) | exact |
| 137 | 0x441034 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x1ec, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x1ec, 4) | inferred |
| 138 | 0x441034 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x1ec, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x1ec, 4) | inferred |
| 139 | 0x441034 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x1ec, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x1ec, 4) | inferred |
| 140 | 0x441034 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x1ec, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x1ec, 4) | inferred |
| 141 | 0x441034 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ec, 4) | inferred |
| 142 | 0x441034 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ec, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ec, 4) | inferred |
| 143 | 0x441034 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 144 | 0x441034 | (unique, 0x100009ff, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100009ff, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x441038 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 146 | 0x441038 | if ((unique, 0x4100, 1)) goto (ram, 0x44103c, 1) |  | (ram, 0x44103c, 1), (unique, 0x4100, 1) | inferred |
| 147 | 0x441038 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x441038 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 149 | 0x44103c | (register, 0x5020, 4) = int2float((unique, 0x10001214, 4)) | (register, 0x5020, 4) | (unique, 0x10001214, 4) | inferred |
| 150 | 0x44103c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x441040 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x441044 | (register, 0x5100, 4) = float_mult((register, 0x51a0, 4), (const, 0x3dcccccd, 4)) | (register, 0x5100, 4) | (register, 0x51a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 153 | 0x441048 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 154 | 0x441058 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 155 | 0x441060 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 156 | 0x441060 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 157 | 0x441064 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x428c0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x428c0000, 4) | inferred |
| 158 | 0x441064 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x441068 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 160 | 0x441068 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 161 | 0x441068 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x22f, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x22f, 4) | inferred |
| 162 | 0x441068 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x231, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x231, 4) | inferred |
| 163 | 0x441068 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x22f, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x22f, 4) | inferred |
| 164 | 0x441068 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x231, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x231, 4) | inferred |
| 165 | 0x441068 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x22f, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x22f, 4) | inferred |
| 166 | 0x441068 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x231, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x231, 4) | inferred |
| 167 | 0x441068 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x22f, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x22f, 4) | inferred |
| 168 | 0x441068 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x231, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x231, 4) | inferred |
| 169 | 0x441068 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22f, 4) | inferred |
| 170 | 0x441068 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x231, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x231, 4) | inferred |
| 171 | 0x441068 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22f, 4) | inferred |
| 172 | 0x441068 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x231, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x231, 4) | inferred |
| 173 | 0x441068 | (unique, 0x10000a07, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000a07, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 174 | 0x441068 | (unique, 0x10000a17, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000a17, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 175 | 0x441068 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a07, 8), (const, 0x4, 8) | inferred |
| 176 | 0x441068 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000a17, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000a17, 8), (const, 0x8, 8) | inferred |
| 177 | 0x441070 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x441070 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x239, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x239, 4) | inferred |
| 179 | 0x441070 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x239, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x239, 4) | inferred |
| 180 | 0x441070 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x239, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x239, 4) | inferred |
| 181 | 0x441070 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x239, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x239, 4) | inferred |
| 182 | 0x441070 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x239, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x239, 4) | inferred |
| 183 | 0x441070 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x239, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x239, 4) | inferred |
| 184 | 0x441070 | (unique, 0x10000a27, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000a27, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 185 | 0x441070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a27, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a27, 8), (const, 0xc, 8) | inferred |
| 186 | 0x441078 | (register, 0x51a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x51a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 187 | 0x44107c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 188 | 0x44107c | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x246, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x246, 4) | inferred |
| 189 | 0x44107c | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x246, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x246, 4) | inferred |
| 190 | 0x44107c | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x246, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x246, 4) | inferred |
| 191 | 0x44107c | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x246, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x246, 4) | inferred |
| 192 | 0x44107c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x246, 4) | inferred |
| 193 | 0x44107c | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x246, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x246, 4) | inferred |
| 194 | 0x44107c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x246, 4) | inferred |
| 195 | 0x44107c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x246, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x246, 4) | inferred |
| 196 | 0x44107c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x246, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x246, 4) | inferred |
| 197 | 0x441080 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 198 | 0x441080 | (register, 0x5160, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5160, 4) | (unique, 0x2b9700, 8) | inferred |
| 199 | 0x441084 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 200 | 0x441084 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x24e, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x24e, 4) | inferred |
| 201 | 0x441084 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x24e, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x24e, 4) | inferred |
| 202 | 0x441084 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x24e, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x24e, 4) | inferred |
| 203 | 0x441084 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x24e, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x24e, 4) | inferred |
| 204 | 0x441084 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x24e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x24e, 4) | inferred |
| 205 | 0x441084 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x24e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x24e, 4) | inferred |
| 206 | 0x441084 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x24e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x24e, 4) | inferred |
| 207 | 0x441084 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24e, 4) | inferred |
| 208 | 0x441084 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24e, 4) | inferred |
| 209 | 0x441088 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 210 | 0x441088 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 211 | 0x44108c | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x4410a0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 213 | 0x4410a0 | if ((unique, 0x4100, 1)) goto (ram, 0x4410a4, 1) |  | (ram, 0x4410a4, 1), (unique, 0x4100, 1) | inferred |
| 214 | 0x4410a0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x4410a0 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 216 | 0x4410a4 | (register, 0x5000, 4) = float_sub((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 217 | 0x4410a4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x4410ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 219 | 0x4410b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 220 | 0x4410b0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 221 | 0x4410c0 | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 222 | 0x4410c4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43e00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43e00000, 4) | inferred |
| 223 | 0x4410c8 | (register, 0x5160, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5160, 4) | (ram, 0xd9b328, 4) | inferred |
| 224 | 0x4410cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x428c0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x428c0000, 4) | inferred |
| 225 | 0x4410cc | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 226 | 0x4410d4 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 227 | 0x4410d4 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x2bd, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x2bd, 4) | inferred |
| 228 | 0x4410d4 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x2bd, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x2bd, 4) | inferred |
| 229 | 0x4410d4 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x2bd, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x2bd, 4) | inferred |
| 230 | 0x4410d4 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x2bd, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x2bd, 4) | inferred |
| 231 | 0x4410d4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2bd, 4) | inferred |
| 232 | 0x4410d4 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2bd, 4) | inferred |
| 233 | 0x4410d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2bd, 4) | inferred |
| 234 | 0x4410d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2bd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2bd, 4) | inferred |
| 235 | 0x4410d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2bd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2bd, 4) | inferred |
| 236 | 0x4410d8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 237 | 0x4410d8 | (register, 0x51a0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x51a0, 4) | (unique, 0x2b9700, 8) | inferred |
| 238 | 0x4410dc | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 239 | 0x4410dc | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x2c5, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x2c5, 4) | inferred |
| 240 | 0x4410dc | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x2c5, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x2c5, 4) | inferred |
| 241 | 0x4410dc | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x2c5, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x2c5, 4) | inferred |
| 242 | 0x4410dc | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x2c5, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x2c5, 4) | inferred |
| 243 | 0x4410dc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x2c5, 4) | inferred |
| 244 | 0x4410dc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x2c5, 4) | inferred |
| 245 | 0x4410dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2c5, 4) | inferred |
| 246 | 0x4410dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c5, 4) | inferred |
| 247 | 0x4410dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c5, 4) | inferred |
| 248 | 0x4410e0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 249 | 0x4410e0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 250 | 0x4410e4 | (register, 0x5000, 4) = float_div((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x4410f4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 252 | 0x4410f4 | if ((unique, 0x4100, 1)) goto (ram, 0x4410f8, 1) |  | (ram, 0x4410f8, 1), (unique, 0x4100, 1) | inferred |
| 253 | 0x4410f4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x4410f4 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 255 | 0x4410f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x441100 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x441104 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 258 | 0x441108 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 259 | 0x441108 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x441110 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 261 | 0x441114 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 262 | 0x441118 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x428c0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x428c0000, 4) | inferred |
| 263 | 0x441118 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 264 | 0x44111c | *((unique, 0x10000a3f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3f, 8), (register, 0x5000, 4) | exact |
| 265 | 0x44111c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 266 | 0x44111c | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x322, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x322, 4) | inferred |
| 267 | 0x44111c | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x324, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x324, 4) | inferred |
| 268 | 0x44111c | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x322, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x322, 4) | inferred |
| 269 | 0x44111c | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x324, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x324, 4) | inferred |
| 270 | 0x44111c | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x322, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x322, 4) | inferred |
| 271 | 0x44111c | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x324, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x324, 4) | inferred |
| 272 | 0x44111c | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x322, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x322, 4) | inferred |
| 273 | 0x44111c | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x324, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x324, 4) | inferred |
| 274 | 0x44111c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x322, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x322, 4) | inferred |
| 275 | 0x44111c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x324, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x324, 4) | inferred |
| 276 | 0x44111c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x322, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x322, 4) | inferred |
| 277 | 0x44111c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x324, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x324, 4) | inferred |
| 278 | 0x44111c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 279 | 0x44111c | (unique, 0x10000a3f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000a3f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 280 | 0x44111c | (unique, 0x10000a47, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000a47, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 281 | 0x44111c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000a47, 8), (const, 0x4, 8) | inferred |
| 282 | 0x441120 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 283 | 0x441120 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x326, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x326, 4) | inferred |
| 284 | 0x441120 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x326, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x326, 4) | inferred |
| 285 | 0x441120 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x326, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x326, 4) | inferred |
| 286 | 0x441120 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x326, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x326, 4) | inferred |
| 287 | 0x441120 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x326, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x326, 4) | inferred |
| 288 | 0x441120 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x326, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x326, 4) | inferred |
| 289 | 0x441120 | (unique, 0x10000a57, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000a57, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 290 | 0x441120 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a57, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a57, 8), (const, 0x8, 8) | inferred |
| 291 | 0x44112c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 292 | 0x44112c | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x331, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x331, 4) | inferred |
| 293 | 0x44112c | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x331, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x331, 4) | inferred |
| 294 | 0x44112c | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x331, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x331, 4) | inferred |
| 295 | 0x44112c | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x331, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x331, 4) | inferred |
| 296 | 0x44112c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x331, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x331, 4) | inferred |
| 297 | 0x44112c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x331, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x331, 4) | inferred |
| 298 | 0x44112c | (unique, 0x10000a67, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000a67, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 299 | 0x44112c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a67, 8), (const, 0xc, 8) | inferred |
| 300 | 0x441134 | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 301 | 0x441138 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 302 | 0x441138 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x33e, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x33e, 4) | inferred |
| 303 | 0x441138 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x33e, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x33e, 4) | inferred |
| 304 | 0x441138 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x33e, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x33e, 4) | inferred |
| 305 | 0x441138 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x33e, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x33e, 4) | inferred |
| 306 | 0x441138 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x33e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x33e, 4) | inferred |
| 307 | 0x441138 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x33e, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x33e, 4) | inferred |
| 308 | 0x441138 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x33e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x33e, 4) | inferred |
| 309 | 0x441138 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33e, 4) | inferred |
| 310 | 0x441138 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33e, 4) | inferred |
| 311 | 0x44113c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 312 | 0x44113c | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 313 | 0x441140 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 314 | 0x441140 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x346, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x346, 4) | inferred |
| 315 | 0x441140 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x346, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x346, 4) | inferred |
| 316 | 0x441140 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x346, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x346, 4) | inferred |
| 317 | 0x441140 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x346, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x346, 4) | inferred |
| 318 | 0x441140 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x346, 4) | inferred |
| 319 | 0x441140 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x346, 4) | inferred |
| 320 | 0x441140 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x346, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x346, 4) | inferred |
| 321 | 0x441140 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x346, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x346, 4) | inferred |
| 322 | 0x441140 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x346, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x346, 4) | inferred |
| 323 | 0x441148 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 324 | 0x441148 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 325 | 0x44114c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x441164 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x3fc00000, 4) | inferred |
| 327 | 0x441168 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 328 | 0x441168 | if ((unique, 0x4100, 1)) goto (ram, 0x44116c, 1) |  | (ram, 0x44116c, 1), (unique, 0x4100, 1) | inferred |
| 329 | 0x441168 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x441168 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 331 | 0x44116c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x441170 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0xbfc00000, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0xbfc00000, 4) | inferred |
| 333 | 0x441178 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x44117c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 335 | 0x441180 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 336 | 0x441180 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x44118c | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 338 | 0x441194 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 339 | 0x441198 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41f00000, 4) | inferred |
| 340 | 0x441198 | (register, 0x51a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x44119c | (register, 0x5160, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5160, 4) | (ram, 0xd9b328, 4) | inferred |
| 342 | 0x4411a0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 343 | 0x4411a0 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x3ca, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x3ca, 4) | inferred |
| 344 | 0x4411a0 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x3ca, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x3ca, 4) | inferred |
| 345 | 0x4411a0 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x3ca, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x3ca, 4) | inferred |
| 346 | 0x4411a0 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x3ca, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x3ca, 4) | inferred |
| 347 | 0x4411a0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3ca, 4) | inferred |
| 348 | 0x4411a0 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3ca, 4) | inferred |
| 349 | 0x4411a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3ca, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3ca, 4) | inferred |
| 350 | 0x4411a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ca, 4) | inferred |
| 351 | 0x4411a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ca, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ca, 4) | inferred |
| 352 | 0x4411a4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 353 | 0x4411a4 | (register, 0x5180, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5180, 4) | (unique, 0x2b9700, 8) | inferred |
| 354 | 0x4411a8 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 355 | 0x4411a8 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x3d2, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x3d2, 4) | inferred |
| 356 | 0x4411a8 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x3d2, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x3d2, 4) | inferred |
| 357 | 0x4411a8 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x3d2, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x3d2, 4) | inferred |
| 358 | 0x4411a8 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x3d2, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x3d2, 4) | inferred |
| 359 | 0x4411a8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3d2, 4) | inferred |
| 360 | 0x4411a8 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x3d2, 4) | inferred |
| 361 | 0x4411a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d2, 4) | inferred |
| 362 | 0x4411a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d2, 4) | inferred |
| 363 | 0x4411a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d2, 4) | inferred |
| 364 | 0x4411ac | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 365 | 0x4411ac | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 366 | 0x4411b0 | (register, 0x5000, 4) = float_div((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x4411c4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 368 | 0x4411c4 | if ((unique, 0x4100, 1)) goto (ram, 0x4411c8, 1) |  | (ram, 0x4411c8, 1), (unique, 0x4100, 1) | inferred |
| 369 | 0x4411c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 370 | 0x4411c4 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 371 | 0x4411c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 372 | 0x4411cc | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 373 | 0x4411d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 374 | 0x4411d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a77, 8) | exact |
| 375 | 0x4411d4 | (unique, 0x10000a77, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a77, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4411d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 377 | 0x4411d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x4411e0 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 379 | 0x4411e4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43e00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43e00000, 4) | inferred |
| 380 | 0x4411ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 381 | 0x4411f8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 382 | 0x4411f8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 383 | 0x4411fc | *((unique, 0x10000a87, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a87, 8), (register, 0x5100, 4) | exact |
| 384 | 0x4411fc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 385 | 0x4411fc | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x445, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x445, 4) | inferred |
| 386 | 0x4411fc | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x447, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x447, 4) | inferred |
| 387 | 0x4411fc | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x445, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x445, 4) | inferred |
| 388 | 0x4411fc | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x447, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x447, 4) | inferred |
| 389 | 0x4411fc | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x445, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x445, 4) | inferred |
| 390 | 0x4411fc | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x447, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x447, 4) | inferred |
| 391 | 0x4411fc | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x445, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x445, 4) | inferred |
| 392 | 0x4411fc | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x447, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x447, 4) | inferred |
| 393 | 0x4411fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x445, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x445, 4) | inferred |
| 394 | 0x4411fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x447, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x447, 4) | inferred |
| 395 | 0x4411fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x445, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x445, 4) | inferred |
| 396 | 0x4411fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x447, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x447, 4) | inferred |
| 397 | 0x4411fc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 398 | 0x4411fc | (unique, 0x10000a87, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000a87, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4411fc | (unique, 0x10000a8f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000a8f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 400 | 0x4411fc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000a8f, 8), (const, 0x4, 8) | inferred |
| 401 | 0x441200 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 402 | 0x441200 | *((unique, 0x282500, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4) | exact |
| 403 | 0x441200 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x449, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x449, 4) | inferred |
| 404 | 0x441200 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x44b, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x44b, 4) | inferred |
| 405 | 0x441200 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x449, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x449, 4) | inferred |
| 406 | 0x441200 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x44b, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x44b, 4) | inferred |
| 407 | 0x441200 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x449, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x449, 4) | inferred |
| 408 | 0x441200 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x44b, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x44b, 4) | inferred |
| 409 | 0x441200 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x449, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x449, 4) | inferred |
| 410 | 0x441200 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x44b, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x44b, 4) | inferred |
| 411 | 0x441200 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x449, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x449, 4) | inferred |
| 412 | 0x441200 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x44b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x44b, 4) | inferred |
| 413 | 0x441200 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x449, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x449, 4) | inferred |
| 414 | 0x441200 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x44b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x44b, 4) | inferred |
| 415 | 0x441200 | (unique, 0x10000a9f, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000a9f, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 416 | 0x441200 | (unique, 0x10000aaf, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000aaf, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 417 | 0x441200 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a9f, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a9f, 8), (const, 0x8, 8) | inferred |
| 418 | 0x441200 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000aaf, 8), (const, 0xc, 8) | inferred |
| 419 | 0x441204 | if ((register, 0x108, 1)) goto (ram, 0x44120c, 1) |  | (ram, 0x44120c, 1), (register, 0x108, 1) | inferred |
| 420 | 0x441208 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 421 | 0x44120c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 422 | 0x44120c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 423 | 0x441220 | (ram, 0x327980, 8)((unique, 0x1000121c, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0x66, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000121c, 8), (const, 0xf0, 1), (con... | inferred |
| 424 | 0x441220 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x466, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x466, 4) | inferred |
| 425 | 0x441220 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x466, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x466, 4) | inferred |
| 426 | 0x441220 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x466, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x466, 4) | inferred |
| 427 | 0x441220 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x466, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x466, 4) | inferred |
| 428 | 0x441220 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x466, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x466, 4) | inferred |
| 429 | 0x441220 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x466, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x466, 4) | inferred |
| 430 | 0x441220 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x466, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x466, 4) | inferred |
| 431 | 0x441220 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x466, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x466, 4) | inferred |
| 432 | 0x441220 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x466, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x466, 4) | inferred |
| 433 | 0x441220 | (unique, 0x1000121c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000121c, 8) | (unique, 0x23700, 8) | inferred |
| 434 | 0x441224 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 435 | 0x441238 | (ram, 0x327980, 8)((unique, 0x1000122c, 8), (const, 0x99, 1), (const, 0xcc, 1), (const, 0x99, 1), (const, 0x66, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000122c, 8), (const, 0x99, 1), (con... | inferred |
| 436 | 0x441238 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x473, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x473, 4) | inferred |
| 437 | 0x441238 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x473, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x473, 4) | inferred |
| 438 | 0x441238 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x473, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x473, 4) | inferred |
| 439 | 0x441238 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x473, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x473, 4) | inferred |
| 440 | 0x441238 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x473, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x473, 4) | inferred |
| 441 | 0x441238 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x473, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x473, 4) | inferred |
| 442 | 0x441238 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x473, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x473, 4) | inferred |
| 443 | 0x441238 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x473, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x473, 4) | inferred |
| 444 | 0x441238 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x473, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x473, 4) | inferred |
| 445 | 0x441238 | (unique, 0x10001224, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001224, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 446 | 0x441238 | (unique, 0x1000122c, 8) = cast((unique, 0x10001224, 8)) | (unique, 0x1000122c, 8) | (unique, 0x10001224, 8) | inferred |
| 447 | 0x44123c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 448 | 0x441250 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x99, 1), (const, 0xcc, 1), (const, 0x99, 1), (const, 0x32, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const,... | inferred |
| 449 | 0x441250 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x480, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x480, 4) | inferred |
| 450 | 0x441250 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x480, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x480, 4) | inferred |
| 451 | 0x441250 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x480, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x480, 4) | inferred |
| 452 | 0x441250 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x480, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x480, 4) | inferred |
| 453 | 0x441250 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x480, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x480, 4) | inferred |
| 454 | 0x441250 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x480, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x480, 4) | inferred |
| 455 | 0x441250 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x480, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x480, 4) | inferred |
| 456 | 0x441250 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x480, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x480, 4) | inferred |
| 457 | 0x441250 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x480, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x480, 4) | inferred |
| 458 | 0x441254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 459 | 0x441268 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x99, 1), (const, 0xcc, 1), (const, 0x99, 1), (const, 0x32, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const,... | inferred |
| 460 | 0x441268 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x48d, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x48d, 4) | inferred |
| 461 | 0x441268 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x48d, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x48d, 4) | inferred |
| 462 | 0x441268 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x48d, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x48d, 4) | inferred |
| 463 | 0x441268 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x48d, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x48d, 4) | inferred |
| 464 | 0x441268 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x48d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x48d, 4) | inferred |
| 465 | 0x441268 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x48d, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x48d, 4) | inferred |
| 466 | 0x441268 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x48d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x48d, 4) | inferred |
| 467 | 0x441268 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x48d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x48d, 4) | inferred |
| 468 | 0x441268 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x48d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x48d, 4) | inferred |
| 469 | 0x44126c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 470 | 0x441270 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 471 | 0x441274 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 472 | 0x441278 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 473 | 0x441280 | (ram, 0x330620, 8)((register, 0x40a0, 8), (unique, 0x10001234, 8), (unique, 0x10001244, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (register, 0x40a0, 8), (unique, 0x10001234, 8),... | inferred |
| 474 | 0x441280 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x4ac, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x4ac, 4) | inferred |
| 475 | 0x441280 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x4ac, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x4ac, 4) | inferred |
| 476 | 0x441280 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x4ac, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x4ac, 4) | inferred |
| 477 | 0x441280 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x4ac, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x4ac, 4) | inferred |
| 478 | 0x441280 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4ac, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4ac, 4) | inferred |
| 479 | 0x441280 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4ac, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4ac, 4) | inferred |
| 480 | 0x441280 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4ac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4ac, 4) | inferred |
| 481 | 0x441280 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ac, 4) | inferred |
| 482 | 0x441280 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4ac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4ac, 4) | inferred |
| 483 | 0x441280 | (unique, 0x10001234, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001234, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x441280 | (unique, 0x1000123c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000123c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 485 | 0x441280 | (unique, 0x10001244, 8) = cast((unique, 0x1000123c, 8)) | (unique, 0x10001244, 8) | (unique, 0x1000123c, 8) | inferred |
| 486 | 0x441284 | (ram, 0x3274f0, 8)() |  | (ram, 0x3274f0, 8) | inferred |
| 487 | 0x441284 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x4ae, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x4ae, 4) | inferred |
| 488 | 0x441284 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x4ae, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x4ae, 4) | inferred |
| 489 | 0x441284 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x4ae, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x4ae, 4) | inferred |
| 490 | 0x441284 | (ram, 0x9be548, 1) = indirect((ram, 0x9be548, 1), (const, 0x4ae, 4)) | (ram, 0x9be548, 1) | (ram, 0x9be548, 1), (const, 0x4ae, 4) | inferred |
| 491 | 0x441284 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x4ae, 4) | inferred |
| 492 | 0x441284 | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x4ae, 4) | inferred |
| 493 | 0x441284 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4ae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4ae, 4) | inferred |
| 494 | 0x441284 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ae, 4) | inferred |
| 495 | 0x441284 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4ae, 4) | inferred |
| 496 | 0x441290 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 497 | 0x441290 | (ram, 0x9be534, 4) = indirect((ram, 0x9be534, 4), (const, 0x4b4, 4)) | (ram, 0x9be534, 4) | (ram, 0x9be534, 4), (const, 0x4b4, 4) | inferred |
| 498 | 0x441290 | (ram, 0x9be538, 1) = indirect((ram, 0x9be538, 1), (const, 0x4b4, 4)) | (ram, 0x9be538, 1) | (ram, 0x9be538, 1), (const, 0x4b4, 4) | inferred |
| 499 | 0x441290 | (ram, 0x9be540, 4) = indirect((ram, 0x9be540, 4), (const, 0x4b4, 4)) | (ram, 0x9be540, 4) | (ram, 0x9be540, 4), (const, 0x4b4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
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

**Basic Blocks:** 70 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x440ea8\n0x440f28"]
    BB1["Block 1\n0x440f28\n0x440f28"]
    BB2["Block 2\n0x440f2c\n0x440f64"]
    BB3["Block 3\n0x440f64\n0x440f64"]
    BB4["Block 4\n0x440f68\n0x440fcc"]
    BB5["Block 5\n0x440fcc\n0x440fcc"]
    BB6["Block 6\n0x440fd0\n0x441038"]
    BB7["Block 7\n0x441038\n0x441038"]
    BB8["Block 8\n0x44103c\n0x4410a0"]
    BB9["Block 9\n0x4410a0\n0x4410a0"]
    BB10["Block 10\n0x4410a4\n0x4410f4"]
    BB11["Block 11\n0x4410f4\n0x4410f4"]
    BB12["Block 12\n0x4410f8\n0x441168"]
    BB13["Block 13\n0x441168\n0x441168"]
    BB14["Block 14\n0x44116c\n0x4411c4"]
    BB15["Block 15\n0x4411c4\n0x4411c4"]
    BB16["Block 16\n0x4411c8\n0x441204"]
    BB17["Block 17\n0x441208\n0x441208"]
    BB18["Block 18\n0x44120c\n0x441308"]
    BB19["Block 19\n0x44130c\n0x441330"]
    BB20["Block 20\n0x441334\n0x441340"]
    BB21["Block 21\n0x441344\n0x441358"]
    BB22["Block 22\n0x44135c\n0x441380"]
    BB23["Block 23\n0x441384\n0x441390"]
    BB24["Block 24\n0x441394\n0x4413a8"]
    BB25["Block 25\n0x4413ac\n0x4413d0"]
    BB26["Block 26\n0x4413d4\n0x4413dc"]
    BB27["Block 27\n0x4413e0\n0x44157c"]
    BB28["Block 28\n0x441580\n0x4415a4"]
    BB29["Block 29\n0x4415a8\n0x4415b4"]
    BB30["Block 30\n0x4415b8\n0x4415cc"]
    BB31["Block 31\n0x4415d0\n0x4415f4"]
    BB32["Block 32\n0x4415f8\n0x441600"]
    BB33["Block 33\n0x441604\n0x4416a8"]
    BB34["Block 34\n0x4416ac\n0x4416b8"]
    BB35["Block 35\n0x4416bc\n0x4416e0"]
    BB36["Block 36\n0x4416e4\n0x4416f0"]
    BB37["Block 37\n0x4416f4\n0x441700"]
    BB38["Block 38\n0x441704\n0x441728"]
    BB39["Block 39\n0x44172c\n0x441744"]
    BB40["Block 40\n0x441748\n0x441750"]
    BB41["Block 41\n0x441754\n0x441760"]
    BB42["Block 42\n0x441764\n0x44178c"]
    BB43["Block 43\n0x441790\n0x4417c8"]
    BB44["Block 44\n0x4417e0\n0x4417e8"]
    BB45["Block 45\n0x4417f8\n0x44180c"]
    BB46["Block 46\n0x4417ec\n0x4417f4"]
    BB47["Block 47\n0x4417cc\n0x4417d4"]
    BB48["Block 48\n0x441810\n0x44181c"]
    BB49["Block 49\n0x441820\n0x441854"]
    BB50["Block 50\n0x441864\n0x44186c"]
    BB51["Block 51\n0x44187c\n0x441890"]
    BB52["Block 52\n0x441870\n0x441878"]
    BB53["Block 53\n0x441858\n0x441860"]
    BB54["Block 54\n0x441894\n0x4418a0"]
    BB55["Block 55\n0x4418a4\n0x4418b0"]
    BB56["Block 56\n0x4418b4\n0x4418b8"]
    BB57["Block 57\n0x4418bc\n0x4418ec"]
    BB58["Block 58\n0x4418ec\n0x4418ec"]
    BB59["Block 59\n0x4418f0\n0x441938"]
    BB60["Block 60\n0x441938\n0x441938"]
    BB61["Block 61\n0x44193c\n0x441978"]
    BB62["Block 62\n0x441978\n0x441978"]
    BB63["Block 63\n0x44197c\n0x4419b8"]
    BB64["Block 64\n0x4419b8\n0x4419b8"]
    BB65["Block 65\n0x4419bc\n0x441afc"]
    BB66["Block 66\n0x441b00\n0x441b24"]
    BB67["Block 67\n0x441b28\n0x441b30"]
    BB68["Block 68\n0x441b34\n0x441b78"]
    BB69["Block 69\n0x441b7c\n0x441ba8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB55
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB55
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB40
    BB56 -->|"branch false"| BB69
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440ea8 | 0x440f28 | 0 | 2 |
| 1 | 0x440f28 | 0x440f28 | 1 | 1 |
| 2 | 0x440f2c | 0x440f64 | 2 | 2 |
| 3 | 0x440f64 | 0x440f64 | 1 | 1 |
| 4 | 0x440f68 | 0x440fcc | 2 | 2 |
| 5 | 0x440fcc | 0x440fcc | 1 | 1 |
| 6 | 0x440fd0 | 0x441038 | 2 | 2 |
| 7 | 0x441038 | 0x441038 | 1 | 1 |
| 8 | 0x44103c | 0x4410a0 | 2 | 2 |
| 9 | 0x4410a0 | 0x4410a0 | 1 | 1 |
| 10 | 0x4410a4 | 0x4410f4 | 2 | 2 |
| 11 | 0x4410f4 | 0x4410f4 | 1 | 1 |
| 12 | 0x4410f8 | 0x441168 | 2 | 2 |
| 13 | 0x441168 | 0x441168 | 1 | 1 |
| 14 | 0x44116c | 0x4411c4 | 2 | 2 |
| 15 | 0x4411c4 | 0x4411c4 | 1 | 1 |
| 16 | 0x4411c8 | 0x441204 | 2 | 2 |
| 17 | 0x441208 | 0x441208 | 1 | 1 |
| 18 | 0x44120c | 0x441308 | 2 | 2 |
| 19 | 0x44130c | 0x441330 | 1 | 2 |
| 20 | 0x441334 | 0x441340 | 1 | 1 |
| 21 | 0x441344 | 0x441358 | 3 | 2 |
| 22 | 0x44135c | 0x441380 | 1 | 2 |
| 23 | 0x441384 | 0x441390 | 1 | 1 |
| 24 | 0x441394 | 0x4413a8 | 3 | 2 |
| 25 | 0x4413ac | 0x4413d0 | 1 | 2 |
| 26 | 0x4413d4 | 0x4413dc | 1 | 1 |
| 27 | 0x4413e0 | 0x44157c | 3 | 2 |
| 28 | 0x441580 | 0x4415a4 | 1 | 2 |
| 29 | 0x4415a8 | 0x4415b4 | 1 | 1 |
| 30 | 0x4415b8 | 0x4415cc | 3 | 2 |
| 31 | 0x4415d0 | 0x4415f4 | 1 | 2 |
| 32 | 0x4415f8 | 0x441600 | 1 | 1 |
| 33 | 0x441604 | 0x4416a8 | 3 | 2 |
| 34 | 0x4416ac | 0x4416b8 | 1 | 2 |
| 35 | 0x4416bc | 0x4416e0 | 1 | 1 |
| 36 | 0x4416e4 | 0x4416f0 | 3 | 2 |
| 37 | 0x4416f4 | 0x441700 | 1 | 2 |
| 38 | 0x441704 | 0x441728 | 1 | 1 |
| 39 | 0x44172c | 0x441744 | 3 | 1 |
| 40 | 0x441748 | 0x441750 | 2 | 2 |
| 41 | 0x441754 | 0x441760 | 1 | 2 |
| 42 | 0x441764 | 0x44178c | 1 | 2 |
| 43 | 0x441790 | 0x4417c8 | 1 | 2 |
| 44 | 0x4417e0 | 0x4417e8 | 1 | 2 |
| 45 | 0x4417f8 | 0x44180c | 1 | 1 |
| 46 | 0x4417ec | 0x4417f4 | 1 | 1 |
| 47 | 0x4417cc | 0x4417d4 | 1 | 1 |
| 48 | 0x441810 | 0x44181c | 3 | 1 |
| 49 | 0x441820 | 0x441854 | 2 | 2 |
| 50 | 0x441864 | 0x44186c | 1 | 2 |
| 51 | 0x44187c | 0x441890 | 1 | 1 |
| 52 | 0x441870 | 0x441878 | 1 | 1 |
| 53 | 0x441858 | 0x441860 | 1 | 1 |
| 54 | 0x441894 | 0x4418a0 | 3 | 1 |
| 55 | 0x4418a4 | 0x4418b0 | 3 | 2 |
| 56 | 0x4418b4 | 0x4418b8 | 1 | 2 |
| 57 | 0x4418bc | 0x4418ec | 1 | 2 |
| 58 | 0x4418ec | 0x4418ec | 1 | 1 |
| 59 | 0x4418f0 | 0x441938 | 2 | 2 |
| 60 | 0x441938 | 0x441938 | 1 | 1 |
| 61 | 0x44193c | 0x441978 | 2 | 2 |
| 62 | 0x441978 | 0x441978 | 1 | 1 |
| 63 | 0x44197c | 0x4419b8 | 2 | 2 |
| 64 | 0x4419b8 | 0x4419b8 | 1 | 1 |
| 65 | 0x4419bc | 0x441afc | 2 | 2 |
| 66 | 0x441b00 | 0x441b24 | 1 | 2 |
| 67 | 0x441b28 | 0x441b30 | 1 | 1 |
| 68 | 0x441b34 | 0x441b78 | 3 | 1 |
| 69 | 0x441b7c | 0x441ba8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x440ea8\n0x441207"]
    BB1["Block 1\n0x441208\n0x44120b"]
    BB2["Block 2\n0x44120c\n0x44130b"]
    BB3["Block 3\n0x44130c\n0x441333"]
    BB4["Block 4\n0x441334\n0x441343"]
    BB5["Block 5\n0x441344\n0x44135b"]
    BB6["Block 6\n0x44135c\n0x441383"]
    BB7["Block 7\n0x441384\n0x441393"]
    BB8["Block 8\n0x441394\n0x4413ab"]
    BB9["Block 9\n0x4413ac\n0x4413d3"]
    BB10["Block 10\n0x4413d4\n0x4413df"]
    BB11["Block 11\n0x4413e0\n0x44157f"]
    BB12["Block 12\n0x441580\n0x4415a7"]
    BB13["Block 13\n0x4415a8\n0x4415b7"]
    BB14["Block 14\n0x4415b8\n0x4415cf"]
    BB15["Block 15\n0x4415d0\n0x4415f7"]
    BB16["Block 16\n0x4415f8\n0x441603"]
    BB17["Block 17\n0x441604\n0x4416ab"]
    BB18["Block 18\n0x4416ac\n0x4416bb"]
    BB19["Block 19\n0x4416bc\n0x4416e3"]
    BB20["Block 20\n0x4416e4\n0x4416f3"]
    BB21["Block 21\n0x4416f4\n0x441703"]
    BB22["Block 22\n0x441704\n0x44172b"]
    BB23["Block 23\n0x44172c\n0x441747"]
    BB24["Block 24\n0x441748\n0x441753"]
    BB25["Block 25\n0x441754\n0x441763"]
    BB26["Block 26\n0x441764\n0x44178f"]
    BB27["Block 27\n0x441790\n0x4417cb"]
    BB28["Block 28\n0x4417cc\n0x4417d7"]
    BB29["Block 29\n0x4417d8\n0x4417df"]
    BB30["Block 30\n0x4417e0\n0x4417eb"]
    BB31["Block 31\n0x4417ec\n0x4417f7"]
    BB32["Block 32\n0x4417f8\n0x44180f"]
    BB33["Block 33\n0x441810\n0x44181f"]
    BB34["Block 34\n0x441820\n0x441857"]
    BB35["Block 35\n0x441858\n0x441863"]
    BB36["Block 36\n0x441864\n0x44186f"]
    BB37["Block 37\n0x441870\n0x44187b"]
    BB38["Block 38\n0x44187c\n0x441893"]
    BB39["Block 39\n0x441894\n0x4418a3"]
    BB40["Block 40\n0x4418a4\n0x4418b3"]
    BB41["Block 41\n0x4418b4\n0x4418bb"]
    BB42["Block 42\n0x4418bc\n0x441aff"]
    BB43["Block 43\n0x441b00\n0x441b27"]
    BB44["Block 44\n0x441b28\n0x441b33"]
    BB45["Block 45\n0x441b34\n0x441b7b"]
    BB46["Block 46\n0x441b7c\n0x441bab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB40
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB24
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x440ea8 | 0x441207 | 216 |
| 1 | 0x441208 | 0x44120b | 1 |
| 2 | 0x44120c | 0x44130b | 64 |
| 3 | 0x44130c | 0x441333 | 10 |
| 4 | 0x441334 | 0x441343 | 4 |
| 5 | 0x441344 | 0x44135b | 6 |
| 6 | 0x44135c | 0x441383 | 10 |
| 7 | 0x441384 | 0x441393 | 4 |
| 8 | 0x441394 | 0x4413ab | 6 |
| 9 | 0x4413ac | 0x4413d3 | 10 |
| 10 | 0x4413d4 | 0x4413df | 3 |
| 11 | 0x4413e0 | 0x44157f | 104 |
| 12 | 0x441580 | 0x4415a7 | 10 |
| 13 | 0x4415a8 | 0x4415b7 | 4 |
| 14 | 0x4415b8 | 0x4415cf | 6 |
| 15 | 0x4415d0 | 0x4415f7 | 10 |
| 16 | 0x4415f8 | 0x441603 | 3 |
| 17 | 0x441604 | 0x4416ab | 42 |
| 18 | 0x4416ac | 0x4416bb | 4 |
| 19 | 0x4416bc | 0x4416e3 | 10 |
| 20 | 0x4416e4 | 0x4416f3 | 4 |
| 21 | 0x4416f4 | 0x441703 | 4 |
| 22 | 0x441704 | 0x44172b | 10 |
| 23 | 0x44172c | 0x441747 | 7 |
| 24 | 0x441748 | 0x441753 | 3 |
| 25 | 0x441754 | 0x441763 | 4 |
| 26 | 0x441764 | 0x44178f | 11 |
| 27 | 0x441790 | 0x4417cb | 15 |
| 28 | 0x4417cc | 0x4417d7 | 3 |
| 29 | 0x4417d8 | 0x4417df | 2 |
| 30 | 0x4417e0 | 0x4417eb | 3 |
| 31 | 0x4417ec | 0x4417f7 | 3 |
| 32 | 0x4417f8 | 0x44180f | 6 |
| 33 | 0x441810 | 0x44181f | 4 |
| 34 | 0x441820 | 0x441857 | 14 |
| 35 | 0x441858 | 0x441863 | 3 |
| 36 | 0x441864 | 0x44186f | 3 |
| 37 | 0x441870 | 0x44187b | 3 |
| 38 | 0x44187c | 0x441893 | 6 |
| 39 | 0x441894 | 0x4418a3 | 4 |
| 40 | 0x4418a4 | 0x4418b3 | 4 |
| 41 | 0x4418b4 | 0x4418bb | 2 |
| 42 | 0x4418bc | 0x441aff | 145 |
| 43 | 0x441b00 | 0x441b27 | 10 |
| 44 | 0x441b28 | 0x441b33 | 3 |
| 45 | 0x441b34 | 0x441b7b | 18 |
| 46 | 0x441b7c | 0x441bab | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 43 | 47 |
| 43 | 48 |
| 42 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 49 | 53 |
| 49 | 54 |
| 40 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 56 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0x100009ff, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0x10000a3f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0x10000a87, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Draw -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Draw -->|"call"| OS_ScreenGetHeight_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    DrawTitleSafeArea_callee["DrawTitleSafeArea"]
    Draw -->|"call"| DrawTitleSafeArea_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CAdjustableHUD` | `0x31f910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440eec` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440ef4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440f48` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440f50` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440f88` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440f90` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441004` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x44100c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x44107c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x441084` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4410d4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4410dc` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441138` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x441140` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4411a0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4411a8` | No | Yes | OS_ScreenGetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441220` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441238` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441250` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441268` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x441280` | No | Yes | DrawRect |
| `DrawTitleSafeArea` | `CWidget` | `0x3274f0` | `0x441284` | No | Yes | DrawTitleSafeArea |
| `SetBackground` | `CFont` | `0x31f520` | `0x441290` | No | Yes | SetBackground |
| `SetOrientation` | `CFont` | `0x32f160` | `0x441298` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x4412b4` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4412bc` | No | Yes | SetProportional |
| `SetEdge` | `CFont` | `0x319c70` | `0x4412c4` | No | Yes | SetEdge |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4412cc` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x4412f0` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x441304` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x441314` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x441340` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x441354` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x441364` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x441390` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4413a4` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4413b4` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4413dc` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4413f4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4413fc` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441414` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x44141c` | No | Yes | SetDropColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x441440` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x441464` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x441470` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x441474` | No | Yes | RenderFontBuffer |
| `GetHeight` | `CFont` | `0x32deb0` | `0x441494` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x4414ac` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4414b8` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x4414bc` | No | Yes | RenderFontBuffer |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4414dc` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x4414f4` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x441500` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x441504` | No | Yes | RenderFontBuffer |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x441544` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x441568` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x441578` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x441588` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x4415b4` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x4415c8` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x4415d8` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x441600` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x441620` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x441640` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x44164c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x441650` | No | Yes | RenderFontBuffer |
| `GetHeight` | `CFont` | `0x32deb0` | `0x441670` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x441688` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x441694` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x441698` | No | Yes | RenderFontBuffer |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4416b4` | No | Yes | __cxa_guard_acquire |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4416d4` | No | Yes | CRGBA |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4416e0` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4416fc` | No | Yes | __cxa_guard_acquire |
| `CRGBA` | `CRGBA` | `0x327980` | `0x44171c` | No | Yes | CRGBA |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x441728` | No | Yes | __cxa_guard_release |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4417a4` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4417b4` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x44180c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x44181c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x44183c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x44184c` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441890` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4418a0` | No | Yes | Draw |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4418c4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4418cc` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441910` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x441918` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441958` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x441960` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x441998` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4419a0` | No | Yes | OS_ScreenGetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441a00` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441a18` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441a30` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441a48` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x441a60` | No | Yes | DrawRect |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x441a68` | No | Yes | SetFontStyle |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x441a80` | No | Yes | SetCentreSize |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441a98` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x441aa0` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x441ab8` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x441ac0` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x441ae4` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x441af8` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x441b08` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x441b30` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x441b48` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x441b68` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x441b74` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x441b78` | No | Yes | RenderFontBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d38` | — | — | DATA | No | Yes |
| `0x31f91c` | CAdjustableHUD::Draw | CAdjustableHUD | COMPUTED_CALL | Yes | Yes |
| `0x86e278` | — | — | INDIRECTION | No | Yes |
| `0x8a5c60` | — | — | DATA | No | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

