_Part 1 of 2_ | [Next part](KeyboardControlsScreen_Render_0x4600f8_2.md)

---

# Function: `Render`

> **Qualified Name:** `KeyboardControlsScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4600f8` |
| **Signature** | `void Render(KeyboardControlsScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 600 |
| **Body Range** | `0x4600f8` .. `0x460a57` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2912
DWARF DIE: 2d9ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(KeyboardControlsScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4600f8
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void Render(KeyboardControlsScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x31d6d0 | SelectScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: uchar | uchar
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: GxtChar * | GxtChar
 * TYPE: CRect * | CRect
 * TYPE: undefined1[16] | undefined1[16
 */

/* MobileMenu.cpp:2912
   DWARF DIE: 2d9ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(KeyboardControlsScreen * this, int stackPos) */

void __thiscall KeyboardControlsScreen::Render(KeyboardControlsScreen *this,int stackPos)

{
  int iVar1;
  GxtChar *pGVar2;
  CRect *Rectangle;
  float fVar3;
  undefined1[16] auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  CRGBA aCStack_b0 [2];
  CRGBA aCStack_a8 [2];
  CRGBA aCStack_a0 [2];
  CRGBA aCStack_98 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_90;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_8c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_88;
  uchar local_84;
  uchar local_83;
  uchar local_82;
  byte local_81;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_80;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_7c [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_74;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_6c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_68 [2];
  
                    /* Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fCenterSize@[???]
                       Unresolved local var: float fTextScale@[???] */
  this->m_bConflicts = false;
  SelectScreen::Render(&this->super_SelectScreen,stackPos);
  CRGBA::CRGBA((CRGBA *)&local_6c.field_0,0xf0,0xf0,0xf0,
               (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 255.0 *
                           this->m_fHelpOpacityBottom));
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  pGVar2 = CText::Get(&TheText,this->m_szHelpBottom);
  local_88 = local_6c;
  MenuScreen::DrawTextDirect
            ((MenuScreen *)this,pGVar2,TA_Left,2,(RwRGBA)SUB84(&local_88,0),true,
             (CVector2D)0x43e6000041f00000,(CVector2D)0x4140000043f50000,false,(int *)0x0);
  CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xf0,0xf0,0xf0,
               (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 255.0 *
                           this->m_fHelpOpacityTop));
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  pGVar2 = CText::Get(&TheText,this->m_szHelpTop);
  local_88 = local_70;
  MenuScreen::DrawTextDirect
            ((MenuScreen *)this,pGVar2,TA_Left,2,(RwRGBA)SUB84(&local_88,0),true,
             (CVector2D)0x43e6000041f00000,(CVector2D)0x4140000043f50000,false,(int *)0x0);
  CRGBA::CRGBA((CRGBA *)&local_74.field_0,0xff,'\0','\0',
               (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 255.0 *
                           this->m_fConflictedOpacity));
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  pGVar2 = CText::Get(&TheText,"MOB_X98");
  local_88 = local_74;
  MenuScreen::DrawTextDirect
            ((MenuScreen *)this,pGVar2,TA_Left,2,(RwRGBA)SUB84(&local_88,0),true,
             (CVector2D)0x43de800041f00000,(CVector2D)0x4140000043f50000,false,(int *)0x0);
  if (bInputDialogActive == '\x01') {
                    /* Begin: lexical_block_3
                       Unresolved local var: CRGBA[4] quadColors@[DW_OP_breg31(sp): +40] */
    CRGBA::CRGBA((CRGBA *)&local_88.field_0,'\0','\0','\0',0x80);
    CRGBA::CRGBA((CRGBA *)((ulong)&local_88 | 4),'\0','\0','\0',0x80);
    CRGBA::CRGBA((CRGBA *)&local_80.field_0,0x80,0x80,0x80,0xc0);
    CRGBA::CRGBA((CRGBA *)&local_7c[0].field_0,0x80,0x80,0x80,0xc0);
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col)
                       Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
    fVar3 = (this->super_SelectScreen).super_MenuScreen.opacity;
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
    fVar5 = (float)NEON_ucvtf((uint)local_88 >> 0x18);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
    local_88.field_0.alpha = (char)(int)(fVar3 * fVar5);
    fVar7 = (float)RsGlobal.screenHeight;
    fVar5 = (float)NEON_ucvtf((uint)local_81);
    local_81 = (byte)(int)(fVar3 * fVar5);
    fVar6 = (float)NEON_ucvtf((uint)local_80.field_0.alpha);
    fVar9 = (float)RsGlobal.screenWidth * 0.5 + (fVar7 * -120.0) / 480.0;
    fVar10 = (float)RsGlobal.screenWidth * 0.5 + (fVar7 * 120.0) / 480.0;
    fVar5 = (float)NEON_ucvtf((uint)(byte)local_7c[0]._3_1_);
    local_80.field_0.alpha = (RwUInt8)(int)(fVar3 * fVar6);
    fVar6 = (fVar7 * 174.0) / 480.0;
    local_7c[0]._3_1_ = (undefined1)(int)(fVar3 * fVar5);
    fVar3 = (fVar7 * 274.0) / 480.0;
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
    maVertices[1].s = 1.0;
    maVertices[1].t = 0.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
    maVertices[2].s = 0.0;
    maVertices[2].t = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
    maVertices[0].z = 1.0;
    maVertices[0].rhw = 1.0;
    maVertices[1].z = 1.0;
    maVertices[1].rhw = 1.0;
    maVertices[2].z = 1.0;
    maVertices[2].rhw = 1.0;
    maVertices[3].z = 1.0;
    maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
    maVertices[3].s = 1.0;
    maVertices[3].t = 1.0;
    maVertices[0].r = local_88.field_0.red;
    maVertices[0].g = local_88.field_0.green;
    maVertices[0].b = local_88.field_0.blue;
    maVertices[0].a = local_88.field_0.alpha;
    maVertices[1].r = local_84;
    maVertices[1].g = local_83;
    maVertices[1].b = local_82;
    maVertices[1].a = local_81;
    maVertices[2].r = local_80.field_0.red;
    maVertices[2].g = local_80.field_0.green;
    maVertices[2].b = local_80.field_0.blue;
    maVertices[2].a = local_80.field_0.alpha;
    maVertices[3].r = local_7c[0].field_0.red;
    maVertices[3].g = local_7c[0].field_0.green;
    maVertices[0].s = 0.0;
    maVertices[0].t = 0.0;
    maVertices[3].b = local_7c[0].field_0.blue;
    maVertices[3].a = local_7c[0].field_0.alpha;
    maVertices[0].x = fVar9;
    maVertices[0].y = fVar6;
    maVertices[1].x = fVar10;
    maVertices[1].y = fVar6;
    maVertices[2].x = fVar9;
    maVertices[2].y = fVar3;
    maVertices[3].x = fVar10;
    maVertices[3].y = fVar3;
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
    pGVar2 = CText::Get(&TheText,"MOB_DLG");
    CRGBA::CRGBA((CRGBA *)&local_8c.field_0,0xf0,0xf0,0xf0,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, GxtChar * pString,
                       TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position,
                       CVector2D bounds, bool wrap) */
    local_68[0] = local_8c;
    MenuScreen::DrawTextDirect
              ((MenuScreen *)this,pGVar2,TA_Left,1,(RwRGBA)SUB84(local_68,0),true,
               (CVector2D)0x4334000043520000,(CVector2D)0x41900000435c0000,true,(int *)0x0);
    pGVar2 = CText::Get(&TheText,"MOB_ESC");
    CRGBA::CRGBA((CRGBA *)&local_90.field_0,0xf0,0xf0,0xf0,0xff);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, GxtChar * pString,
                       TextAlign alignment, int style, CRGBA color, bool shadow, CVector2D position,
                       CVector2D bounds, bool wrap) */
    local_68[0] = local_90;
    MenuScreen::DrawTextDirect
              ((MenuScreen *)this,pGVar2,TA_Left,1,(RwRGBA)SUB84(local_68,0),true,
               (CVector2D)0x4370000043520000,(CVector2D)0x41900000435c0000,true,(int *)0x0);
  }
  fVar5 = (float)RsGlobal.screenWidth / 640.0;
  fVar10 = fVar5 * 70.0;
  fVar3 = fVar5 * 18.0;
  fVar5 = fVar5 * 320.0;
  fVar6 = ((float)RsGlobal.screenHeight / 448.0) * 70.0;
  fVar7 = ((float)RsGlobal.screenHeight / 448.0) * 30.0;
  Rectangle = &this->m_RectInCar;
  Rectangle->left = fVar10 * 0.1 + fVar5;
  fVar9 = fVar6 - fVar3;
  fVar6 = fVar3 + fVar6;
  (this->m_RectOnFoot).left = fVar5 - fVar10 * 3.1;
  iVar1 = this->m_nAdjustmentMode;
  (this->m_RectOnFoot).top = fVar6;
  (this->m_RectOnFoot).right = fVar5 - fVar10 * 0.1;
  (this->m_RectOnFoot).bottom = fVar9;
  (this->m_RectInCar).top = fVar6;
  (this->m_RectInCar).right = fVar10 * 3.1 + fVar5;
  (this->m_RectInCar).bottom = fVar9;
  (this->m_RectRestoreDefaults).left = fVar5 - fVar10 * 1.5;
  (this->m_RectRestoreDefaults).top = fVar3 + fVar7;
  (this->m_RectRestoreDefaults).right = fVar10 * 1.5 + fVar5;
  (this->m_RectRestoreDefaults).bottom = fVar7 - fVar3;
  if (iVar1 == 1) {
    CRGBA::CRGBA((CRGBA *)&local_88.field_0,0xf0,0xf0,0xf0,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 102.0));
    CRGBA::CRGBA((CRGBA *)&local_68[0].field_0,0x99,0xcc,0x99,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 102.0));
    CRGBA::CRGBA(aCStack_98,0x99,0xcc,0x99,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 50.8));
    CRGBA::CRGBA(aCStack_a0,0x99,0xcc,0x99,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 50.8));
    Rectangle = &this->m_RectOnFoot;
  }
  else {
    CRGBA::CRGBA((CRGBA *)&local_88.field_0,0xf0,0xf0,0xf0,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 102.0));
    CRGBA::CRGBA((CRGBA *)&local_68[0].field_0,0x99,0xcc,0x99,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 102.0));
    CRGBA::CRGBA(aCStack_98,0x99,0xcc,0x99,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 50.8));
    CRGBA::CRGBA(aCStack_a0,0x99,0xcc,0x99,
                 (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 50.8));
  }
  CSprite2d::DrawRect(Rectangle,(CRGBA *)&local_88.field_0,(CRGBA *)&local_68[0].field_0,aCStack_98,
                      aCStack_a0);
                    /* Begin: inline float Width(CRect * this) */
  fVar3 = ABS((this->m_RectOnFoot).right - (this->m_RectOnFoot).left) * 0.95;
  auVar4._4_4_ = 0;
  auVar4._0_4_ = fVar3;
  uVar8 = 0;
  CFont::SetBackground('\0','\0');
  CFont::SetOrientation('\0');
  auVar4._8_8_ = uVar8;
  CFont::SetCentreSize((float)(float16)auVar4);
  CFont::SetProportional('\x01');
  CFont::SetEdge('\x01');
  CFont::SetFontStyle('\x02');
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  CRGBA::CRGBA(aCStack_a8,0xff,0xff,0xff,
               (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 255.0));
  CFont::SetColor((RwRGBA)SUB84(aCStack_a8,0));
  CRGBA::CRGBA(aCStack_b0,'\0','\0','\0',
               (UInt8)(int)((this->super_SelectScreen).super_MenuScreen.opacity * 255.0));
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_b0,0));
                    /* Begin: inline float Height(CRect * this) */
  fVar5 = ABS((this->m_RectOnFoot).top - (this->m_RectOnFoot).bottom) * 0.03;
  CFont::SetScale((float)(float16)ZEXT416((uint)fVar5));
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar2 = CText::Get(&TheText,"HUD_FOT");
                    /* Begin: lexical_block_6_0
                       Unresolved local var: float fLength@[???] */
  if ((pGVar2 != (GxtChar *)0x0) &&
     (fVar6 = CFont::GetStringWidth(pGVar2,'\x01','\0'), fVar3 < fVar6)) {
    fVar5 = fVar5 * (fVar3 / fVar6);
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar5));
  }
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar2 = CText::Get(&TheText,"HUD_VEH");
                    /* Begin: lexical_block_7_0
                       Unresolved local var: float fLength@[???] */
  if ((pGVar2 != (GxtChar *)0x0) &&
     (fVar6 = CFont::GetStringWidth(pGVar2,'\x01','\0'), fVar3 < fVar6)) {
    fVar5 = fVar5 * (fVar3 / fVar6);
    CFont::SetScale((float)(float16)ZEXT416((uint)fVar5));
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: GxtChar * pString@[???] */
  pGVar2 = CText::Get(&TheText,"HUD_DEF");
                    /* Begin: lexical_block_8_0
                       Unresolved local var: float fLength@[???] */
  if ((pGVar2 != (GxtChar *)0x0) &&
     (fVar6 = CFont::GetStringWidth(pGVar2,'\x01','\0'), fVar3 < fVar6)) {
    CFont::SetScale((float)(float16)ZEXT416((uint)(fVar5 * (fVar3 / fVar6))));
  }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar7 = (this->m_RectOnFoot).top;
  fVar3 = (this->m_RectOnFoot).right;
  fVar6 = (this->m_RectOnFoot).left;
  fVar9 = (this->m_RectOnFoot).bottom;
  fVar5 = CFont::GetHeight(false);
  pGVar2 = CText::Get(&TheText,"HUD_FOT");
  CFont::PrintString((fVar6 + fVar3) * 0.5,fVar5 * -0.5 + (fVar7 + fVar9) * 0.5,pGVar2);
  CFont::RenderFontBuffer();
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar7 = (this->m_RectInCar).top;
  fVar3 = (this->m_RectInCar).right;
  fVar6 = (this->m_RectInCar).left;
  fVar9 = (this->m_RectInCar).bottom;
  fVar5 = CFont::GetHeight(false);
  pGVar2 = CText::Get(&TheText,"HUD_VEH");
  CFont::PrintString((fVar6 + fVar3) * 0.5,fVar5 * -0.5 + (fVar7 + fVar9) * 0.5,pGVar2);
  CFont::RenderFontBuffer();
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar7 = (this->m_RectRestoreDefaults).top;
  fVar3 = (this->m_RectRestoreDefaults).right;
  fVar6 = (this->m_RectRestoreDefaults).left;
  fVar9 = (this->m_RectRestoreDefaults).bottom;
  fVar5 = CFont::GetHeight(false);
  pGVar2 = CText::Get(&TheText,"HUD_DEF");
  CFont::PrintString((fVar6 + fVar3) * 0.5,fVar5 * -0.5 + (fVar7 + fVar9) * 0.5,pGVar2);
  CFont::RenderFontBuffer();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4600f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4600f8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x46011c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46011c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46011c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46011c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46011c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46011c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46011c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46011c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46011c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46011c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46011c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46011c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46011c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46011c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46011c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46011c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x46011c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x46011c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46011c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46011c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46011c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x460120` | **CALL** | `` | `(ram, 0x31d6d0, 8), (unique, 0x10000a46, 8), (register, 0x4008, 4)` | Direct function call |
| 40 | `0x460120` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x460120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x460120` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x460120` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x460120` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x460120` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x460120` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x460120` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x460120` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x460120` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x460120` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x460120` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x460120` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x460120` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x460120` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x460120` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x460120` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x460120` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x460120` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x460120` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x460120` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x460120` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x460120` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x460120` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x460120` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x460120` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x460120` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x460120` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x460120` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x460120` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x460120` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x460120` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x460120` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x460120` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x460120` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x460120` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x460120` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x460128` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x460128` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x460128` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x460128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000826, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x460130` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x460130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x460134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x46013c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 102 | `0x460140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 103 | `0x460144` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 104 | `0x460150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a9, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x460154` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000a56, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 106 | `0x460154` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x460154` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x460154` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x460154` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x460154` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x460154` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x460154` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x460154` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x460154` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x460154` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x460154` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x460154` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x460154` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x460154` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x460154` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x460154` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x460154` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x460154` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x460154` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x460154` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x460154` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x460154` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x460154` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x460154` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x460154` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x460154` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x460154` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x460154` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x460154` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x460154` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x460154` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x460154` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x460154` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x460154` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x460154` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x460154` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x460154` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x460154` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x460154` | **CAST** | `(unique, 0x10000a56, 8)` | `(unique, 0x10000a4e, 8)` | Type cast without changing bit representation |
| 162 | `0x460168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000406, 8), (unique, 0x23700, 8)` | Direct function call |
| 163 | `0x460168` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x460168` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x460168` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x460168` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x460168` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x460168` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x460168` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x460168` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x460168` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x460168` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x460168` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x460168` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x460168` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x460168` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x460168` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x460168` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x460168` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x460168` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x460168` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x460168` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x460168` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x460168` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x460168` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x460168` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x460168` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x460168` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x460168` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x460168` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x460168` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x460168` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x460168` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x460168` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x460168` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x460168` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x460168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x460168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x460168` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x46017c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 218 | `0x460194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4601bc` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000a62, 8), (register, 0x4000, 8), (...` | Direct function call |
| 220 | `0x4601bc` | **SUBPIECE** | `(unique, 0x10000a5e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4601bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4601bc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4601bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4601bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4601bc` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000a5e, 4)` | Type cast without changing bit representation |
| 275 | `0x4601bc` | **CAST** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 276 | `0x4601c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x4601c0` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4601c0` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4601c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4601c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x4601c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4601c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4601d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 284 | `0x4601d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 285 | `0x4601d8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 286 | `0x4601e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa9, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4601e8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000a72, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 288 | `0x4601e8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4601e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4601e8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4601e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4601e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4601e8` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 343 | `0x4601e8` | **CAST** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000a6a, 8)` | Type cast without changing bit representation |
| 344 | `0x4601f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000040e, 8), (unique, 0x23700, 8)` | Direct function call |
| 345 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4601f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4601f4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4601f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4601f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4601f4` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x460204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x46022c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 401 | `0x460230` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000a7e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 402 | `0x460230` | **SUBPIECE** | `(unique, 0x10000a7a, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x460230` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x460230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x460230` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x460230` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x460230` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x460230` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x460230` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x460230` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x460230` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x460230` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x460230` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x460230` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x460230` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x460230` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x460230` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x460230` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x460230` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x460230` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x460230` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x460230` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x460230` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x460230` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x460230` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x460230` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x460230` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x460230` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x460230` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x460230` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x460230` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x460230` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x460230` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x460230` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x460230` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x460230` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x460230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x460230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x460230` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000a7a, 4)` | Type cast without changing bit representation |
| 456 | `0x460230` | **CAST** | `(unique, 0x10000a7e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 457 | `0x460234` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x460234` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x460234` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x460234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x460238` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 462 | `0x460238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x46023c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x460244` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 465 | `0x460248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 466 | `0x46024c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 467 | `0x460258` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000a8e, 8), (const, 0xff, 1), (const...` | Direct function call |
| 468 | `0x460258` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x460258` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x460258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x460258` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x460258` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x460258` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x460258` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x460258` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x460258` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x460258` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x460258` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x460258` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x460258` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x460258` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x460258` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x460258` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x460258` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x460258` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x460258` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x460258` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x460258` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x460258` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x460258` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x460258` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x460258` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x460258` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x460258` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x460258` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x460258` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x460258` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x460258` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x460258` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x460258` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x460258` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x460258` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x460258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x460258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x460258` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 522 | `0x460258` | **CAST** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000a86, 8)` | Type cast without changing bit representation |
| 523 | `0x460268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000416, 8), (unique, 0x100003e6, 8)` | Direct function call |
| 524 | `0x460268` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x460268` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x460268` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x460268` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x460268` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x460268` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x460268` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x460268` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x460268` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x460268` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x460268` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x460268` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x460268` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x460268` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x460268` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x460268` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x460268` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x460268` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x460268` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x460268` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x460268` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x460268` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x460268` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x460268` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x460268` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x460268` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x460268` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x460268` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x460268` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x460268` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x460268` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x460268` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x460268` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x460268` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x460268` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x460268` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x460268` | **COPY** | `(unique, 0x100003e6, 8)` | `(const, 0x83b075, 8)` | Direct copy/assignment of a value |
| 577 | `0x460268` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x460278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x46027c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 580 | `0x4602a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4602ac` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000a9a, 8), (register, 0x4000, 8), (...` | Direct function call |
| 582 | `0x4602ac` | **SUBPIECE** | `(unique, 0x10000a96, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 583 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4602ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4602ac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4602ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4602ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4602ac` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| 635 | `0x4602ac` | **CAST** | `(unique, 0x10000a9a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 636 | `0x4602b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 637 | `0x4602bc` | **CBRANCH** | `` | `(ram, 0x4605b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 638 | `0x4602c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4602d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000aaa, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 640 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4602d4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4602d4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4602d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4602d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4602d4` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 691 | `0x4602d4` | **CAST** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000aa2, 8)` | Type cast without changing bit representation |
| 692 | `0x4602d8` | **INT_OR** | `(unique, 0x10000aba, 8)` | `(unique, 0x10000ab2, 8), (const, 0x4, 8)` | Bitwise OR |
| 693 | `0x4602d8` | **CAST** | `(unique, 0x10000ab2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 694 | `0x4602d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000aba, 8)` | Type cast without changing bit representation |
| 695 | `0x4602ec` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 696 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4602ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4602ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4602ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4602ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4602f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x460304` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000aca, 8), (const, 0x80, 1), (const...` | Direct function call |
| 748 | `0x460304` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x460304` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x460304` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x460304` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x460304` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x460304` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x460304` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x460304` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x460304` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x460304` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x460304` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x460304` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x460304` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x460304` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x460304` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x460304` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x460304` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x460304` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x460304` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x460304` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x460304` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x460304` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x460304` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x460304` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x460304` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x460304` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x460304` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x460304` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x460304` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x460304` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x460304` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x460304` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x460304` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x460304` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x460304` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x460304` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x460304` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 799 | `0x460304` | **CAST** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000ac2, 8)` | Type cast without changing bit representation |
| 800 | `0x460308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x46031c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000ada, 8), (const, 0x80, 1), (const...` | Direct function call |
| 802 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x46031c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x46031c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x46031c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x46031c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x46031c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x46031c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x46031c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x46031c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x46031c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x46031c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x46031c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x46031c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x46031c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x46031c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x46031c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x46031c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x46031c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x46031c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x46031c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x46031c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x46031c` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 853 | `0x46031c` | **CAST** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000ad2, 8)` | Type cast without changing bit representation |
| 854 | `0x460324` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 855 | `0x460324` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x460324` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x1000051e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x460324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000856, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x460328` | **INT_RIGHT** | `(unique, 0x100003b2, 4)` | `(unique, 0x10000ae2, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 859 | `0x460328` | **CAST** | `(unique, 0x10000ae2, 4)` | `(stack, 0xffffffffffffff78, 4)` | Type cast without changing bit representation |
| 860 | `0x460338` | **CALLOTHER** | `(unique, 0x10000ae6, 4)` | `(const, 0x10a, 4), (unique, 0x100003b2, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 861 | `0x460338` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000ae6, 4)` | Type cast without changing bit representation |
| 862 | `0x460364` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 863 | `0x46036c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 864 | `0x460374` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 865 | `0x460378` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 866 | `0x460380` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x460380` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 3)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 868 | `0x460380` | **PIECE** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff78, 3)` | Concatenate two values into a larger one |
| 869 | `0x460380` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 870 | `0x460384` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 871 | `0x460388` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0xc2f00000, 4)` | Floating-point multiplication |
| 872 | `0x46038c` | **CALLOTHER** | `(unique, 0x10000aea, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 873 | `0x46038c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff7f, 1)` | Zero-extend integer to a larger bit-width |
| 874 | `0x46038c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000aea, 4)` | Type cast without changing bit representation |
| 875 | `0x460390` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 876 | `0x460394` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 877 | `0x46039c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 878 | `0x4603a0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| 879 | `0x4603a4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 880 | `0x4603a8` | **CALLOTHER** | `(unique, 0x10000aee, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 881 | `0x4603a8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff83, 1)` | Zero-extend integer to a larger bit-width |
| 882 | `0x4603a8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000aee, 4)` | Type cast without changing bit representation |
| 883 | `0x4603ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 884 | `0x4603b0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 885 | `0x4603b8` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 886 | `0x4603bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 887 | `0x4603c0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 888 | `0x4603c4` | **CALLOTHER** | `(unique, 0x10000af3, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 889 | `0x4603c4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(unique, 0x10000af2, 1)` | Zero-extend integer to a larger bit-width |
| 890 | `0x4603c4` | **CAST** | `(unique, 0x10000af2, 1)` | `(stack, 0xffffffffffffff87, 1)` | Type cast without changing bit representation |
| 891 | `0x4603c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| 892 | `0x4603c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 893 | `0x4603cc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (const, 0x432e0000, 4)` | Floating-point multiplication |
| 894 | `0x4603d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43890000, 4)` | Floating-point multiplication |
| 895 | `0x4603d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 896 | `0x4603d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 897 | `0x4603dc` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x50c0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 898 | `0x4603e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 899 | `0x4603e4` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 900 | `0x4603e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 901 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x74700, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(unique, 0x74700, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4603e8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(unique, 0x74700, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4603e8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4603e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4603e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4603f4` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 952 | `0x460400` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 953 | `0x460400` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 954 | `0x460400` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 955 | `0x460408` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 956 | `0x460408` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 957 | `0x460408` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 958 | `0x46040c` | **SUBPIECE** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 959 | `0x460410` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 960 | `0x460410` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 961 | `0x460410` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 962 | `0x460414` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 963 | `0x460414` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 964 | `0x460414` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 965 | `0x460418` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 966 | `0x460418` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 967 | `0x460418` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 968 | `0x46041c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 969 | `0x46041c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 970 | `0x46041c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 971 | `0x460420` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 972 | `0x460420` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 973 | `0x460420` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 974 | `0x460424` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 975 | `0x460428` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff78, 1)` | Direct copy/assignment of a value |
| 976 | `0x46042c` | **SUBPIECE** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 977 | `0x460430` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff79, 1)` | Direct copy/assignment of a value |
| 978 | `0x460438` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff7a, 1)` | Direct copy/assignment of a value |
| 979 | `0x460440` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Direct copy/assignment of a value |
| 980 | `0x460448` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff7c, 1)` | Direct copy/assignment of a value |
| 981 | `0x460450` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff7d, 1)` | Direct copy/assignment of a value |
| 982 | `0x460458` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff7e, 1)` | Direct copy/assignment of a value |
| 983 | `0x460460` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff7f, 1)` | Direct copy/assignment of a value |
| 984 | `0x460468` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff80, 1)` | Direct copy/assignment of a value |
| 985 | `0x460470` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff81, 1)` | Direct copy/assignment of a value |
| 986 | `0x460478` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff82, 1)` | Direct copy/assignment of a value |
| 987 | `0x460480` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff83, 1)` | Direct copy/assignment of a value |
| 988 | `0x460484` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff84, 1)` | Direct copy/assignment of a value |
| 989 | `0x460498` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff85, 1)` | Direct copy/assignment of a value |
| 990 | `0x4604a0` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 991 | `0x4604a0` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 992 | `0x4604a0` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 993 | `0x4604b0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff86, 1)` | Direct copy/assignment of a value |
| 994 | `0x4604b4` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff87, 1)` | Direct copy/assignment of a value |
| 995 | `0x4604b8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100003fe, 8), (const,...` | Direct function call |
| 996 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4604b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4604b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4604b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4604b8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4604b8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4604b8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000a26, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000a2a, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000a2e, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000a32, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000a36, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000a3a, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000a3e, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000a42, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4604b8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4604b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4604b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4604b8` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4604b8` | **COPY** | `(unique, 0x10000a26, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1039 | `0x4604b8` | **COPY** | `(unique, 0x10000a2a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1040 | `0x4604b8` | **COPY** | `(unique, 0x10000a2e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1041 | `0x4604b8` | **COPY** | `(unique, 0x10000a32, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1042 | `0x4604b8` | **COPY** | `(unique, 0x10000a36, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1043 | `0x4604b8` | **COPY** | `(unique, 0x10000a3a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x4604b8` | **COPY** | `(unique, 0x10000a3e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1045 | `0x4604b8` | **COPY** | `(unique, 0x10000a42, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1046 | `0x4604d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000041e, 8), (unique, 0x100003ee, 8)` | Direct function call |
| 1047 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4604d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4604d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4604d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4604d0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4604d0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4604d0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4604d0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4604d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4604d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4604d0` | **COPY** | `(unique, 0x100003ee, 8)` | `(const, 0x83b07d, 8)` | Direct copy/assignment of a value |
| 1089 | `0x4604d0` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x4604d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x4604ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000aff, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1092 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4604ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4604ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4604ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4604ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4604ec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4604ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4604ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4604ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4604ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4604ec` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1134 | `0x4604ec` | **CAST** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8)` | Type cast without changing bit representation |
| 1135 | `0x460500` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 1136 | `0x460518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x460540` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000b0b, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1138 | `0x460540` | **SUBPIECE** | `(unique, 0x10000b07, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1139 | `0x460540` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x460540` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x460540` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x460540` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x460540` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x460540` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x460540` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x460540` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x460540` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x460540` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x460540` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x460540` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x460540` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x460540` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x460540` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x460540` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x460540` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x460540` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x460540` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x460540` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x460540` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x460540` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x460540` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x460540` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x460540` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x460540` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x460540` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x460540` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x460540` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x460540` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x460540` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x460540` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x460540` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x460540` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x460540` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x460540` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x460540` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x460540` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x460540` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x460540` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x460540` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x460540` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| 1181 | `0x460540` | **CAST** | `(unique, 0x10000b0b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1182 | `0x460550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000426, 8), (unique, 0x100003f6, 8)` | Direct function call |
| 1183 | `0x460550` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x460550` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x460550` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x460550` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x460550` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x460550` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x460550` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x460550` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x460550` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x460550` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x460550` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x460550` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x460550` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x460550` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x460550` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x460550` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x460550` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x460550` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x460550` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x460550` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x460550` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x460550` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x460550` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x460550` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x460550` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x460550` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x460550` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x460550` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x460550` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x460550` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x460550` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x460550` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x460550` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x460550` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x460550` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x460550` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x460550` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x460550` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x460550` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x460550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x460550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x460550` | **COPY** | `(unique, 0x100003f6, 8)` | `(const, 0x83b085, 8)` | Direct copy/assignment of a value |
| 1225 | `0x460550` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x460558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x46056c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b1b, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1228 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x46056c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x46056c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x46056c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x46056c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x46056c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x46056c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x46056c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x46056c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x46056c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x46056c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x46056c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x46056c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x46056c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x46056c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x46056c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x46056c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x46056c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x46056c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x46056c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x46056c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x46056c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x46056c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x46056c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x46056c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x46056c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x46056c` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1270 | `0x46056c` | **CAST** | `(unique, 0x10000b1b, 8)` | `(unique, 0x10000b13, 8)` | Type cast without changing bit representation |
| 1271 | `0x460578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x460580` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 1273 | `0x4605ac` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x10000b27, 8), (register, 0x4000, 8), (...` | Direct function call |
| 1274 | `0x4605ac` | **SUBPIECE** | `(unique, 0x10000b23, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1275 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4605ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4605ac` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4605ac` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4605ac` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4605ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4605ac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4605ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4605ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4605ac` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| 1316 | `0x4605ac` | **CAST** | `(unique, 0x10000b27, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1317 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x4605b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4605b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4605b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4605b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4605b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x4605b0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x4605e8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1358 | `0x4605f0` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1359 | `0x4605f4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1360 | `0x4605fc` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1361 | `0x460600` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 1362 | `0x460604` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x41900000, 4)` | Floating-point multiplication |
| 1363 | `0x460608` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43a00000, 4)` | Floating-point multiplication |
| 1364 | `0x46060c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 1365 | `0x460614` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 1366 | `0x460618` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1367 | `0x460620` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 1368 | `0x460624` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 1369 | `0x460628` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0x40466666, 4)` | Floating-point multiplication |
| 1370 | `0x46062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000556, 8), (register, 0x5200, 4)` | Store value to memory address |
| 1371 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x46062c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x46062c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x46062c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x46062c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x46062c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x46062c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x46062c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x46062c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x46062c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x46062c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x46062c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x46062c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x46062c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x46062c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x46062c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x46062c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x46062c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x46062c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x46062c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x46062c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x46062c` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x460630` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1409 | `0x460634` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1410 | `0x460638` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1411 | `0x46063c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1412 | `0x460640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1413 | `0x460644` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1414 | `0x46064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000566, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1415 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x46064c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x46064c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x46064c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x46064c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x46064c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x46064c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x46064c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x46064c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x46064c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x46064c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x46064c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x46064c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x46064c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x46064c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x46064c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x46064c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x46064c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x46064c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x46064c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x46064c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x46064c` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x460650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1453 | `0x460650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x460654` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1455 | `0x460658` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1456 | `0x46065c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1457 | `0x460660` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1458 | `0x460664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1459 | `0x460664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 1460 | `0x460664` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x460664` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x460664` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x460664` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x460664` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x460664` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x460664` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x460664` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x460664` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x460664` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x460664` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x460664` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x460664` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x460664` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x460664` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x460664` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x460664` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x460664` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x460664` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x460664` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x460664` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x460664` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x460664` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x460664` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x460664` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x460664` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x460664` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x460664` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x460664` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x460664` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x460664` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x460664` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x460664` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x460664` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x460664` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x460664` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x460664` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x460664` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x460664` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x460664` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x460664` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x460664` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x460664` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x460664` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x460664` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x460664` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x460664` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x460664` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x460664` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x460664` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x460664` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x460664` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x460664` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x460664` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x460664` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x460664` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x460664` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x460664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x460664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x460664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x460664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x460664` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x460664` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x460664` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000576, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x460664` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000586, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x460668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1535 | `0x460668` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x460668` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x460668` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x460668` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x460668` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x460668` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x460668` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x460668` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x460668` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x460668` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x460668` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x460668` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x460668` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x460668` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x460668` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x460668` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x460668` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x460668` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x460668` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x460668` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x460668` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x460668` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x460668` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x460668` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x460668` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x460668` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x460668` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x460668` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x460668` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x460668` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x460668` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x460668` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x460668` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x460668` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x460668` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x460668` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x460668` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000596, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x46066c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1573 | `0x46066c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1574 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x46066c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x46066c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x46066c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x46066c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x46066c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x46066c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x46066c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x46066c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x46066c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x46066c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x46066c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x46066c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x46066c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x46066c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x46066c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x46066c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x46066c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x46066c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x46066c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x46066c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x46066c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x46066c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x46066c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x46066c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x46066c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x46066c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x46066c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x46066c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x46066c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x46066c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x46066c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x46066c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x46066c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x46066c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x46066c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x46066c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x46066c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x46066c` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x46066c` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x46066c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x46066c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x460670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 1649 | `0x460670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (register, 0x5240, 4)` | Store value to memory address |
| 1650 | `0x460670` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x460670` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x460670` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x460670` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x460670` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x460670` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x460670` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x460670` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x460670` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x460670` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x460670` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x460670` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x460670` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x460670` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x460670` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x460670` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x460670` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x460670` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x460670` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x460670` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x460670` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x460670` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x460670` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x460670` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x460670` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x460670` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x460670` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x460670` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x460670` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x460670` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x460670` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x460670` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x460670` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x460670` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x460670` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x460670` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x460670` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x460670` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x460670` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x460670` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x460670` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x460670` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x460670` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x460670` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x460670` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x460670` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x460670` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x460670` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x460670` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x460670` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x460670` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x460670` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x460670` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x460670` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x460670` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x460670` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x460670` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x460670` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x460670` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x460670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x460670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x460670` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x460670` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x460670` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x460670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005c6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x460674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1725 | `0x460674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1726 | `0x460674` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x460674` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x460674` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x460674` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x460674` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x460674` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x460674` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x460674` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x460674` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x460674` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x460674` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x460674` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x460674` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x460674` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x460674` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x460674` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x460674` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x460674` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x460674` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x460674` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x460674` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x460674` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x460674` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x460674` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x460674` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x460674` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x460674` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x460674` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x460674` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x460674` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x460674` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x460674` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x460674` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x460674` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x460674` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x460674` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x460674` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x460674` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x460674` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x460674` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x460674` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x460674` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x460674` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x460674` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x460674` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x460674` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x460674` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x460674` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x460674` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x460674` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x460674` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x460674` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x460674` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x460674` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x460674` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x460674` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x460674` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x460674` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x460674` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x460674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x460674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x460674` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x460674` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x460674` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x460674` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x460678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 1801 | `0x460678` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x460678` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x460678` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x460678` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x460678` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x460678` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x460678` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x460678` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x460678` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x460678` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x460678` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x460678` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x460678` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x460678` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x460678` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x460678` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x460678` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x460678` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x460678` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x460678` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x460678` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x460678` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x460678` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x460678` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x460678` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x460678` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x460678` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x460678` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x460678` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x460678` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x460678` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x460678` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x460678` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x460678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x460678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x460678` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x460678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x46067c` | **CBRANCH** | `` | `(ram, 0x460728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1839 | `0x460684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1840 | `0x460684` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x460684` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x460684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x46068c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x460698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42cc0000, 4)` | Floating-point multiplication |
| 1845 | `0x46069c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1846 | `0x4606a4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b57, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1847 | `0x4606a4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1848 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4606a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4606a4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4606a4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4606a4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4606a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4606a4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4606a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4606a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4606a4` | **PTRSUB** | `(unique, 0x10000b4f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1889 | `0x4606a4` | **CAST** | `(unique, 0x10000b57, 8)` | `(unique, 0x10000b4f, 8)` | Type cast without changing bit representation |
| 1890 | `0x4606a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1891 | `0x4606a8` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x4606a8` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x4606a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008be, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x4606ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x4606b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42cc0000, 4)` | Floating-point multiplication |
| 1896 | `0x4606bc` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1897 | `0x4606c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b67, 8), (const, 0x99, 1), (const...` | Direct function call |
| 1898 | `0x4606c4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1899 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4606c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4606c4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4606c4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4606c4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4606c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4606c4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4606c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4606c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4606c4` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1940 | `0x4606c4` | **CAST** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000b5f, 8)` | Type cast without changing bit representation |
| 1941 | `0x4606cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1942 | `0x4606cc` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x4606cc` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x4606cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x4606d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x4606e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x424b3333, 4)` | Floating-point multiplication |
| 1947 | `0x4606e4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1948 | `0x4606ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 1949 | `0x4606ec` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1950 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4606ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4606ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4606ec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4606ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4606ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4606ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4606ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4606ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4606f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1991 | `0x4606f0` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x4606f0` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x4606f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x4606f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x460700` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x424b3333, 4)` | Floating-point multiplication |
| 1996 | `0x460704` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1997 | `0x46070c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 1998 | `0x46070c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1999 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x46070c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x46070c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x46070c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x46070c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x46070c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x46070c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x46070c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x46070c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x46070c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x46070c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x46070c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x46070c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x46070c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x46070c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x46070c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x46070c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x46070c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x46070c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x46070c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x46070c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x46070c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x46070c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x46070c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x46070c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x460710` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x460714` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x460718` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x46071c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x460724` | **BRANCH** | `` | `(ram, 0x4607cc, 1)` | Unconditional jump to target address |
| 2044 | `0x460724` | **COPY** | `(unique, 0x10000a1e, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 2045 | `0x46072c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2046 | `0x46072c` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x46072c` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x10000696, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x46072c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x460734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x460740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42cc0000, 4)` | Floating-point multiplication |
| 2051 | `0x460744` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2052 | `0x46074c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b37, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 2053 | `0x46074c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2054 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x46074c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x46074c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x46074c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x46074c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x46074c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x46074c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x46074c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x46074c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x46074c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x46074c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x46074c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x46074c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x46074c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x46074c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x46074c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x46074c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x46074c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x46074c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x46074c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x46074c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x46074c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x46074c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x46074c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x46074c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x46074c` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2095 | `0x46074c` | **CAST** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000b2f, 8)` | Type cast without changing bit representation |
| 2096 | `0x460750` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2097 | `0x460750` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x460750` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x460750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x460754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x460760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42cc0000, 4)` | Floating-point multiplication |
| 2102 | `0x460764` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2103 | `0x46076c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000b47, 8), (const, 0x99, 1), (const...` | Direct function call |
| 2104 | `0x46076c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2105 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x46076c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x46076c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x46076c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x46076c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x46076c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x46076c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x46076c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x46076c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x46076c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x46076c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x46076c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x46076c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x46076c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x46076c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x46076c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x46076c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x46076c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x46076c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x46076c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x46076c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x46076c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x46076c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x46076c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x46076c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x46076c` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2146 | `0x46076c` | **CAST** | `(unique, 0x10000b47, 8)` | `(unique, 0x10000b3f, 8)` | Type cast without changing bit representation |
| 2147 | `0x460774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2148 | `0x460774` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x460774` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2150 | `0x460774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x46077c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x460788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x424b3333, 4)` | Floating-point multiplication |
| 2153 | `0x46078c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2154 | `0x460794` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 2155 | `0x460794` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2156 | `0x460794` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x460794` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x460794` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x460794` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x460794` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x460794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x460794` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x460794` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x460794` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x460794` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x460794` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x460794` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x460794` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x460794` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x460794` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x460794` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x460794` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x460794` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x460794` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x460794` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x460794` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x460794` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x460794` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x460794` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x460794` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x460794` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x460794` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x460794` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x460794` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x460794` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x460794` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x460794` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x460794` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x460794` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x460794` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x460794` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x460794` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x460794` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x460794` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x460794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x460798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2197 | `0x460798` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x460798` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x460798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x46079c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x4607a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x424b3333, 4)` | Floating-point multiplication |
| 2202 | `0x4607ac` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2203 | `0x4607b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x99, 1), (const, 0...` | Direct function call |
| 2204 | `0x4607b4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2205 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4607b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4607b4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4607b4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4607b4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4607b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4607b4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4607b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4607b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4607cc` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x4000, 8), (unique, 0x10000b77, 8), (...` | Direct function call |
| 2246 | `0x4607cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000a1e, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x4607cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4607cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x4607cc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4607cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x4607cc` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4607cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x4607cc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4607cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x4607cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4607cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x4607cc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x4607cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x4607cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4607cc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x4607cc` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2328 | `0x4607cc` | **CAST** | `(unique, 0x10000b77, 8)` | `(unique, 0x10000b6f, 8)` | Type cast without changing bit representation |
| 2329 | `0x4607cc` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2330 | `0x4607cc` | **CAST** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000b7f, 8)` | Type cast without changing bit representation |
| 2331 | `0x4607d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2332 | `0x4607d0` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2333 | `0x4607d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x4607d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 2335 | `0x4607d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x4607d4` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x4607e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2338 | `0x4607e8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2339 | `0x4607f0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 2340 | `0x4607f0` | **COPY** | `(register, 0x5108, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2341 | `0x4607f0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2342 | `0x4607f0` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2343 | `0x4607f0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2344 | `0x4607f4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 2345 | `0x4607f4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4607f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4607f4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4607f4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4607f4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4607f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4607f4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4607f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4607f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4607fc` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 2387 | `0x4607fc` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4607fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4607fc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4607fc` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4607fc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4607fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4607fc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4607fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4607fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x460800` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 2429 | `0x460800` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 2430 | `0x460804` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2431 | `0x460804` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000b8f, 16)` | P-code operation |
| 2432 | `0x460804` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x460804` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x460804` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x460804` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x460804` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x460804` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x460804` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x460804` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x460804` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x460804` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x460804` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x460804` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x460804` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x460804` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x460804` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x460804` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x460804` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x460804` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x460804` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x460804` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x460804` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x460804` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x460804` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x460804` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x460804` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x460804` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x460804` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x460804` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x460804` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x460804` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x460804` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x460804` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x460804` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x460804` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x460804` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x460804` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x460804` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x460804` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x460804` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x460804` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x460804` | **CAST** | `(unique, 0x10000b8f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2473 | `0x46080c` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 2474 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x46080c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x46080c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x46080c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x46080c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x46080c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x46080c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x46080c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x46080c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x46080c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x46080c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x46080c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x46080c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x46080c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x46080c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x46080c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x46080c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x46080c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x46080c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x46080c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x46080c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x46080c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x46080c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x46080c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x46080c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x460814` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x1, 1)` | Direct function call |
| 2515 | `0x460814` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x460814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x460814` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x460814` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x460814` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x460814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x460814` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x460814` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x460814` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x460814` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x460814` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x460814` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x460814` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x460814` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x460814` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x460814` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x460814` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x460814` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x460814` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x460814` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x460814` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x460814` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x460814` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x460814` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x460814` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x460814` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x460814` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x460814` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x460814` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x460814` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x460814` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x460814` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x460814` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x460814` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x460814` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x460814` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x460814` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x460814` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x460814` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x460814` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x46081c` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 2556 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x46081c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x46081c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x46081c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x46081c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x46081c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x46081c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x46081c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x46081c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x46081c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x46081c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x46081c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x46081c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x46081c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x46081c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x46081c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x46081c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x46081c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x46081c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x46081c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x46081c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x46081c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x46081c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x46081c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x46081c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x460824` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2597 | `0x460824` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000b9f, 4)` | Zero-extend integer to a larger bit-width |
| 2598 | `0x460824` | **CAST** | `(unique, 0x10000b9f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2599 | `0x460828` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2600 | `0x460828` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000ba3, 16)` | P-code operation |
| 2601 | `0x460828` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x460828` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x460828` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x460828` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x460828` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x460828` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x460828` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x460828` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x460828` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x460828` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x460828` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x460828` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x460828` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x460828` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x460828` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x460828` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x460828` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x460828` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x460828` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x460828` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x460828` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x460828` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x460828` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x460828` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x460828` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x460828` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x460828` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x460828` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x460828` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x460828` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x460828` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x460828` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x460828` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x460828` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x460828` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x460828` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x460828` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x460828` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x460828` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x460828` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x460828` | **CAST** | `(unique, 0x10000ba3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2642 | `0x46082c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2643 | `0x46082c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x46082c` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x46082c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000936, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x460830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x46083c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 2648 | `0x460840` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2649 | `0x460848` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2650 | `0x460848` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2651 | `0x460848` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x460848` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x460848` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x460848` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x460848` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x460848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x460848` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x460848` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x460848` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x460848` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x460848` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x460848` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x460848` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x460848` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x460848` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x460848` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x460848` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x460848` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x460848` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x460848` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x460848` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x460848` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x460848` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x460848` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x460848` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x460848` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x460848` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x460848` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x460848` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x460848` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x460848` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x460848` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x460848` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x460848` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x460848` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x460848` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x460848` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x460848` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x460848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x460848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x46084c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x460850` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 2693 | `0x460850` | **SUBPIECE** | `(unique, 0x10000bb3, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2694 | `0x460850` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x460850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x460850` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x460850` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x460850` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x460850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x460850` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x460850` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x460850` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x460850` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x460850` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x460850` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x460850` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x460850` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x460850` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x460850` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x460850` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x460850` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x460850` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x460850` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x460850` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x460850` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x460850` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x460850` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x460850` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x460850` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x460850` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x460850` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x460850` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x460850` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x460850` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x460850` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x460850` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x460850` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x460850` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x460850` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x460850` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x460850` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x460850` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x460850` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x460850` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000bb3, 4)` | Type cast without changing bit representation |
| 2735 | `0x460854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2736 | `0x460854` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x460854` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x10000736, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x460854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000946, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x460864` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 2740 | `0x460868` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2741 | `0x460870` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 2742 | `0x460870` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2743 | `0x460870` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x460870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x460870` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x460870` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x460870` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x460870` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x460870` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x460870` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x460870` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x460870` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x460870` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x460870` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x460870` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x460870` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x460870` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x460870` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x460870` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x460870` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x460870` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x460870` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x460870` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x460870` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x460870` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x460870` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x460870` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x460870` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x460870` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x460870` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x460870` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x460870` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x460870` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x460870` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x460870` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x460870` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x460870` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x460870` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x460870` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x460870` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x460870` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x460870` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x460878` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 2784 | `0x460878` | **SUBPIECE** | `(unique, 0x10000bb7, 4)` | `(register, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2785 | `0x460878` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x460878` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x460878` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x460878` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x460878` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x460878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x460878` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x460878` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x460878` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x460878` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x460878` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x460878` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x460878` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x460878` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x460878` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x460878` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x460878` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x460878` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x460878` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x460878` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x460878` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x460878` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x460878` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x460878` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x460878` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x460878` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x460878` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x460878` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x460878` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x460878` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x460878` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x460878` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x460878` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x460878` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x460878` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x460878` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x460878` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x460878` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x460878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x460878` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x460878` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000bb7, 4)` | Type cast without changing bit representation |
| 2826 | `0x46087c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2827 | `0x46087c` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2828 | `0x46087c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000746, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x460880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2830 | `0x460880` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2831 | `0x460880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000756, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x46088c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2833 | `0x460890` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2834 | `0x460894` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 2835 | `0x460898` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000bbb, 4)` | Zero-extend integer to a larger bit-width |
| 2836 | `0x460898` | **CAST** | `(unique, 0x10000bbb, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 2837 | `0x46089c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2838 | `0x46089c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000bbf, 16)` | P-code operation |
| 2839 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x46089c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x46089c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x46089c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x46089c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x46089c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x46089c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x46089c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x46089c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x46089c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x46089c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x46089c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x46089c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x46089c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x46089c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x46089c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x46089c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x46089c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x46089c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x46089c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x46089c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x46089c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x46089c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x46089c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x46089c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x46089c` | **CAST** | `(unique, 0x10000bbf, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2880 | `0x4608b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000042e, 8), (unique, 0x100003b6, 8)` | Direct function call |
| 2881 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x4608b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x4608b0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x4608b0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x4608b0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x4608b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4608b0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4608b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4608b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4608b0` | **COPY** | `(unique, 0x100003b6, 8)` | `(const, 0x8391b4, 8)` | Direct copy/assignment of a value |
| 2922 | `0x4608b0` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x4608b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2924 | `0x4608b4` | **CBRANCH** | `` | `(ram, 0x4608dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2925 | `0x4608c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 2926 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4608c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4608c0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4608c0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4608c0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4608c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x4608c0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x4608c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x4608c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4608c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2967 | `0x4608c8` | **CBRANCH** | `` | `(ram, 0x4608dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2968 | `0x4608cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 2969 | `0x4608d0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2970 | `0x4608d4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000bcf, 4)` | Zero-extend integer to a larger bit-width |
| 2971 | `0x4608d4` | **CAST** | `(unique, 0x10000bcf, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 2972 | `0x4608d8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 2973 | `0x4608d8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000bd3, 16)` | P-code operation |
| 2974 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4608d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4608d8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4608d8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4608d8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4608d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4608d8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4608d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4608d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4608d8` | **CAST** | `(unique, 0x10000bd3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 3015 | `0x4608dc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x4608dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x4608dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x4608dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x4608dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x4608dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x4608dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x4608ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000436, 8), (unique, 0x100003c6, 8)` | Direct function call |
| 3057 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4608ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4608ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4608ec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4608ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4608ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4608ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x4608ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4608ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x604, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4608ec` | **COPY** | `(unique, 0x100003c6, 8)` | `(const, 0x8391bc, 8)` | Direct copy/assignment of a value |
| 3098 | `0x4608ec` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3099 | `0x4608f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3100 | `0x4608f0` | **CBRANCH** | `` | `(ram, 0x460918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3101 | `0x4608fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 3102 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4608fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4608fc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4608fc` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4608fc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4608fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x4608fc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x4608fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x4608fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x460904` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3143 | `0x460904` | **CBRANCH** | `` | `(ram, 0x460918, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3144 | `0x460908` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 3145 | `0x46090c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3146 | `0x460910` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000be3, 4)` | Zero-extend integer to a larger bit-width |
| 3147 | `0x460910` | **CAST** | `(unique, 0x10000be3, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 3148 | `0x460914` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 3149 | `0x460914` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000be7, 16)` | P-code operation |
| 3150 | `0x460914` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x460914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x460914` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x460914` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x460914` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x460914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x460914` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x460914` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x460914` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x460914` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x460914` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x460914` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x460914` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x460914` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x460914` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x460914` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x460914` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x460914` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x460914` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x460914` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x460914` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x460914` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x460914` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x460914` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x460914` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x460914` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x460914` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x460914` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x460914` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x460914` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x460914` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x460914` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x460914` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x460914` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x460914` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x460914` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x460914` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x460914` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x460914` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x460914` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x460914` | **CAST** | `(unique, 0x10000be7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 3191 | `0x460918` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x460918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x460918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x460918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x460918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x460918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3201 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3202 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3203 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3205 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3228 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3229 | `0x460918` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3230 | `0x460918` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3231 | `0x460918` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3232 | `0x460928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000043e, 8), (unique, 0x100003d6, 8)` | Direct function call |
| 3233 | `0x460928` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x460928` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x460928` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x460928` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x460928` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x460928` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x460928` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x460928` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x460928` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x460928` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x460928` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x460928` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x460928` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x460928` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x460928` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x460928` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x460928` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x460928` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x460928` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x460928` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x460928` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x460928` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x460928` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x460928` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x460928` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x460928` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x460928` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x460928` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x460928` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x460928` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x460928` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x460928` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x460928` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x460928` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x460928` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x460928` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x460928` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x460928` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x460928` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x460928` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x460928` | **COPY** | `(unique, 0x100003d6, 8)` | `(const, 0x8391c4, 8)` | Direct copy/assignment of a value |
| 3274 | `0x460928` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3275 | `0x46092c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3276 | `0x46092c` | **CBRANCH** | `` | `(ram, 0x460950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3277 | `0x460938` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 3278 | `0x460938` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x460938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x460938` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x460938` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x460938` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x460938` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x460938` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x460938` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x460938` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x460938` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x460938` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x460938` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x460938` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x460938` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x460938` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x460938` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x460938` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x460938` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x460938` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x460938` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x460938` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x460938` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x460938` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x460938` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x460938` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x460938` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x460938` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x460938` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x460938` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x460938` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x460938` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x460938` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x460938` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x460938` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x460938` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x460938` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x460938` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x460938` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x460938` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x460938` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x460940` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3319 | `0x460940` | **CBRANCH** | `` | `(ram, 0x460950, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3320 | `0x460944` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 3321 | `0x460948` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3322 | `0x460948` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000bf7, 4)` | Zero-extend integer to a larger bit-width |
| 3323 | `0x460948` | **CAST** | `(unique, 0x10000bf7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3324 | `0x46094c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 3325 | `0x46094c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000bfb, 16)` | P-code operation |
| 3326 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x46094c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x46094c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x46094c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x46094c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x46094c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x46094c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x46094c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x46094c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x46094c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x46094c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x46094c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x46094c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x46094c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x46094c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x46094c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x46094c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x46094c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x46094c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x46094c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x46094c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x46094c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x46094c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x46094c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x46094c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x46094c` | **CAST** | `(unique, 0x10000bfb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 3367 | `0x460950` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3368 | `0x460950` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3369 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x460950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x460950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x460950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x460950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x460950` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x460950` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x460950` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x460950` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x460950` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x460950` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x460950` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000766, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3412 | `0x460950` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000776, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x460954` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8)` | Load value from memory address |
| 3414 | `0x460954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x460954` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x460958` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3417 | `0x460958` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3418 | `0x460958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000796, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x460964` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3420 | `0x460968` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3421 | `0x46096c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3422 | `0x460970` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 3423 | `0x460970` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x460970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x460970` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x460970` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x460970` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x460970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x460970` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x460970` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x460970` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x460970` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x460970` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x460970` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x460970` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x460970` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x460970` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x460970` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x460970` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x460970` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x460970` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x460970` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x460970` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x460970` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x460970` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x460970` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x460970` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x460970` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x460970` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x460970` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x460970` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x460970` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x460970` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x460970` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x460970` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x460970` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x460970` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x460970` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x460970` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x460970` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x460970` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x460970` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x460984` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3464 | `0x460990` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3465 | `0x460990` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3466 | `0x460994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000446, 8), (unique, 0x100003be, 8)` | Direct function call |
| 3467 | `0x460994` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x460994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x460994` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x460994` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x460994` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x460994` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x460994` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x460994` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x460994` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x460994` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x460994` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x460994` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x460994` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x460994` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x460994` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x460994` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x460994` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x460994` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x460994` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x460994` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x460994` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x460994` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x460994` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x460994` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x460994` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x460994` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x460994` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x460994` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x460994` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x460994` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x460994` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x460994` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x460994` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x460994` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x460994` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x460994` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x460994` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x460994` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x460994` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x460994` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x460994` | **COPY** | `(unique, 0x100003be, 8)` | `(const, 0x8391b4, 8)` | Direct copy/assignment of a value |
| 3508 | `0x460994` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x4609a0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 3510 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4609a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4609a0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4609a0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4609a0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4609a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4609a0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4609a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4609a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4609a4` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 3551 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4609a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4609a4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4609a4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4609a4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x4609a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4609a4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4609a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4609a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4609a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3592 | `0x4609a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3593 | `0x4609a8` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x4609a8` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x4609a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x4609a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x4609ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ce, 8)` | Load value from memory address |
| 3598 | `0x4609ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3599 | `0x4609ac` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3600 | `0x4609b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3601 | `0x4609b0` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x4609b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x4609b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3604 | `0x4609bc` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3605 | `0x4609c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3606 | `0x4609c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 3607 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4609c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4609c4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4609c4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4609c4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4609c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x4609c4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x4609c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x4609c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x4609cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3648 | `0x4609d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3649 | `0x4609d8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3650 | `0x4609dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000044e, 8), (unique, 0x100003ce, 8)` | Direct function call |
| 3651 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4609dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4609dc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4609dc` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4609dc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4609dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x4609dc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4609dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4609dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4609dc` | **COPY** | `(unique, 0x100003ce, 8)` | `(const, 0x8391bc, 8)` | Direct copy/assignment of a value |
| 3692 | `0x4609dc` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3693 | `0x4609e8` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 3694 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4609e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4609e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4609e8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4609e8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4609e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4609e8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4609e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4609e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4609ec` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 3735 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4609ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4609ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4609ec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4609ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4609ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4609ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4609ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4609ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4609f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3776 | `0x4609f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3777 | `0x4609f0` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3778 | `0x4609f0` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3779 | `0x4609f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x4609f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3781 | `0x4609f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080e, 8)` | Load value from memory address |
| 3782 | `0x4609f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3783 | `0x4609f4` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3784 | `0x4609f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3785 | `0x4609f8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3786 | `0x4609f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000816, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x460a00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 3788 | `0x460a04` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3789 | `0x460a08` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 3790 | `0x460a0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 3791 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x460a0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x460a0c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x460a0c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x460a0c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x460a0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x460a0c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x460a0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x460a0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x460a14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 3832 | `0x460a20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3833 | `0x460a20` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3834 | `0x460a24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000456, 8), (unique, 0x100003de, 8)` | Direct function call |
| 3835 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x460a24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x460a24` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x460a24` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x460a24` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x460a24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x460a24` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x460a24` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x460a24` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x460a24` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x460a24` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x460a24` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x460a24` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x460a24` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x460a24` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x460a24` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x460a24` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x460a24` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x460a24` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x460a24` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x460a24` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x460a24` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x460a24` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x460a24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x460a24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x460a24` | **COPY** | `(unique, 0x100003de, 8)` | `(const, 0x8391c4, 8)` | Direct copy/assignment of a value |
| 3876 | `0x460a24` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3877 | `0x460a30` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 3878 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x460a30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x460a30` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x460a30` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x460a30` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x460a30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x460a30` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x460a30` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x460a30` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x460a30` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x460a30` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x460a30` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x460a30` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x460a30` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x460a30` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x460a30` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x460a30` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x460a30` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x460a30` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x460a30` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x460a30` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x460a30` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x460a30` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x460a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x460a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x460a34` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 3919 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x460a34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x460a34` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x460a34` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x460a34` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x460a34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x460a34` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x460a34` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x460a34` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x460a34` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x460a34` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x460a34` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x460a34` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x460a34` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x460a34` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x460a34` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x460a34` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x460a34` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x460a34` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x460a34` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x460a34` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x460a34` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x460a34` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x460a34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x460a34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x460a54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3960 | `0x460a54` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 3961 | `0x460a54` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 3962 | `0x460a54` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 3963 | `0x460a54` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 3964 | `0x460a54` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 3965 | `0x460a54` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 3966 | `0x460a54` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 3967 | `0x460a54` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 3968 | `0x460a54` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 3969 | `0x460a54` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 3970 | `0x460a54` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 3971 | `0x460a54` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 3972 | `0x460a54` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 3973 | `0x460a54` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 3974 | `0x460a54` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 3975 | `0x460a54` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 3976 | `0x460a54` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 3977 | `0x460a54` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 3978 | `0x460a54` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 3979 | `0x460a54` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 3980 | `0x460a54` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 3981 | `0x460a54` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 3982 | `0x460a54` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 3983 | `0x460a54` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 3984 | `0x460a54` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 3985 | `0x460a54` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 3986 | `0x460a54` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 3987 | `0x460a54` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 3988 | `0x460a54` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 3989 | `0x460a54` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 3990 | `0x460a54` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 3991 | `0x460a54` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 3992 | `0x460a54` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 3993 | `0x460a54` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 3994 | `0x460a54` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15357 | 15610 | 253 |
| uVar8 | (register, 0x5108, 8) | ? | — | 7383 | 15564 | 8181 |
| uVar8 | (register, 0x5108, 8) | ? | — | 7382 | 7383 | 1 |
| uVar8 | (register, 0x5108, 8) | ? | — | 1338 | 7382 | 6044 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1644 | 1666 | 22 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1728 | 1745 | 17 |
| fVar9 | (register, 0x5060, 4) | ? | — | 1799 | 1816 | 17 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 1068 | 1140 | 72 |
| fVar9 | (register, 0x5120, 4) | ? | — | 576 | 15572 | 14996 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 1015 | 1078 | 63 |
| fVar10 | (register, 0x5140, 4) | ? | — | 581 | 15574 | 14993 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 124 | 10496 | 10372 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10496 | 10497 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10497 | 10498 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10498 | 10498 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 252 | 10499 | 10247 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10499 | 10500 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10500 | 10501 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10501 | 10501 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 319 | 10502 | 10183 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10502 | 10561 | 59 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10503 | 10504 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10504 | 10505 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10505 | 10506 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10491 | 15597 | 5106 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10492 | 10507 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10486 | 10508 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10508 | 10509 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10509 | 10510 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10510 | 10511 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10511 | 10512 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10512 | 10513 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10513 | 10514 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10514 | 10561 | 47 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10515 | 10561 | 46 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10519 | 10520 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10520 | 10521 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10521 | 10522 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10522 | 10560 | 38 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10515 | 10516 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10516 | 10517 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10517 | 10518 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10518 | 10560 | 42 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10523 | 10524 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10523 | 10560 | 37 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10524 | 10525 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10525 | 10526 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10526 | 10527 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10527 | 10528 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10528 | 10529 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10529 | 10530 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10530 | 10531 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10531 | 10532 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10532 | 10533 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10533 | 10534 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10534 | 10535 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10535 | 10536 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10536 | 10559 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10537 | 10559 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10538 | 10559 | 21 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10539 | 10559 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10539 | 10558 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10540 | 10558 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10541 | 10558 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10542 | 10558 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10542 | 10557 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10543 | 10557 | 14 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10544 | 10557 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10545 | 10557 | 12 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10545 | 10546 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10546 | 10547 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10547 | 10548 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10548 | 10549 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10549 | 10550 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10550 | 10551 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10551 | 10552 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10552 | 10553 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10553 | 10554 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10554 | 10555 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10555 | 10556 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 10556 | 10556 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10562 | 10562 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10562 | 10563 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10563 | 10564 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10564 | 10565 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10565 | 10566 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10566 | 10567 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10567 | 10568 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10568 | 10569 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10569 | 10570 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10570 | 10571 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10571 | 10572 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10572 | 10573 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10573 | 10574 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10574 | 10575 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 10575 | 10576 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 1) | ? | — | 684 | 10576 | 9892 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10348 | 10348 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10348 | 10349 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10349 | 10350 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10350 | 10351 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10351 | 10352 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10352 | 10353 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10353 | 10354 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10354 | 10355 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10355 | 10356 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10356 | 10357 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10357 | 10358 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10358 | 10359 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10359 | 10360 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10360 | 10361 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10361 | 10362 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10362 | 10363 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10363 | 10364 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10364 | 10365 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10365 | 10366 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10366 | 10367 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10367 | 10368 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 908 | 10368 | 9460 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10417 | 10417 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10417 | 10418 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10418 | 10419 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10419 | 10420 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10420 | 10421 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10421 | 10422 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10422 | 10423 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10423 | 10424 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10424 | 10425 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10425 | 10426 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10426 | 10427 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10427 | 10428 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10428 | 10429 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10429 | 10430 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10430 | 10431 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10431 | 10432 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10432 | 10433 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 10433 | 10434 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 817 | 10434 | 9617 |
| local_81 | (unique, 0x74700, 1) | ? | — | 2334 | 10783 | 8449 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10769 | 10769 | 0 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10769 | 10770 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10770 | 10771 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10771 | 10772 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10772 | 10773 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10773 | 10774 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10774 | 10775 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10775 | 10776 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10776 | 10777 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10777 | 10778 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10778 | 10837 | 59 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10779 | 10780 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10780 | 10781 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10781 | 10782 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 5197 | 10782 | 5585 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 702 | 10784 | 10082 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10784 | 10785 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10785 | 10786 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10786 | 10787 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10787 | 10788 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10788 | 10789 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10789 | 10790 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10790 | 10837 | 47 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10791 | 10837 | 46 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10795 | 10796 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10796 | 10797 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10797 | 10798 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10798 | 10836 | 38 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10791 | 10792 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10792 | 10793 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10793 | 10794 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10794 | 10836 | 42 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10799 | 10800 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10799 | 10836 | 37 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10800 | 10801 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10801 | 10802 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10802 | 10803 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10803 | 10804 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10804 | 10805 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10805 | 10806 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10806 | 10807 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10807 | 10808 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10808 | 10809 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10809 | 10810 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10810 | 10811 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10811 | 10812 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10812 | 10835 | 23 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10813 | 10835 | 22 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10814 | 10835 | 21 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10815 | 10835 | 20 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10815 | 10834 | 19 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10816 | 10834 | 18 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10817 | 10834 | 17 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10818 | 10834 | 16 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10818 | 10833 | 15 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10819 | 10833 | 14 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10820 | 10833 | 13 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10821 | 10833 | 12 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10821 | 10822 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10822 | 10823 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10823 | 10824 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10824 | 10825 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10825 | 10826 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10826 | 10827 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10827 | 10828 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10828 | 10829 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10829 | 10830 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10830 | 10831 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10831 | 10832 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 10832 | 10832 | 0 |
| local_80 | (unique, 0x74700, 1) | ? | — | 2335 | 11059 | 8724 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11045 | 11045 | 0 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11045 | 11046 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11046 | 11047 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11047 | 11048 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11048 | 11049 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11049 | 11050 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11050 | 11051 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11051 | 11052 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11052 | 11053 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11053 | 11054 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11054 | 11113 | 59 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11055 | 11056 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11056 | 11057 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11057 | 11058 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 5200 | 11058 | 5858 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 726 | 11060 | 10334 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11060 | 11061 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11061 | 11062 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11062 | 11063 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11063 | 11064 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11064 | 11065 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11065 | 11066 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11066 | 11113 | 47 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11067 | 11113 | 46 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11071 | 11072 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11072 | 11073 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11073 | 11074 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11074 | 11112 | 38 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11067 | 11068 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11068 | 11069 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11069 | 11070 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11070 | 11112 | 42 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11075 | 11076 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11075 | 11112 | 37 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11076 | 11077 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11077 | 11078 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11078 | 11079 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11079 | 11080 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11080 | 11081 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11081 | 11082 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11082 | 11083 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11083 | 11084 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11084 | 11085 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11085 | 11086 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11086 | 11087 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11087 | 11088 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11088 | 11111 | 23 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11089 | 11111 | 22 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11090 | 11111 | 21 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11091 | 11111 | 20 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11091 | 11110 | 19 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11092 | 11110 | 18 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11093 | 11110 | 17 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11094 | 11110 | 16 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11094 | 11109 | 15 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11095 | 11109 | 14 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11096 | 11109 | 13 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11097 | 11109 | 12 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11097 | 11098 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11098 | 11099 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11099 | 11100 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11100 | 11101 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11101 | 11102 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11102 | 11103 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11103 | 11104 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11104 | 11105 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11105 | 11106 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11106 | 11107 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11107 | 11108 | 1 |
| local_80 | (stack, 0xffffffffffffff83, 1) | ? | — | 11108 | 11108 | 0 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10631 | 10631 | 0 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10631 | 10632 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10632 | 10633 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10633 | 10634 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10634 | 10635 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10635 | 10636 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10636 | 10637 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10637 | 10638 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10638 | 10639 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10639 | 10640 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10640 | 10641 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10641 | 10642 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10642 | 10643 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10643 | 10644 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 10644 | 10645 | 1 |
| local_83 | (stack, 0xffffffffffffff7d, 1) | ? | — | 690 | 10645 | 9955 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10700 | 10700 | 0 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10700 | 10701 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10701 | 10702 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10702 | 10703 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10703 | 10704 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10704 | 10705 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10705 | 10706 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10706 | 10707 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10707 | 10708 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10708 | 10709 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10709 | 10710 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10710 | 10711 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10711 | 10712 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10712 | 10713 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 10713 | 10714 | 1 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 696 | 10714 | 10018 |
| stackPos | (register, 0x4008, 4) | ? | — | 44 | 44 | 0 |
| local_7c | (unique, 0x74700, 1) | ? | — | 2336 | 11335 | 8999 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11321 | 11321 | 0 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11321 | 11322 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11322 | 11323 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11323 | 11324 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11324 | 11325 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11325 | 11326 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11326 | 11327 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11327 | 11328 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11328 | 11329 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11329 | 11330 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11330 | 11389 | 59 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11331 | 11332 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11332 | 11333 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11333 | 11334 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11334 | 15601 | 4267 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 766 | 11336 | 10570 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11336 | 11337 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11337 | 11338 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11338 | 11339 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11339 | 11340 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11340 | 11341 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11341 | 11342 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11342 | 11389 | 47 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11343 | 11389 | 46 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11347 | 11348 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11348 | 11349 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11349 | 11350 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11350 | 11388 | 38 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11343 | 11344 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11344 | 11345 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11345 | 11346 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11346 | 11388 | 42 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11351 | 11352 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11351 | 11388 | 37 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11352 | 11353 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11353 | 11354 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11354 | 11355 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11355 | 11356 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11356 | 11357 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11357 | 11358 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11358 | 11359 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11359 | 11360 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11360 | 11361 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11361 | 11362 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11362 | 11363 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11363 | 11364 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11364 | 11387 | 23 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11365 | 11387 | 22 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11366 | 11387 | 21 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11367 | 11387 | 20 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11367 | 11386 | 19 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11368 | 11386 | 18 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11369 | 11386 | 17 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11370 | 11386 | 16 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11370 | 11385 | 15 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11371 | 11385 | 14 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11372 | 11385 | 13 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11373 | 11385 | 12 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11373 | 11374 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11374 | 11375 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11375 | 11376 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11376 | 11377 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11377 | 11378 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11378 | 11379 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11379 | 11380 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11380 | 11381 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11381 | 11382 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11382 | 11383 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11383 | 11384 | 1 |
| local_7c | (stack, 0xffffffffffffff87, 1) | ? | — | 11384 | 11384 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11390 | 11390 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11390 | 11391 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11391 | 11392 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11392 | 11393 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11393 | 11394 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11394 | 11395 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11395 | 11396 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11396 | 11397 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11397 | 11398 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 319 | 11398 | 11079 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1102 | 1124 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11597 | 11597 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11597 | 11598 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11598 | 11599 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11599 | 11600 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11600 | 11601 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11601 | 11602 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11602 | 11603 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11603 | 11604 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11604 | 11605 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11605 | 11606 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11606 | 11665 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 817 | 11615 | 10798 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11615 | 11616 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11616 | 11617 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11617 | 11617 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 908 | 11618 | 10710 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11618 | 11665 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11619 | 11665 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11623 | 11624 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11624 | 11625 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11625 | 11626 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11626 | 11664 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11619 | 11620 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11620 | 11621 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11621 | 11622 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11622 | 11664 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11627 | 11628 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11627 | 11664 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11628 | 11629 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11629 | 11630 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11630 | 11631 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11631 | 11632 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11632 | 11633 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11633 | 11634 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11634 | 11635 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11635 | 11636 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11636 | 11637 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11637 | 11638 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11638 | 11639 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11639 | 11640 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11640 | 11663 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11641 | 11663 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11642 | 11663 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11643 | 11663 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11643 | 11662 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11644 | 11662 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11645 | 11662 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11646 | 11662 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11646 | 11661 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11647 | 11661 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11648 | 11661 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11649 | 11661 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11649 | 11650 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11650 | 11651 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11651 | 11652 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11652 | 11653 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11653 | 11654 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11654 | 11655 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11655 | 11656 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11656 | 11657 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11657 | 11658 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11658 | 11659 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11659 | 11660 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 11660 | 11660 | 0 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 107 | 166 | 59 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 219 | 254 | 35 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 305 | 351 | 46 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 782 | 861 | 79 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 872 | 932 | 60 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 1490 | 1497 | 7 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 1540 | 1547 | 7 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 1590 | 1597 | 7 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 1698 | 1706 | 8 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 1769 | 1777 | 8 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 1840 | 1848 | 8 |
| Rectangle | (unique, 0x10000a1e, 8) | ? | — | 3064 | 15567 | 12503 |
| Rectangle | (register, 0x4000, 8) | ? | — | 1302 | 3064 | 1762 |
| Rectangle | (register, 0x40a0, 8) | ? | — | 3064 | 15386 | 12322 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11459 | 11459 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11459 | 11460 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11460 | 11461 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11461 | 11462 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11462 | 11463 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 11463 | 11464 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 252 | 11464 | 11212 |
| fVar3 | (register, 0x5000, 4) | ? | — | 426 | 587 | 161 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1020 | 1088 | 68 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1632 | 1656 | 24 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1716 | 1735 | 19 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1787 | 1806 | 19 |
| fVar3 | (register, 0x5100, 4) | ? | — | 1336 | 15566 | 14230 |
| fVar3 | (register, 0x51a0, 4) | ? | — | 615 | 15575 | 14960 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 11528 | 11528 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 11528 | 11529 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 11529 | 11530 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 124 | 11530 | 11406 |
| auVar4 | (register, 0x5000, 16) | ? | — | 4211 | 15623 | 11412 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1672 | 1682 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1751 | 1753 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1822 | 1824 | 2 |
| fVar5 | (register, 0x5020, 4) | ? | — | 483 | 15598 | 15115 |
| fVar5 | (register, 0x5020, 4) | ? | — | 587 | 15602 | 15015 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1025 | 1114 | 89 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1000 | 1025 | 25 |
| fVar5 | (register, 0x5040, 4) | ? | — | 531 | 15599 | 15068 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |
| stackPos | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4605b0 | INDIRECT@0x46074c, INDIRECT@0x4606a4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4607cc | INDIRECT@0x4607cc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4608dc | INDIRECT@0x4608ec |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x460918 | INDIRECT@0x460928 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x460950 | INDIRECT@0x460970 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x4605b0 | INDIRECT@0x46074c, INDIRECT@0x4606a4 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x4607cc | INDIRECT@0x4607cc |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x4608dc | INDIRECT@0x4608ec |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x460918 | INDIRECT@0x460928 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x460950 | INDIRECT@0x460970 |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x4605b0 | INDIRECT@0x46074c, INDIRECT@0x4606a4 |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x4607cc | INDIRECT@0x4607cc |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x4608dc | INDIRECT@0x4608ec |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x460918 | INDIRECT@0x460928 |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x460950 | INDIRECT@0x460970 |
| local_7c | (stack, 0xffffffffffffff87, 1) | 0x4605b0 | INDIRECT@0x46074c, INDIRECT@0x4606a4 |
| local_7c | (stack, 0xffffffffffffff87, 1) | 0x4607cc | INDIRECT@0x4607cc |
| local_7c | (stack, 0xffffffffffffff87, 1) | 0x4608dc | INDIRECT@0x4608ec |
| local_7c | (stack, 0xffffffffffffff87, 1) | 0x460918 | INDIRECT@0x460928 |
| local_7c | (stack, 0xffffffffffffff87, 1) | 0x460950 | INDIRECT@0x460970 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4605b0 | INDIRECT@0x46074c, INDIRECT@0x4606a4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4607cc | INDIRECT@0x4607cc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4608dc | INDIRECT@0x4608ec |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x460918 | INDIRECT@0x460928 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x460950 | INDIRECT@0x460970 |
| Rectangle | (register, 0x4000, 8) | 0x4607cc | CALL@0x4607cc |
| fVar5 | (register, 0x5120, 4) | 0x460918 | FLOAT_MULT@0x460948 |
| fVar5 | (register, 0x5120, 4) | 0x4608dc | FLOAT_MULT@0x46090c, MULTIEQUAL@0x460918, MULTIEQUAL@0x460918 |

### SSA Def-Use Graph

Nodes: 520 | Edges: 1165

## Decompiler AST

Nodes: 8006 | Edges: 8005

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4600f8 | — |
| block_1 | BlockNode | B1 | 0x4602c0 | — |
| block_2 | BlockNode | B2 | 0x4605b0 | — |
| block_3 | BlockNode | B3 | 0x460728 | — |
| block_4 | BlockNode | B4 | 0x460680 | — |
| block_5 | BlockNode | B5 | 0x4607cc | — |
| block_6 | BlockNode | B6 | 0x4608b8 | — |
| block_7 | BlockNode | B7 | 0x4608cc | — |
| block_8 | BlockNode | B8 | 0x4608dc | — |
| block_9 | BlockNode | B9 | 0x4608f4 | — |
| block_10 | BlockNode | B10 | 0x460908 | — |
| block_11 | BlockNode | B11 | 0x460918 | — |
| block_12 | BlockNode | B12 | 0x460930 | — |
| block_13 | BlockNode | B13 | 0x460944 | — |
| block_14 | BlockNode | B14 | 0x460950 | — |
| stmt_0 | StmtNode | assignment | 0x4600f8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4600f8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | store | 0x46011c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x46011c | 3 |
| expr_7 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46011c | 4 |
| expr_9 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46011c | 5 |
| expr_11 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46011c | 6 |
| expr_13 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46011c | 7 |
| expr_15 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46011c | 8 |
| expr_17 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46011c | 9 |
| expr_19 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46011c | 10 |
| expr_21 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46011c | 11 |
| expr_23 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46011c | 12 |
| expr_25 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46011c | 13 |
| expr_27 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46011c | 14 |
| expr_29 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46011c | 15 |
| expr_31 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46011c | 16 |
| expr_33 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x2a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46011c | 17 |
| expr_35 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46011c | 18 |
| expr_37 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46011c | 19 |
| expr_39 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46011c | 20 |
| expr_41 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46011c | 21 |
| expr_43 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46011c | 22 |
| expr_45 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x2a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46011c | 23 |
| expr_47 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x2a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46011c | 24 |
| expr_49 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x2a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46011c | 25 |
| expr_51 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x2a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46011c | 26 |
| expr_53 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x2a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46011c | 27 |
| expr_55 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x2a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46011c | 28 |
| expr_57 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x2a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46011c | 29 |
| expr_59 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x2a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46011c | 30 |
| expr_61 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x2a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46011c | 31 |
| expr_63 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x2a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x46011c | 32 |
| expr_65 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x2a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46011c | 33 |
| expr_67 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x2a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46011c | 34 |
| expr_69 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x2a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46011c | 35 |
| expr_71 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x2a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46011c | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46011c | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46011c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x460120 | 39 |
| expr_79 | ExprNode | None (ram, 0x31d6d0, 8), (unique, 0x10000a46, 8), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x460120 | 40 |
| expr_81 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x2c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x460120 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x2c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x460120 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x2c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x460120 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x2c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x460120 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x2c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x460120 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x2c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x460120 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x2c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x460120 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x2c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x460120 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x2c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x460120 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x2c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x460120 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x2c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x460120 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x2c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x460120 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x2c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x460120 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x2c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x460120 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x2c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x460120 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x460120 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x460120 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x460120 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x460120 | 59 |
| expr_119 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x2c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x460120 | 60 |
| expr_121 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x2c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x460120 | 61 |
| expr_123 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x2c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x460120 | 62 |
| expr_125 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x2c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x460120 | 63 |
| expr_127 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x2c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x460120 | 64 |
| expr_129 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x2c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x460120 | 65 |
| expr_131 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x2c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x460120 | 66 |
| expr_133 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x2c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x460120 | 67 |
| expr_135 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x2c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x460120 | 68 |
| expr_137 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x2c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x460120 | 69 |
| expr_139 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x2c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x460120 | 70 |
| expr_141 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x2c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x460120 | 71 |
| expr_143 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x2c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x460120 | 72 |
| expr_145 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x2c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x460120 | 73 |
| expr_147 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x2c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x460120 | 74 |
| expr_149 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x2c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x460120 | 75 |
| expr_151 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x2c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x460120 | 76 |
| expr_153 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x2c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x460120 | 77 |
| expr_155 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x2c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x460120 | 78 |
| expr_157 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x2c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x460120 | 79 |
| expr_159 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x2c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x460120 | 80 |
| expr_161 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x2c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x460120 | 81 |
| expr_163 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x2c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x460120 | 82 |
| expr_165 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x2c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x460120 | 83 |
| expr_167 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x2c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x460120 | 84 |
| expr_169 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x2c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x460120 | 85 |
| expr_171 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x2c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x460120 | 86 |
| expr_173 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x2c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x460120 | 87 |
| expr_175 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x2c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x460120 | 88 |
| expr_177 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x2c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x460120 | 89 |
| expr_179 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x2c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x460120 | 90 |
| expr_181 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x2c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x460120 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x460120 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x460120 | 93 |
| expr_187 | ExprNode | (unique, 0x10000a46, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x460128 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x460128 | 95 |
| expr_191 | ExprNode | (unique, 0x10000476, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x460128 | 96 |
| expr_193 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000476, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x460128 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000826, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | load | 0x460130 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x460130 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x460134 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x46013c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x460140 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x460144 | 103 |
| expr_207 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x460150 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a9, 8) | — | — |
| stmt_210 | StmtNode | call | 0x460154 | 105 |
| expr_211 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000a56, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x460154 | 106 |
| expr_213 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x460154 | 107 |
| expr_215 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x64, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x460154 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x64, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x460154 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x64, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x460154 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x64, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x460154 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x64, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x460154 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x64, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x460154 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x64, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x460154 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x64, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x460154 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x64, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x460154 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x64, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x460154 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x64, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x460154 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x64, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x460154 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x64, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x460154 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x64, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x460154 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x64, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x460154 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x64, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x460154 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x460154 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x460154 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x460154 | 126 |
| expr_253 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x64, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x460154 | 127 |
| expr_255 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x64, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x460154 | 128 |
| expr_257 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x64, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x460154 | 129 |
| expr_259 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x64, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x460154 | 130 |
| expr_261 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x64, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x460154 | 131 |
| expr_263 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x64, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x460154 | 132 |
| expr_265 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x64, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x460154 | 133 |
| expr_267 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x64, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x460154 | 134 |
| expr_269 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x64, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x460154 | 135 |
| expr_271 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x64, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x460154 | 136 |
| expr_273 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x64, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x460154 | 137 |
| expr_275 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x64, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x460154 | 138 |
| expr_277 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x64, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x460154 | 139 |
| expr_279 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x64, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x460154 | 140 |
| expr_281 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x64, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x460154 | 141 |
| expr_283 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x64, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x460154 | 142 |
| expr_285 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x64, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x460154 | 143 |
| expr_287 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x64, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x460154 | 144 |
| expr_289 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x64, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x460154 | 145 |
| expr_291 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x64, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x460154 | 146 |
| expr_293 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x64, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x460154 | 147 |
| expr_295 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x64, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x460154 | 148 |
| expr_297 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x64, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x460154 | 149 |
| expr_299 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x64, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x460154 | 150 |
| expr_301 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x64, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x460154 | 151 |
| expr_303 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x64, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x460154 | 152 |
| expr_305 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x64, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x460154 | 153 |
| expr_307 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x64, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x460154 | 154 |
| expr_309 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x64, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x460154 | 155 |
| expr_311 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x64, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x460154 | 156 |
| expr_313 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x64, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x460154 | 157 |
| expr_315 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x64, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x460154 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x64, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x460154 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x64, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x460154 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a4e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x460154 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a56, 8) (unique, 0x10000a4e, 8) | — | — |
| stmt_324 | StmtNode | call | 0x460168 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000406, 8), (unique, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x460168 | 163 |
| expr_327 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x6b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x460168 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x460168 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x460168 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x6b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x460168 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x6b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x460168 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x6b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x460168 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x6b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x460168 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x6b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x460168 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x6b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x460168 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x6b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x460168 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x6b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x460168 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x6b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x460168 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x6b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x460168 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x6b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x460168 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x6b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x460168 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x460168 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x460168 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x460168 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x460168 | 182 |
| expr_365 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x6b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x460168 | 183 |
| expr_367 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x6b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x460168 | 184 |
| expr_369 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x6b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x460168 | 185 |
| expr_371 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x6b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x460168 | 186 |
| expr_373 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x6b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x460168 | 187 |
| expr_375 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x6b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x460168 | 188 |
| expr_377 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x6b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x460168 | 189 |
| expr_379 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x6b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x460168 | 190 |
| expr_381 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x6b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x460168 | 191 |
| expr_383 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x6b, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x460168 | 192 |
| expr_385 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x6b, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x460168 | 193 |
| expr_387 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x6b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x460168 | 194 |
| expr_389 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x6b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x460168 | 195 |
| expr_391 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x6b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x460168 | 196 |
| expr_393 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x6b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x460168 | 197 |
| expr_395 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x6b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x460168 | 198 |
| expr_397 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x6b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x460168 | 199 |
| expr_399 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x6b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x460168 | 200 |
| expr_401 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x6b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x460168 | 201 |
| expr_403 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x6b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x460168 | 202 |
| expr_405 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x6b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x460168 | 203 |
| expr_407 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x6b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x460168 | 204 |
| expr_409 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x6b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x460168 | 205 |
| expr_411 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x6b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x460168 | 206 |
| expr_413 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x6b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x460168 | 207 |
| expr_415 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x6b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x460168 | 208 |
| expr_417 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x6b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x460168 | 209 |
| expr_419 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x6b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x460168 | 210 |
| expr_421 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x6b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x460168 | 211 |
| expr_423 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x6b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x460168 | 212 |
| expr_425 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x6b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x460168 | 213 |
| expr_427 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x6b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x460168 | 214 |
| expr_429 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x460168 | 215 |
| expr_431 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x460168 | 216 |
| expr_433 | ExprNode | (unique, 0x10000406, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x46017c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x460194 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_438 | StmtNode | call | 0x4601bc | 219 |
| expr_439 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x10000a62, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_440 | StmtNode | assignment | 0x4601bc | 220 |
| expr_441 | ExprNode | (unique, 0x10000a5e, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4601bc | 221 |
| expr_443 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xa6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4601bc | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4601bc | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4601bc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4601bc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0xa6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4601bc | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0xa6, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4601bc | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0xa6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4601bc | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0xa6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4601bc | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0xa6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4601bc | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0xa6, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4601bc | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0xa6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4601bc | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0xa6, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4601bc | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xa6, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4601bc | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0xa6, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4601bc | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0xa6, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4601bc | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0xa6, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4601bc | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa6, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4601bc | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa6, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4601bc | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa6, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4601bc | 240 |
| expr_481 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0xa6, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4601bc | 241 |
| expr_483 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0xa6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4600f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x4600f8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x46011c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x46011c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2a, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2a, 4) | inferred |
| 4 | 0x46011c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x2a, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x2a, 4) | inferred |
| 5 | 0x46011c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x2a, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x2a, 4) | inferred |
| 6 | 0x46011c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x2a, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x2a, 4) | inferred |
| 7 | 0x46011c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x2a, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x2a, 4) | inferred |
| 8 | 0x46011c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x2a, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x2a, 4) | inferred |
| 9 | 0x46011c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x2a, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x2a, 4) | inferred |
| 10 | 0x46011c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x2a, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x2a, 4) | inferred |
| 11 | 0x46011c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x2a, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x46011c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x2a, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x46011c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x2a, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x46011c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x2a, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x46011c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x2a, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x2a, 4) | inferred |
| 16 | 0x46011c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x2a, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x2a, 4) | inferred |
| 17 | 0x46011c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x2a, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x2a, 4) | inferred |
| 18 | 0x46011c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x2a, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x2a, 4) | inferred |
| 19 | 0x46011c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x2a, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x2a, 4) | inferred |
| 20 | 0x46011c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x2a, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x2a, 4) | inferred |
| 21 | 0x46011c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x2a, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x2a, 4) | inferred |
| 22 | 0x46011c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x2a, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x2a, 4) | inferred |
| 23 | 0x46011c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x2a, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x2a, 4) | inferred |
| 24 | 0x46011c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x2a, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x2a, 4) | inferred |
| 25 | 0x46011c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x2a, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x2a, 4) | inferred |
| 26 | 0x46011c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x2a, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x2a, 4) | inferred |
| 27 | 0x46011c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x2a, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x2a, 4) | inferred |
| 28 | 0x46011c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x2a, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x2a, 4) | inferred |
| 29 | 0x46011c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x2a, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x2a, 4) | inferred |
| 30 | 0x46011c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x2a, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x2a, 4) | inferred |
| 31 | 0x46011c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x2a, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x2a, 4) | inferred |
| 32 | 0x46011c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x2a, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x2a, 4) | inferred |
| 33 | 0x46011c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x2a, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x2a, 4) | inferred |
| 34 | 0x46011c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x2a, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x2a, 4) | inferred |
| 35 | 0x46011c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x2a, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x2a, 4) | inferred |
| 36 | 0x46011c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a, 4) | inferred |
| 37 | 0x46011c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a, 4) | inferred |
| 38 | 0x46011c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 39 | 0x460120 | (ram, 0x31d6d0, 8)((unique, 0x10000a46, 8), (register, 0x4008, 4)) |  | (ram, 0x31d6d0, 8), (unique, 0x10000a46, 8), (register, 0x4008, 4) | inferred |
| 40 | 0x460120 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x2c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x2c, 4) | inferred |
| 41 | 0x460120 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2c, 4) | inferred |
| 42 | 0x460120 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2c, 4) | inferred |
| 43 | 0x460120 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x2c, 4) | inferred |
| 44 | 0x460120 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x2c, 4) | inferred |
| 45 | 0x460120 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x2c, 4) | inferred |
| 46 | 0x460120 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x2c, 4) | inferred |
| 47 | 0x460120 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x2c, 4) | inferred |
| 48 | 0x460120 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x2c, 4) | inferred |
| 49 | 0x460120 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x2c, 4) | inferred |
| 50 | 0x460120 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x2c, 4) | inferred |
| 51 | 0x460120 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x2c, 4) | inferred |
| 52 | 0x460120 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x2c, 4) | inferred |
| 53 | 0x460120 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x2c, 4) | inferred |
| 54 | 0x460120 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x2c, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x2c, 4) | inferred |
| 55 | 0x460120 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2c, 4) | inferred |
| 56 | 0x460120 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2c, 4) | inferred |
| 57 | 0x460120 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2c, 4) | inferred |
| 58 | 0x460120 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2c, 4) | inferred |
| 59 | 0x460120 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x2c, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x2c, 4) | inferred |
| 60 | 0x460120 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x2c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x2c, 4) | inferred |
| 61 | 0x460120 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x2c, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x2c, 4) | inferred |
| 62 | 0x460120 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x2c, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x2c, 4) | inferred |
| 63 | 0x460120 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x2c, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x2c, 4) | inferred |
| 64 | 0x460120 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x2c, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x2c, 4) | inferred |
| 65 | 0x460120 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x2c, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x2c, 4) | inferred |
| 66 | 0x460120 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x2c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x2c, 4) | inferred |
| 67 | 0x460120 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x2c, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x2c, 4) | inferred |
| 68 | 0x460120 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x2c, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x2c, 4) | inferred |
| 69 | 0x460120 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x2c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x2c, 4) | inferred |
| 70 | 0x460120 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x2c, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x2c, 4) | inferred |
| 71 | 0x460120 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x2c, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x2c, 4) | inferred |
| 72 | 0x460120 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x2c, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x2c, 4) | inferred |
| 73 | 0x460120 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x2c, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x2c, 4) | inferred |
| 74 | 0x460120 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x2c, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x2c, 4) | inferred |
| 75 | 0x460120 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x2c, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x2c, 4) | inferred |
| 76 | 0x460120 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x2c, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x2c, 4) | inferred |
| 77 | 0x460120 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x2c, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x2c, 4) | inferred |
| 78 | 0x460120 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x2c, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x2c, 4) | inferred |
| 79 | 0x460120 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x2c, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x2c, 4) | inferred |
| 80 | 0x460120 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x2c, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x2c, 4) | inferred |
| 81 | 0x460120 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x2c, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x2c, 4) | inferred |
| 82 | 0x460120 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x2c, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x2c, 4) | inferred |
| 83 | 0x460120 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x2c, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x2c, 4) | inferred |
| 84 | 0x460120 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x2c, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x2c, 4) | inferred |
| 85 | 0x460120 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x2c, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x2c, 4) | inferred |
| 86 | 0x460120 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x2c, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x2c, 4) | inferred |
| 87 | 0x460120 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x2c, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x2c, 4) | inferred |
| 88 | 0x460120 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x2c, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x2c, 4) | inferred |
| 89 | 0x460120 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x2c, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x2c, 4) | inferred |
| 90 | 0x460120 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x2c, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x2c, 4) | inferred |
| 91 | 0x460120 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c, 4) | inferred |
| 92 | 0x460120 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c, 4) | inferred |
| 93 | 0x460120 | (unique, 0x10000a46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a46, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x460128 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x460128 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x460128 | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 97 | 0x460128 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000826, 8), (const, 0x10, 8) | inferred |
| 98 | 0x460130 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x460130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 100 | 0x460134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 101 | 0x46013c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 102 | 0x460140 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x460144 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x460150 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a9, 8) | inferred |
| 105 | 0x460154 | (ram, 0x327980, 8)((unique, 0x10000a56, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000a56, 8), (const, 0xf0, 1), (con... | inferred |
| 106 | 0x460154 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 107 | 0x460154 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x64, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x64, 4) | inferred |
| 108 | 0x460154 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x64, 4) | inferred |
| 109 | 0x460154 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x64, 4) | inferred |
| 110 | 0x460154 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x64, 4) | inferred |
| 111 | 0x460154 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x64, 4) | inferred |
| 112 | 0x460154 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x64, 4) | inferred |
| 113 | 0x460154 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x64, 4) | inferred |
| 114 | 0x460154 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x64, 4) | inferred |
| 115 | 0x460154 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x64, 4) | inferred |
| 116 | 0x460154 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x64, 4) | inferred |
| 117 | 0x460154 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x64, 4) | inferred |
| 118 | 0x460154 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x64, 4) | inferred |
| 119 | 0x460154 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x64, 4) | inferred |
| 120 | 0x460154 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x64, 4) | inferred |
| 121 | 0x460154 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x64, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x64, 4) | inferred |
| 122 | 0x460154 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x64, 4) | inferred |
| 123 | 0x460154 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x64, 4) | inferred |
| 124 | 0x460154 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x64, 4) | inferred |
| 125 | 0x460154 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x64, 4) | inferred |
| 126 | 0x460154 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x64, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x64, 4) | inferred |
| 127 | 0x460154 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x64, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x64, 4) | inferred |
| 128 | 0x460154 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x64, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x64, 4) | inferred |
| 129 | 0x460154 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x64, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x64, 4) | inferred |
| 130 | 0x460154 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x64, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x64, 4) | inferred |
| 131 | 0x460154 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x64, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x64, 4) | inferred |
| 132 | 0x460154 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x64, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x64, 4) | inferred |
| 133 | 0x460154 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x64, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x64, 4) | inferred |
| 134 | 0x460154 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x64, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x64, 4) | inferred |
| 135 | 0x460154 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x64, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x64, 4) | inferred |
| 136 | 0x460154 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x64, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x64, 4) | inferred |
| 137 | 0x460154 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x64, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x64, 4) | inferred |
| 138 | 0x460154 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x64, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x64, 4) | inferred |
| 139 | 0x460154 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x64, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x64, 4) | inferred |
| 140 | 0x460154 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x64, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x64, 4) | inferred |
| 141 | 0x460154 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x64, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x64, 4) | inferred |
| 142 | 0x460154 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x64, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x64, 4) | inferred |
| 143 | 0x460154 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x64, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x64, 4) | inferred |
| 144 | 0x460154 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x64, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x64, 4) | inferred |
| 145 | 0x460154 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x64, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x64, 4) | inferred |
| 146 | 0x460154 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x64, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x64, 4) | inferred |
| 147 | 0x460154 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x64, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x64, 4) | inferred |
| 148 | 0x460154 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x64, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x64, 4) | inferred |
| 149 | 0x460154 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x64, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x64, 4) | inferred |
| 150 | 0x460154 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x64, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x64, 4) | inferred |
| 151 | 0x460154 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x64, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x64, 4) | inferred |
| 152 | 0x460154 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x64, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x64, 4) | inferred |
| 153 | 0x460154 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x64, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x64, 4) | inferred |
| 154 | 0x460154 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x64, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x64, 4) | inferred |
| 155 | 0x460154 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x64, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x64, 4) | inferred |
| 156 | 0x460154 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x64, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x64, 4) | inferred |
| 157 | 0x460154 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x64, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x64, 4) | inferred |
| 158 | 0x460154 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x64, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x64, 4) | inferred |
| 159 | 0x460154 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x64, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x64, 4) | inferred |
| 160 | 0x460154 | (unique, 0x10000a4e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a4e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x460154 | (unique, 0x10000a56, 8) = cast((unique, 0x10000a4e, 8)) | (unique, 0x10000a56, 8) | (unique, 0x10000a4e, 8) | inferred |
| 162 | 0x460168 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000406, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000406, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x460168 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x6b, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x6b, 4) | inferred |
| 164 | 0x460168 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6b, 4) | inferred |
| 165 | 0x460168 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6b, 4) | inferred |
| 166 | 0x460168 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x6b, 4) | inferred |
| 167 | 0x460168 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x6b, 4) | inferred |
| 168 | 0x460168 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x6b, 4) | inferred |
| 169 | 0x460168 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x6b, 4) | inferred |
| 170 | 0x460168 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x6b, 4) | inferred |
| 171 | 0x460168 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x6b, 4) | inferred |
| 172 | 0x460168 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x6b, 4) | inferred |
| 173 | 0x460168 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x6b, 4) | inferred |
| 174 | 0x460168 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x6b, 4) | inferred |
| 175 | 0x460168 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x6b, 4) | inferred |
| 176 | 0x460168 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x6b, 4) | inferred |
| 177 | 0x460168 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x6b, 4) | inferred |
| 178 | 0x460168 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6b, 4) | inferred |
| 179 | 0x460168 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6b, 4) | inferred |
| 180 | 0x460168 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6b, 4) | inferred |
| 181 | 0x460168 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6b, 4) | inferred |
| 182 | 0x460168 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x6b, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x6b, 4) | inferred |
| 183 | 0x460168 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x6b, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x6b, 4) | inferred |
| 184 | 0x460168 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x6b, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x6b, 4) | inferred |
| 185 | 0x460168 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x6b, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x6b, 4) | inferred |
| 186 | 0x460168 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x6b, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x6b, 4) | inferred |
| 187 | 0x460168 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x6b, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x6b, 4) | inferred |
| 188 | 0x460168 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x6b, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x6b, 4) | inferred |
| 189 | 0x460168 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x6b, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x6b, 4) | inferred |
| 190 | 0x460168 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x6b, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x6b, 4) | inferred |
| 191 | 0x460168 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x6b, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x6b, 4) | inferred |
| 192 | 0x460168 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x6b, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x6b, 4) | inferred |
| 193 | 0x460168 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x6b, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x6b, 4) | inferred |
| 194 | 0x460168 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x6b, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x6b, 4) | inferred |
| 195 | 0x460168 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x6b, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x6b, 4) | inferred |
| 196 | 0x460168 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x6b, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x6b, 4) | inferred |
| 197 | 0x460168 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x6b, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x6b, 4) | inferred |
| 198 | 0x460168 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x6b, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x6b, 4) | inferred |
| 199 | 0x460168 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x6b, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x6b, 4) | inferred |
| 200 | 0x460168 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x6b, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x6b, 4) | inferred |
| 201 | 0x460168 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x6b, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x6b, 4) | inferred |
| 202 | 0x460168 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x6b, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x6b, 4) | inferred |
| 203 | 0x460168 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x6b, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x6b, 4) | inferred |
| 204 | 0x460168 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x6b, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x6b, 4) | inferred |
| 205 | 0x460168 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x6b, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x6b, 4) | inferred |
| 206 | 0x460168 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x6b, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x6b, 4) | inferred |
| 207 | 0x460168 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x6b, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x6b, 4) | inferred |
| 208 | 0x460168 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x6b, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x6b, 4) | inferred |
| 209 | 0x460168 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x6b, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x6b, 4) | inferred |
| 210 | 0x460168 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x6b, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x6b, 4) | inferred |
| 211 | 0x460168 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x6b, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x6b, 4) | inferred |
| 212 | 0x460168 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x6b, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x6b, 4) | inferred |
| 213 | 0x460168 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x6b, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x6b, 4) | inferred |
| 214 | 0x460168 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6b, 4) | inferred |
| 215 | 0x460168 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6b, 4) | inferred |
| 216 | 0x460168 | (unique, 0x10000406, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000406, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 217 | 0x46017c | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 218 | 0x460194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 219 | 0x4601bc | (ram, 0x32be50, 8)((unique, 0x10000a62, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (register, 0x4020, 4), (const, 0x1, 1), (const, 0x43e6000041f00000, 8), (const, 0x4140000043f50000, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x10000a62, 8), (register, 0x4000, 8),... | inferred |
| 220 | 0x4601bc | (unique, 0x10000a5e, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a5e, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 221 | 0x4601bc | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa6, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa6, 4) | inferred |
| 222 | 0x4601bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa6, 4) | inferred |
| 223 | 0x4601bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa6, 4) | inferred |
| 224 | 0x4601bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa6, 4) | inferred |
| 225 | 0x4601bc | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xa6, 4) | inferred |
| 226 | 0x4601bc | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xa6, 4) | inferred |
| 227 | 0x4601bc | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xa6, 4) | inferred |
| 228 | 0x4601bc | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xa6, 4) | inferred |
| 229 | 0x4601bc | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xa6, 4) | inferred |
| 230 | 0x4601bc | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xa6, 4) | inferred |
| 231 | 0x4601bc | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0xa6, 4) | inferred |
| 232 | 0x4601bc | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0xa6, 4) | inferred |
| 233 | 0x4601bc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xa6, 4) | inferred |
| 234 | 0x4601bc | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xa6, 4) | inferred |
| 235 | 0x4601bc | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0xa6, 4) | inferred |
| 236 | 0x4601bc | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0xa6, 4) | inferred |
| 237 | 0x4601bc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa6, 4) | inferred |
| 238 | 0x4601bc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa6, 4) | inferred |
| 239 | 0x4601bc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa6, 4) | inferred |
| 240 | 0x4601bc | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xa6, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xa6, 4) | inferred |
| 241 | 0x4601bc | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xa6, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xa6, 4) | inferred |
| 242 | 0x4601bc | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xa6, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xa6, 4) | inferred |
| 243 | 0x4601bc | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xa6, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xa6, 4) | inferred |
| 244 | 0x4601bc | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xa6, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xa6, 4) | inferred |
| 245 | 0x4601bc | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xa6, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xa6, 4) | inferred |
| 246 | 0x4601bc | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xa6, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xa6, 4) | inferred |
| 247 | 0x4601bc | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xa6, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xa6, 4) | inferred |
| 248 | 0x4601bc | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xa6, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xa6, 4) | inferred |
| 249 | 0x4601bc | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xa6, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xa6, 4) | inferred |
| 250 | 0x4601bc | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xa6, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xa6, 4) | inferred |
| 251 | 0x4601bc | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xa6, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xa6, 4) | inferred |
| 252 | 0x4601bc | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xa6, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xa6, 4) | inferred |
| 253 | 0x4601bc | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xa6, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xa6, 4) | inferred |
| 254 | 0x4601bc | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xa6, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xa6, 4) | inferred |
| 255 | 0x4601bc | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xa6, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xa6, 4) | inferred |
| 256 | 0x4601bc | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xa6, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xa6, 4) | inferred |
| 257 | 0x4601bc | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xa6, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xa6, 4) | inferred |
| 258 | 0x4601bc | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xa6, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xa6, 4) | inferred |
| 259 | 0x4601bc | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xa6, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xa6, 4) | inferred |
| 260 | 0x4601bc | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xa6, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xa6, 4) | inferred |
| 261 | 0x4601bc | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xa6, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xa6, 4) | inferred |
| 262 | 0x4601bc | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xa6, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xa6, 4) | inferred |
| 263 | 0x4601bc | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xa6, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xa6, 4) | inferred |
| 264 | 0x4601bc | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xa6, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xa6, 4) | inferred |
| 265 | 0x4601bc | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xa6, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xa6, 4) | inferred |
| 266 | 0x4601bc | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xa6, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xa6, 4) | inferred |
| 267 | 0x4601bc | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xa6, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xa6, 4) | inferred |
| 268 | 0x4601bc | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xa6, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xa6, 4) | inferred |
| 269 | 0x4601bc | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xa6, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xa6, 4) | inferred |
| 270 | 0x4601bc | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xa6, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xa6, 4) | inferred |
| 271 | 0x4601bc | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xa6, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xa6, 4) | inferred |
| 272 | 0x4601bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 273 | 0x4601bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 274 | 0x4601bc | (register, 0x4020, 4) = cast((unique, 0x10000a5e, 4)) | (register, 0x4020, 4) | (unique, 0x10000a5e, 4) | inferred |
| 275 | 0x4601bc | (unique, 0x10000a62, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a62, 8) | (register, 0x4000, 8) | inferred |
| 276 | 0x4601c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x4601c0 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x4601c0 | (unique, 0x10000836, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4601c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000836, 8), (const, 0x10, 8) | inferred |
| 280 | 0x4601c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x4601c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 282 | 0x4601c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 283 | 0x4601d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 284 | 0x4601d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x4601d8 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 286 | 0x4601e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa9, 8) | inferred |
| 287 | 0x4601e8 | (ram, 0x327980, 8)((unique, 0x10000a72, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000a72, 8), (const, 0xf0, 1), (con... | inferred |
| 288 | 0x4601e8 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 289 | 0x4601e8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xd7, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xd7, 4) | inferred |
| 290 | 0x4601e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd7, 4) | inferred |
| 291 | 0x4601e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd7, 4) | inferred |
| 292 | 0x4601e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | inferred |
| 293 | 0x4601e8 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xd7, 4) | inferred |
| 294 | 0x4601e8 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xd7, 4) | inferred |
| 295 | 0x4601e8 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xd7, 4) | inferred |
| 296 | 0x4601e8 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xd7, 4) | inferred |
| 297 | 0x4601e8 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xd7, 4) | inferred |
| 298 | 0x4601e8 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xd7, 4) | inferred |
| 299 | 0x4601e8 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0xd7, 4) | inferred |
| 300 | 0x4601e8 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0xd7, 4) | inferred |
| 301 | 0x4601e8 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xd7, 4) | inferred |
| 302 | 0x4601e8 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xd7, 4) | inferred |
| 303 | 0x4601e8 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0xd7, 4) | inferred |
| 304 | 0x4601e8 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0xd7, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0xd7, 4) | inferred |
| 305 | 0x4601e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd7, 4) | inferred |
| 306 | 0x4601e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd7, 4) | inferred |
| 307 | 0x4601e8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd7, 4) | inferred |
| 308 | 0x4601e8 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xd7, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xd7, 4) | inferred |
| 309 | 0x4601e8 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xd7, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xd7, 4) | inferred |
| 310 | 0x4601e8 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xd7, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xd7, 4) | inferred |
| 311 | 0x4601e8 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xd7, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xd7, 4) | inferred |
| 312 | 0x4601e8 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xd7, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xd7, 4) | inferred |
| 313 | 0x4601e8 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xd7, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xd7, 4) | inferred |
| 314 | 0x4601e8 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xd7, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xd7, 4) | inferred |
| 315 | 0x4601e8 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xd7, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xd7, 4) | inferred |
| 316 | 0x4601e8 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xd7, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xd7, 4) | inferred |
| 317 | 0x4601e8 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xd7, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xd7, 4) | inferred |
| 318 | 0x4601e8 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xd7, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xd7, 4) | inferred |
| 319 | 0x4601e8 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xd7, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xd7, 4) | inferred |
| 320 | 0x4601e8 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xd7, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xd7, 4) | inferred |
| 321 | 0x4601e8 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xd7, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xd7, 4) | inferred |
| 322 | 0x4601e8 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xd7, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xd7, 4) | inferred |
| 323 | 0x4601e8 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xd7, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xd7, 4) | inferred |
| 324 | 0x4601e8 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xd7, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xd7, 4) | inferred |
| 325 | 0x4601e8 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xd7, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xd7, 4) | inferred |
| 326 | 0x4601e8 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xd7, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xd7, 4) | inferred |
| 327 | 0x4601e8 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xd7, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xd7, 4) | inferred |
| 328 | 0x4601e8 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xd7, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xd7, 4) | inferred |
| 329 | 0x4601e8 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xd7, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xd7, 4) | inferred |
| 330 | 0x4601e8 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xd7, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xd7, 4) | inferred |
| 331 | 0x4601e8 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xd7, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xd7, 4) | inferred |
| 332 | 0x4601e8 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xd7, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xd7, 4) | inferred |
| 333 | 0x4601e8 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xd7, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xd7, 4) | inferred |
| 334 | 0x4601e8 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xd7, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xd7, 4) | inferred |
| 335 | 0x4601e8 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xd7, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xd7, 4) | inferred |
| 336 | 0x4601e8 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xd7, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xd7, 4) | inferred |
| 337 | 0x4601e8 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xd7, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xd7, 4) | inferred |
| 338 | 0x4601e8 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xd7, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xd7, 4) | inferred |
| 339 | 0x4601e8 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xd7, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xd7, 4) | inferred |
| 340 | 0x4601e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd7, 4) | inferred |
| 341 | 0x4601e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 342 | 0x4601e8 | (unique, 0x10000a6a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a6a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 343 | 0x4601e8 | (unique, 0x10000a72, 8) = cast((unique, 0x10000a6a, 8)) | (unique, 0x10000a72, 8) | (unique, 0x10000a6a, 8) | inferred |
| 344 | 0x4601f4 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000040e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000040e, 8), (unique, 0x23700, 8) | inferred |
| 345 | 0x4601f4 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xdb, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xdb, 4) | inferred |
| 346 | 0x4601f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdb, 4) | inferred |
| 347 | 0x4601f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xdb, 4) | inferred |
| 348 | 0x4601f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xdb, 4) | inferred |
| 349 | 0x4601f4 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xdb, 4) | inferred |
| 350 | 0x4601f4 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xdb, 4) | inferred |
| 351 | 0x4601f4 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xdb, 4) | inferred |
| 352 | 0x4601f4 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xdb, 4) | inferred |
| 353 | 0x4601f4 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xdb, 4) | inferred |
| 354 | 0x4601f4 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xdb, 4) | inferred |
| 355 | 0x4601f4 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0xdb, 4) | inferred |
| 356 | 0x4601f4 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0xdb, 4) | inferred |
| 357 | 0x4601f4 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xdb, 4) | inferred |
| 358 | 0x4601f4 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xdb, 4) | inferred |
| 359 | 0x4601f4 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0xdb, 4) | inferred |
| 360 | 0x4601f4 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0xdb, 4) | inferred |
| 361 | 0x4601f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdb, 4) | inferred |
| 362 | 0x4601f4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdb, 4) | inferred |
| 363 | 0x4601f4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdb, 4) | inferred |
| 364 | 0x4601f4 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xdb, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xdb, 4) | inferred |
| 365 | 0x4601f4 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xdb, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xdb, 4) | inferred |
| 366 | 0x4601f4 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xdb, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xdb, 4) | inferred |
| 367 | 0x4601f4 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xdb, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xdb, 4) | inferred |
| 368 | 0x4601f4 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xdb, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xdb, 4) | inferred |
| 369 | 0x4601f4 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xdb, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xdb, 4) | inferred |
| 370 | 0x4601f4 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xdb, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xdb, 4) | inferred |
| 371 | 0x4601f4 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xdb, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xdb, 4) | inferred |
| 372 | 0x4601f4 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xdb, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xdb, 4) | inferred |
| 373 | 0x4601f4 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xdb, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xdb, 4) | inferred |
| 374 | 0x4601f4 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xdb, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xdb, 4) | inferred |
| 375 | 0x4601f4 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xdb, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xdb, 4) | inferred |
| 376 | 0x4601f4 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xdb, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xdb, 4) | inferred |
| 377 | 0x4601f4 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xdb, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xdb, 4) | inferred |
| 378 | 0x4601f4 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xdb, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xdb, 4) | inferred |
| 379 | 0x4601f4 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xdb, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xdb, 4) | inferred |
| 380 | 0x4601f4 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xdb, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xdb, 4) | inferred |
| 381 | 0x4601f4 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xdb, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xdb, 4) | inferred |
| 382 | 0x4601f4 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xdb, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xdb, 4) | inferred |
| 383 | 0x4601f4 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xdb, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xdb, 4) | inferred |
| 384 | 0x4601f4 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xdb, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xdb, 4) | inferred |
| 385 | 0x4601f4 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xdb, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xdb, 4) | inferred |
| 386 | 0x4601f4 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xdb, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xdb, 4) | inferred |
| 387 | 0x4601f4 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xdb, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xdb, 4) | inferred |
| 388 | 0x4601f4 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xdb, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xdb, 4) | inferred |
| 389 | 0x4601f4 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xdb, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xdb, 4) | inferred |
| 390 | 0x4601f4 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xdb, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xdb, 4) | inferred |
| 391 | 0x4601f4 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xdb, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xdb, 4) | inferred |
| 392 | 0x4601f4 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xdb, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xdb, 4) | inferred |
| 393 | 0x4601f4 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xdb, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xdb, 4) | inferred |
| 394 | 0x4601f4 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xdb, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xdb, 4) | inferred |
| 395 | 0x4601f4 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xdb, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xdb, 4) | inferred |
| 396 | 0x4601f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdb, 4) | inferred |
| 397 | 0x4601f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdb, 4) | inferred |
| 398 | 0x4601f4 | (unique, 0x1000040e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000040e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 399 | 0x460204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 400 | 0x46022c | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 401 | 0x460230 | (ram, 0x32be50, 8)((unique, 0x10000a7e, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (register, 0x4020, 4), (const, 0x1, 1), (const, 0x43e6000041f00000, 8), (const, 0x4140000043f50000, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x10000a7e, 8), (register, 0x4000, 8),... | inferred |
| 402 | 0x460230 | (unique, 0x10000a7a, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000a7a, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 403 | 0x460230 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xfe, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xfe, 4) | inferred |
| 404 | 0x460230 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfe, 4) | inferred |
| 405 | 0x460230 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfe, 4) | inferred |
| 406 | 0x460230 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfe, 4) | inferred |
| 407 | 0x460230 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xfe, 4) | inferred |
| 408 | 0x460230 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xfe, 4) | inferred |
| 409 | 0x460230 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xfe, 4) | inferred |
| 410 | 0x460230 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xfe, 4) | inferred |
| 411 | 0x460230 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0xfe, 4) | inferred |
| 412 | 0x460230 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0xfe, 4) | inferred |
| 413 | 0x460230 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0xfe, 4) | inferred |
| 414 | 0x460230 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0xfe, 4) | inferred |
| 415 | 0x460230 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xfe, 4) | inferred |
| 416 | 0x460230 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0xfe, 4) | inferred |
| 417 | 0x460230 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0xfe, 4) | inferred |
| 418 | 0x460230 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0xfe, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0xfe, 4) | inferred |
| 419 | 0x460230 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xfe, 4) | inferred |
| 420 | 0x460230 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfe, 4) | inferred |
| 421 | 0x460230 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xfe, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xfe, 4) | inferred |
| 422 | 0x460230 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xfe, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xfe, 4) | inferred |
| 423 | 0x460230 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xfe, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xfe, 4) | inferred |
| 424 | 0x460230 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xfe, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xfe, 4) | inferred |
| 425 | 0x460230 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xfe, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xfe, 4) | inferred |
| 426 | 0x460230 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xfe, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xfe, 4) | inferred |
| 427 | 0x460230 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xfe, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xfe, 4) | inferred |
| 428 | 0x460230 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xfe, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xfe, 4) | inferred |
| 429 | 0x460230 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xfe, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xfe, 4) | inferred |
| 430 | 0x460230 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xfe, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xfe, 4) | inferred |
| 431 | 0x460230 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xfe, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xfe, 4) | inferred |
| 432 | 0x460230 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xfe, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xfe, 4) | inferred |
| 433 | 0x460230 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xfe, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xfe, 4) | inferred |
| 434 | 0x460230 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xfe, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xfe, 4) | inferred |
| 435 | 0x460230 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xfe, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xfe, 4) | inferred |
| 436 | 0x460230 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xfe, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xfe, 4) | inferred |
| 437 | 0x460230 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xfe, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xfe, 4) | inferred |
| 438 | 0x460230 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xfe, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xfe, 4) | inferred |
| 439 | 0x460230 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xfe, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xfe, 4) | inferred |
| 440 | 0x460230 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xfe, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xfe, 4) | inferred |
| 441 | 0x460230 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xfe, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xfe, 4) | inferred |
| 442 | 0x460230 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xfe, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xfe, 4) | inferred |
| 443 | 0x460230 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xfe, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xfe, 4) | inferred |
| 444 | 0x460230 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xfe, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xfe, 4) | inferred |
| 445 | 0x460230 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xfe, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xfe, 4) | inferred |
| 446 | 0x460230 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xfe, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xfe, 4) | inferred |
| 447 | 0x460230 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xfe, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xfe, 4) | inferred |
| 448 | 0x460230 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xfe, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xfe, 4) | inferred |
| 449 | 0x460230 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xfe, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xfe, 4) | inferred |
| 450 | 0x460230 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xfe, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xfe, 4) | inferred |
| 451 | 0x460230 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xfe, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xfe, 4) | inferred |
| 452 | 0x460230 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xfe, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xfe, 4) | inferred |
| 453 | 0x460230 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfe, 4) | inferred |
| 454 | 0x460230 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfe, 4) | inferred |
| 455 | 0x460230 | (register, 0x4020, 4) = cast((unique, 0x10000a7a, 4)) | (register, 0x4020, 4) | (unique, 0x10000a7a, 4) | inferred |
| 456 | 0x460230 | (unique, 0x10000a7e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a7e, 8) | (register, 0x4000, 8) | inferred |
| 457 | 0x460234 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x460234 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x460234 | (unique, 0x10000846, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 460 | 0x460234 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000846, 8), (const, 0x10, 8) | inferred |
| 461 | 0x460238 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 462 | 0x460238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 463 | 0x46023c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 464 | 0x460244 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 465 | 0x460248 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 466 | 0x46024c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 467 | 0x460258 | (ram, 0x327980, 8)((unique, 0x10000a8e, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000a8e, 8), (const, 0xff, 1), (con... | inferred |
| 468 | 0x460258 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 469 | 0x460258 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x126, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x126, 4) | inferred |
| 470 | 0x460258 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x126, 4) | inferred |
| 471 | 0x460258 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x126, 4) | inferred |
| 472 | 0x460258 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x126, 4) | inferred |
| 473 | 0x460258 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x126, 4) | inferred |
| 474 | 0x460258 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x126, 4) | inferred |
| 475 | 0x460258 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x126, 4) | inferred |
| 476 | 0x460258 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x126, 4) | inferred |
| 477 | 0x460258 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x126, 4) | inferred |
| 478 | 0x460258 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x126, 4) | inferred |
| 479 | 0x460258 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x126, 4) | inferred |
| 480 | 0x460258 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x126, 4) | inferred |
| 481 | 0x460258 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x126, 4) | inferred |
| 482 | 0x460258 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x126, 4) | inferred |
| 483 | 0x460258 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x126, 4) | inferred |
| 484 | 0x460258 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x126, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x126, 4) | inferred |
| 485 | 0x460258 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x126, 4) | inferred |
| 486 | 0x460258 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x126, 4) | inferred |
| 487 | 0x460258 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x126, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x126, 4) | inferred |
| 488 | 0x460258 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x126, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x126, 4) | inferred |
| 489 | 0x460258 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x126, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x126, 4) | inferred |
| 490 | 0x460258 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x126, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x126, 4) | inferred |
| 491 | 0x460258 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x126, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x126, 4) | inferred |
| 492 | 0x460258 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x126, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x126, 4) | inferred |
| 493 | 0x460258 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x126, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x126, 4) | inferred |
| 494 | 0x460258 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x126, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x126, 4) | inferred |
| 495 | 0x460258 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x126, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x126, 4) | inferred |
| 496 | 0x460258 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x126, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x126, 4) | inferred |
| 497 | 0x460258 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x126, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x126, 4) | inferred |
| 498 | 0x460258 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x126, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x126, 4) | inferred |
| 499 | 0x460258 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x126, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x126, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1 | local | 0 | 0 | 0 |
| -131 | local_83 | undefined1 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined1 | local | 0 | 0 | 0 |
| -129 | local_81 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -127 | local_7f | undefined1 | local | 0 | 0 | 0 |
| -126 | local_7e | undefined1 | local | 0 | 0 | 0 |
| -125 | local_7d | undefined1 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1 | local | 0 | 0 | 0 |
| -123 | local_7b | undefined1 | local | 0 | 0 | 0 |
| -122 | local_7a | undefined1 | local | 0 | 0 | 0 |
| -121 | local_79 | undefined1 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |

---

[Next part →](KeyboardControlsScreen_Render_0x4600f8_2.md)