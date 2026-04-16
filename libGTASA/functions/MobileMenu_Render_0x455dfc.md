_Part 1 of 2_ | [Next part](MobileMenu_Render_0x455dfc_2.md)

---

# Function: `Render`

> **Qualified Name:** `MobileMenu::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455dfc` |
| **Signature** | `void Render(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 647 |
| **Body Range** | `0x455dfc` .. `0x456817` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5305
DWARF DIE: 2cdd7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455dfc
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void Render(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltRenderTarget @ 0x31c3e0 | (global)
 * CALLEE: emu_FlushAltRenderTarget @ 0x3265d0 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: Menu_MapRender @ 0x32d320 | (global)
 * CALLEE: PrepareToRender @ 0x456818 | MobileMenu
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetTopAreaHeight @ 0x327580 | CAdjustableHUD
 * CALLEE: Draw @ 0x31f910 | CAdjustableHUD
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: DrawTitleSafeArea @ 0x3274f0 | CWidget
 * TYPE: byte | byte
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: float | float
 * TYPE: RwTexture * | RwTexture
 * TYPE: MenuScreen * * | MenuScreen
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: uchar | uchar
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: bool | bool
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* MobileMenu.cpp:5305
   DWARF DIE: 2cdd7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(MobileMenu * this) */

void __thiscall MobileMenu::Render(MobileMenu *this)

{
  RwTexture **ppRVar1;
  CVector2D CVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  UInt8 red;
  MenuScreen *pMVar6;
  MenuScreen **ppMVar7;
  RwTexture *pRVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a8 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_98 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_90;
  uchar local_8c;
  uchar local_8b;
  uchar local_8a;
  byte local_89;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_88;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_84;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_80;
  uchar local_7c;
  uchar local_7b;
  uchar local_7a;
  byte local_79;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_78;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_74;
  
                    /* Unresolved local var: CRGBA[4] FadeToBlack@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CRGBA[4] AllBlack@[DW_OP_breg31(sp): +48]
                       Unresolved local var: bool isMapScreen@[???] */
                    /* Begin: inline bool IsActive(MobileMenu * this) */
  if (((this->screenStack).numEntries != 0) || (this->pendingScreen != (MenuScreen *)0x0)) {
    iVar4 = emu_IsAltRenderTarget();
    if (iVar4 != 0) {
      emu_FlushAltRenderTarget();
    }
    CRGBA::CRGBA((CRGBA *)&local_80.field_0,'\0','\0','\0','\0');
    CRGBA::CRGBA((CRGBA *)((ulong)&local_80 | 4),'\0','\0','\0','\0');
    CRGBA::CRGBA((CRGBA *)&local_78.field_0,'\0','\0','\0',0xff);
    CRGBA::CRGBA((CRGBA *)&local_74.field_0,'\0','\0','\0',0xff);
    CRGBA::CRGBA((CRGBA *)&local_90.field_0,'\0','\0','\0',0xff);
    CRGBA::CRGBA((CRGBA *)((ulong)&local_90 | 4),'\0','\0','\0',0xff);
    CRGBA::CRGBA((CRGBA *)&local_88.field_0,'\0','\0','\0',0xff);
    CRGBA::CRGBA((CRGBA *)&local_84.field_0,'\0','\0','\0',0xff);
    uVar5 = (this->screenStack).numEntries;
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    if ((((uVar5 == 0) ||
         (uVar5 = (*(this->screenStack).dataPtr[uVar5 - 1]->_vptr_MenuScreen[0xb])(),
         (uVar5 & 1) == 0)) || (bVar3 = Menu_IsPlayingGame(true), !bVar3)) ||
       (gMobileMenu.InitializedForSignOut != false)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: float startDistance@[???]
                       Unresolved local var: float endDistance@[???]
                       Unresolved local var: float blackAmt@[???] */
      PrepareToRender();
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      fVar9 = (this->bgCurCoords).x;
      fVar10 = (this->bgCurCoords).y;
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      pRVar8 = this->bgTex;
      fVar11 = fVar9 - (this->bgStartCoords).x;
      fVar9 = fVar9 - (this->bgTargetCoords).x;
      fVar12 = fVar10 - (this->bgStartCoords).y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar10 = fVar10 - (this->bgTargetCoords).y;
                    /* Begin: inline float Magnitude(CVector2D * this) */
      fVar11 = (float)NEON_fminnm(SQRT(fVar12 * fVar12 + fVar11 * fVar11) * 35.0,0x3f800000);
      fVar9 = (float)NEON_fminnm(SQRT(fVar10 * fVar10 + fVar9 * fVar9) * 25.0,0x3f800000);
      red = (UInt8)(int)(fVar11 * fVar9 * 50.0);
      CRGBA::CRGBA((CRGBA *)&local_98[0].field_0,red,red,red,0xff);
      fVar9 = (this->bgCurCoords).x;
      fVar10 = (this->bgCurCoords).y;
      CVar2 = this->bgCurCoords;
                    /* Begin: inline CVector2D operator+(CVector2D * v1, CVector2D * v2) */
                    /* Begin: inline void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul,
                       CVector2D lr, CVector2D uv1, CVector2D uv2) */
      fVar11 = (this->bgUVSize).x + fVar9;
      fVar12 = (float)RsGlobal.screenWidth;
      fVar13 = (float)RsGlobal.screenHeight;
      fVar14 = (this->bgUVSize).y + fVar10;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar8->raster);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col)
                       Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].y = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].t = fVar10;
      maVertices[1].s = fVar11;
      maVertices[2].x = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[2].t = fVar14;
      maVertices[2].s = fVar9;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[3].t = fVar14;
      maVertices[3].s = fVar11;
      maVertices[0].r = local_98[0].field_0.red;
      maVertices[0].g = local_98[0].field_0.green;
      maVertices[0].b = local_98[0].field_0.blue;
      maVertices[0].a = local_98[0].field_0.alpha;
      maVertices[1].r = local_98[0].field_0.red;
      maVertices[1].g = local_98[0].field_0.green;
      maVertices[1].b = local_98[0].field_0.blue;
      maVertices[1].a = local_98[0].field_0.alpha;
      maVertices[2].r = local_98[0].field_0.red;
      maVertices[2].g = local_98[0].field_0.green;
      maVertices[2].b = local_98[0].field_0.blue;
      maVertices[2].a = local_98[0].field_0.alpha;
      maVertices[3].r = local_98[0].field_0.red;
      maVertices[3].g = local_98[0].field_0.green;
      maVertices[3].b = local_98[0].field_0.blue;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].x = 0.0;
      maVertices[0].y = 0.0;
      maVertices[3].a = local_98[0].field_0.alpha;
      maVertices[0]._20_8_ = CVar2;
      maVertices[1].x = fVar12;
      maVertices[2].y = fVar13;
      maVertices[3].x = fVar12;
      maVertices[3].y = fVar13;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
      fVar9 = (float)RsGlobal.screenWidth;
      fVar10 = (float)RsGlobal.screenHeight;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].r = local_80.field_0.red;
      maVertices[0].g = local_80.field_0.green;
      maVertices[0].b = local_80.field_0.blue;
      maVertices[0].a = local_80.field_0.alpha;
      maVertices[1].r = local_7c;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].g = local_7b;
      maVertices[1].b = local_7a;
      maVertices[1].a = local_79;
      maVertices[2].r = local_78.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[2].g = local_78.field_0.green;
      maVertices[2].b = local_78.field_0.blue;
      maVertices[2].a = local_78.field_0.alpha;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].x = 0.0;
      maVertices[0].y = 0.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[1].y = 0.0;
      maVertices[1].z = 1.0;
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[2].x = 0.0;
      maVertices[3].r = local_74.field_0.red;
      maVertices[3].g = local_74.field_0.green;
      maVertices[3].b = local_74.field_0.blue;
      maVertices[3].a = local_74.field_0.alpha;
      maVertices[1].x = fVar9;
      maVertices[2].y = fVar10;
      maVertices[3].x = fVar9;
      maVertices[3].y = fVar10;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
    }
    else {
      Menu_MapRender();
      PrepareToRender();
      if (mapModeOpacity < 1.0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int i@[???] */
        fVar9 = 1.0 - mapModeOpacity;
        fVar10 = (float)NEON_ucvtf((uint)local_80.field_0.alpha);
        fVar11 = (float)NEON_ucvtf((uint)local_90.field_0.alpha);
        local_80.field_0.alpha = (RwUInt8)(int)(fVar9 * fVar10);
        local_90.field_0.alpha = (RwUInt8)(int)(fVar9 * fVar11);
        fVar10 = (float)NEON_ucvtf((uint)local_79);
        fVar11 = (float)NEON_ucvtf((uint)local_89);
        local_79 = (byte)(int)(fVar9 * fVar10);
        local_89 = (byte)(int)(fVar9 * fVar11);
        fVar10 = (float)NEON_ucvtf((uint)local_78.field_0.alpha);
        fVar11 = (float)NEON_ucvtf((uint)local_88.field_0.alpha);
        local_78.field_0.alpha = (RwUInt8)(int)(fVar9 * fVar10);
        local_88.field_0.alpha = (RwUInt8)(int)(fVar9 * fVar11);
        fVar11 = (float)NEON_ucvtf((uint)local_74.field_0.alpha);
        fVar12 = (float)NEON_ucvtf((uint)local_84.field_0.alpha);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
        fVar10 = (float)RsGlobal.screenHeight;
        local_74.field_0.alpha = (RwUInt8)(int)(fVar9 * fVar11);
        fVar11 = (float)RsGlobal.screenWidth;
        local_84.field_0.alpha = (RwUInt8)(int)(fVar9 * fVar12);
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].r = local_80.field_0.red;
        maVertices[0].g = local_80.field_0.green;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].a = local_80.field_0.alpha;
        maVertices[1].r = local_7c;
        maVertices[1].g = local_7b;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[1].b = local_7a;
        maVertices[1].a = local_79;
        maVertices[2].r = local_78.field_0.red;
        maVertices[2].g = local_78.field_0.green;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[2].b = local_78.field_0.blue;
        maVertices[2].a = local_78.field_0.alpha;
        maVertices[3].r = local_74.field_0.red;
        maVertices[0].b = local_80.field_0.blue;
        maVertices[3].g = local_74.field_0.green;
        maVertices[3].b = local_74.field_0.blue;
        maVertices[0].s = 0.0;
        maVertices[0].t = 0.0;
        maVertices[1].y = 0.0;
        maVertices[1].z = 1.0;
        maVertices[1].rhw = 1.0;
        maVertices[1].s = 1.0;
        maVertices[1].t = 0.0;
        maVertices[2].x = 0.0;
        maVertices[2].z = 1.0;
        maVertices[2].rhw = 1.0;
        maVertices[2].s = 0.0;
        maVertices[2].t = 1.0;
        maVertices[3].z = 1.0;
        maVertices[3].rhw = 1.0;
        maVertices[3].s = 1.0;
        maVertices[3].t = 1.0;
        maVertices[0].z = 1.0;
        maVertices[0].rhw = 1.0;
        maVertices[0].x = 0.0;
        maVertices[0].y = 0.0;
        maVertices[3].a = local_74.field_0.alpha;
        maVertices[1].x = fVar11;
        maVertices[2].y = fVar10 * 0.85;
        maVertices[3].x = fVar11;
        maVertices[3].y = fVar10 * 0.85;
        RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
        fVar9 = (float)RsGlobal.screenHeight;
        fVar10 = (float)RsGlobal.screenWidth;
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].r = local_90.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].g = local_90.field_0.green;
        maVertices[0].b = local_90.field_0.blue;
        maVertices[0].a = local_90.field_0.alpha;
        maVertices[1].r = local_8c;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[1].g = local_8b;
        maVertices[1].b = local_8a;
        maVertices[1].a = local_89;
        maVertices[2].r = local_88.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[2].g = local_88.field_0.green;
        maVertices[2].b = local_88.field_0.blue;
        maVertices[2].a = local_88.field_0.alpha;
        maVertices[0].x = 0.0;
        maVertices[0].z = 1.0;
        maVertices[0].rhw = 1.0;
        maVertices[0].s = 0.0;
        maVertices[0].t = 0.0;
        maVertices[1].s = 1.0;
        maVertices[1].t = 0.0;
        maVertices[2].s = 0.0;
        maVertices[2].t = 1.0;
        maVertices[1].z = 1.0;
        maVertices[1].rhw = 1.0;
        maVertices[2].z = 1.0;
        maVertices[2].rhw = 1.0;
        maVertices[3].z = 1.0;
        maVertices[3].rhw = 1.0;
        maVertices[3].s = 1.0;
        maVertices[3].t = 1.0;
        maVertices[2].x = 0.0;
        maVertices[3].r = local_84.field_0.red;
        maVertices[3].g = local_84.field_0.green;
        maVertices[3].b = local_84.field_0.blue;
        maVertices[3].a = local_84.field_0.alpha;
        maVertices[0].y = fVar9 * 0.85;
        maVertices[1].x = fVar10;
        maVertices[1].y = fVar9 * 0.85;
        maVertices[2].y = fVar9;
        maVertices[3].x = fVar10;
        maVertices[3].y = fVar9;
        RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
      }
      if (0.0 < mapModeOpacity) {
                    /* Begin: lexical_block_6
                       Unresolved local var: float oldOpacity@[???]
                       Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
        pMVar6 = (this->screenStack).dataPtr[(this->screenStack).numEntries - 1];
        fVar9 = pMVar6->opacity;
        pMVar6->opacity = mapModeOpacity;
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
        pMVar6 = (this->screenStack).dataPtr[(this->screenStack).numEntries - 1];
        (*pMVar6->_vptr_MenuScreen[10])(pMVar6,1);
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
        (this->screenStack).dataPtr[(this->screenStack).numEntries - 1]->opacity = fVar9;
      }
    }
                    /* Begin: inline CAdjustableHUD * GetInstance(void) */
    if (CAdjustableHUD::m_pInstance == (CAdjustableHUD *)0x0) {
      uVar5 = (this->screenStack).numEntries;
      if (uVar5 != 0) {
        ppMVar7 = (this->screenStack).dataPtr;
        uVar5 = uVar5 - 1;
        if ((this->isMapMode == false) || (0.0 < ppMVar7[uVar5]->opacity)) {
          (*ppMVar7[uVar5]->_vptr_MenuScreen[3])();
        }
      }
      CFont::RenderFontBuffer();
      CWidget::DrawTitleSafeArea();
    }
    else {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector2D ul@[???]
                       Unresolved local var: CVector2D lr@[???]
                       Unresolved local var: RwTexture * backTex@[???]
                       Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar11 = (float)RsGlobal.screenWidth * 0.5 + ((float)RsGlobal.screenHeight * -427.0) / 480.0;
      fVar10 = (float)RsGlobal.screenWidth * 0.5 + ((float)RsGlobal.screenHeight * 427.0) / 480.0;
      fVar9 = CAdjustableHUD::GetTopAreaHeight();
                    /* Begin: inline CAdjustableHUD * GetInstance(void) */
      ppRVar1 = &this->controlsBack;
      if (CAdjustableHUD::m_pInstance->m_nAdjustmentMode != 1) {
        ppRVar1 = &this->controlsBack2;
      }
      pRVar8 = *ppRVar1;
      fVar12 = (float)RsGlobal.screenHeight + (float)RsGlobal.screenHeight * -0.067;
      CRGBA::CRGBA((CRGBA *)&local_a0[0].field_0,0x80,0x80,0x80,0xff);
                    /* Begin: inline void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul,
                       CVector2D lr, CVector2D uv1, CVector2D uv2) */
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar8->raster);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].y = 0.0;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].y = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[2].s = 0.0;
      maVertices[2].t = 0.235;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[3].s = 1.0;
      maVertices[3].t = 0.235;
      maVertices[0].r = local_a0[0].field_0.red;
      maVertices[0].g = local_a0[0].field_0.green;
      maVertices[0].b = local_a0[0].field_0.blue;
      maVertices[0].a = local_a0[0].field_0.alpha;
      maVertices[1].r = local_a0[0].field_0.red;
      maVertices[1].g = local_a0[0].field_0.green;
      maVertices[1].b = local_a0[0].field_0.blue;
      maVertices[1].a = local_a0[0].field_0.alpha;
      maVertices[2].r = local_a0[0].field_0.red;
      maVertices[2].g = local_a0[0].field_0.green;
      maVertices[2].b = local_a0[0].field_0.blue;
      maVertices[2].a = local_a0[0].field_0.alpha;
      maVertices[3].r = local_a0[0].field_0.red;
      maVertices[3].g = local_a0[0].field_0.green;
      maVertices[3].b = local_a0[0].field_0.blue;
      maVertices[3].a = local_a0[0].field_0.alpha;
      maVertices[0].x = fVar11;
      maVertices[1].x = fVar10;
      maVertices[2].x = fVar11;
      maVertices[2].y = fVar9;
      maVertices[3].x = fVar10;
      maVertices[3].y = fVar9;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
      CRGBA::CRGBA((CRGBA *)&local_a8[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul,
                       CVector2D lr, CVector2D uv1, CVector2D uv2) */
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar8->raster);
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.235;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.235;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[2].s = 0.0;
      maVertices[2].t = 0.933;
      maVertices[3].s = 1.0;
      maVertices[3].t = 0.933;
      maVertices[0].r = local_a8[0].field_0.red;
      maVertices[0].g = local_a8[0].field_0.green;
      maVertices[0].b = local_a8[0].field_0.blue;
      maVertices[0].a = local_a8[0].field_0.alpha;
      maVertices[1].r = local_a8[0].field_0.red;
      maVertices[1].g = local_a8[0].field_0.green;
      maVertices[1].b = local_a8[0].field_0.blue;
      maVertices[1].a = local_a8[0].field_0.alpha;
      maVertices[2].r = local_a8[0].field_0.red;
      maVertices[2].g = local_a8[0].field_0.green;
      maVertices[2].b = local_a8[0].field_0.blue;
      maVertices[2].a = local_a8[0].field_0.alpha;
      maVertices[3].r = local_a8[0].field_0.red;
      maVertices[3].g = local_a8[0].field_0.green;
      maVertices[3].b = local_a8[0].field_0.blue;
      maVertices[3].a = local_a8[0].field_0.alpha;
      maVertices[0].x = fVar11;
      maVertices[0].y = fVar9;
      maVertices[1].x = fVar10;
      maVertices[1].y = fVar9;
      maVertices[2].x = fVar11;
      maVertices[2].y = fVar12;
      maVertices[3].x = fVar10;
      maVertices[3].y = fVar12;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
      CRGBA::CRGBA((CRGBA *)&local_b0[0].field_0,0x80,0x80,0x80,0xff);
                    /* Begin: inline void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul,
                       CVector2D lr, CVector2D uv1, CVector2D uv2) */
      fVar9 = (float)RsGlobal.screenHeight;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar8->raster);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.933;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.933;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[0].r = local_b0[0].field_0.red;
      maVertices[0].g = local_b0[0].field_0.green;
      maVertices[0].b = local_b0[0].field_0.blue;
      maVertices[0].a = local_b0[0].field_0.alpha;
      maVertices[1].r = local_b0[0].field_0.red;
      maVertices[1].g = local_b0[0].field_0.green;
      maVertices[1].b = local_b0[0].field_0.blue;
      maVertices[1].a = local_b0[0].field_0.alpha;
      maVertices[2].r = local_b0[0].field_0.red;
      maVertices[2].g = local_b0[0].field_0.green;
      maVertices[2].b = local_b0[0].field_0.blue;
      maVertices[2].a = local_b0[0].field_0.alpha;
      maVertices[3].r = local_b0[0].field_0.red;
      maVertices[3].g = local_b0[0].field_0.green;
      maVertices[3].b = local_b0[0].field_0.blue;
      maVertices[3].a = local_b0[0].field_0.alpha;
      maVertices[0].x = fVar11;
      maVertices[0].y = fVar12;
      maVertices[1].x = fVar10;
      maVertices[1].y = fVar12;
      maVertices[2].x = fVar11;
      maVertices[2].y = fVar9;
      maVertices[3].x = fVar10;
      maVertices[3].y = fVar9;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
      CAdjustableHUD::Draw(CAdjustableHUD::m_pInstance);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x455e24` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x455e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x455e28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x455e28` | **CBRANCH** | `` | `(ram, 0x455e34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x455e2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x455e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x455e30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x455e30` | **CBRANCH** | `` | `(ram, 0x4567f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x455e34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 10 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x455e34` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x455e34` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x455e34` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x455e34` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x455e34` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x455e34` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x455e34` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x455e34` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x455e34` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x455e34` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x455e34` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x455e34` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x455e34` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x455e34` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x455e34` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x455e34` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x455e34` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x455e34` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x455e34` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x455e34` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x455e34` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x455e34` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x455e34` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x455e34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x455e34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x455e38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x455e38` | **CBRANCH** | `` | `(ram, 0x455e40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x455e3c` | **CALL** | `` | `(ram, 0x3265d0, 8)` | Direct function call |
| 100 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x455e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x455e3c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x455e3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x455e3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff63, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff6b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x455e40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (ram, 0x9be870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (ram, 0x9be874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (ram, 0x9be88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (ram, 0x9be890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x455e40` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x455e40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x455e40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x455e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x455e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x455e58` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100006a9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 277 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x455e58` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x455e58` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x455e58` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x455e58` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x455e58` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x455e58` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x455e58` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x455e58` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x455e58` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x455e58` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x455e58` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x455e58` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x455e58` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x455e58` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x455e58` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x455e58` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x455e58` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x455e58` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x455e58` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x455e58` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x455e58` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x455e58` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x455e58` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x455e58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x455e58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x455e58` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x455e58` | **CAST** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8)` | Type cast without changing bit representation |
| 366 | `0x455e5c` | **INT_OR** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006b1, 8), (const, 0x4, 8)` | Bitwise OR |
| 367 | `0x455e5c` | **CAST** | `(unique, 0x100006b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x455e5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 369 | `0x455e70` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 370 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x455e70` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x455e70` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x455e70` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x455e70` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x455e70` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x455e70` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x455e70` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x455e70` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x455e70` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x455e70` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x455e70` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x455e70` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x455e70` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x455e70` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x455e70` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x455e70` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x455e70` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x455e70` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x455e70` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x455e70` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x455e70` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x455e70` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x455e70` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x455e70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x455e70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x455e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x455e88` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100006c9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 459 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x455e88` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x455e88` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x455e88` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x455e88` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x455e88` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x455e88` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x455e88` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x455e88` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x455e88` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x455e88` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x455e88` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x455e88` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x455e88` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x455e88` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x455e88` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x455e88` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x455e88` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x455e88` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x455e88` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x455e88` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x455e88` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x455e88` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x455e88` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x455e88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x455e88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x455e88` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x455e88` | **CAST** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 548 | `0x455e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x455ea0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100006d9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 550 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x455ea0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x455ea0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x455ea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x455ea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x455ea0` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 638 | `0x455ea0` | **CAST** | `(unique, 0x100006d9, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 639 | `0x455ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x455eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x455ebc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100006e9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 642 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x455ebc` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x455ebc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x455ebc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x455ebc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x455ebc` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 730 | `0x455ebc` | **CAST** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 731 | `0x455ec0` | **INT_OR** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006f1, 8), (const, 0x4, 8)` | Bitwise OR |
| 732 | `0x455ec0` | **CAST** | `(unique, 0x100006f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 733 | `0x455ec0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f9, 8)` | Type cast without changing bit representation |
| 734 | `0x455ed4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 735 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x455ed4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x455ed4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x455ed4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x455ed4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x455ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x455eec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000709, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 824 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x455eec` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x455eec` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x455eec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x455eec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x455eec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x455eec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x455eec` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x455eec` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x455eec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x455eec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x455eec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x455eec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x455eec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x455eec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x455eec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x455eec` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x455eec` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x455eec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x455eec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x455eec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x455eec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x455eec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x455eec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x455eec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x455eec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x455eec` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 912 | `0x455eec` | **CAST** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8)` | Type cast without changing bit representation |
| 913 | `0x455ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x455f04` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000719, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 915 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x455f04` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x455f04` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x455f04` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x455f04` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x455f04` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x455f04` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x455f04` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x455f04` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x455f04` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x455f04` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x455f04` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x455f04` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x455f04` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x455f04` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x455f04` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x455f04` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x455f04` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x455f04` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x455f04` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x455f04` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x455f04` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x455f04` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x455f04` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x455f04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x455f04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x455f04` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1003 | `0x455f04` | **CAST** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 1004 | `0x455f08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1005 | `0x455f08` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x455f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x455f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1008 | `0x455f0c` | **CBRANCH** | `` | `(ram, 0x456258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x455f10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1010 | `0x455f10` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x455f10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x455f14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1013 | `0x455f18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1014 | `0x455f18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1015 | `0x455f18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x455f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 1017 | `0x455f1c` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x455f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1019 | `0x455f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1020 | `0x455f24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1021 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x455f24` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x455f24` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x455f24` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x455f24` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x455f24` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x455f24` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x455f24` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x455f24` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x455f24` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x455f24` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x455f24` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x455f24` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x455f24` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x455f24` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x455f24` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x455f24` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x455f24` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x455f24` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x455f24` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x455f24` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x455f24` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x455f24` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x455f24` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x455f24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x455f24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x455f28` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1109 | `0x455f28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1110 | `0x455f28` | **CBRANCH** | `` | `(ram, 0x456258, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x455f30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 1112 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x455f30` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x455f30` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x455f30` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x455f30` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x455f30` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x455f30` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x455f30` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x455f30` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x455f30` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x455f30` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x455f30` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x455f30` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x455f30` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x455f30` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x455f30` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x455f30` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x455f30` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x455f30` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x455f30` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x455f30` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x455f30` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x455f30` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x455f30` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x455f30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x455f30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x455f34` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1200 | `0x455f34` | **CBRANCH** | `` | `(ram, 0x456258, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x455f44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1202 | `0x455f44` | **CBRANCH** | `` | `(ram, 0x456258, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x455f48` | **CALL** | `` | `(ram, 0x32d320, 8)` | Direct function call |
| 1204 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x455f48` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x455f48` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x455f48` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x455f48` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x455f48` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x455f48` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x455f48` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x455f48` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x455f48` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x455f48` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x455f48` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x455f48` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x455f48` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x455f48` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x455f48` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x455f48` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x455f48` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x455f48` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x455f48` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x455f48` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x455f48` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x455f48` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x455f48` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x455f48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x455f48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x455f4c` | **CALL** | `` | `(ram, 0x456818, 8)` | Direct function call |
| 1288 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x455f4c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x455f4c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x455f4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x455f4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x455f60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0x9be854, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1372 | `0x455f64` | **CBRANCH** | `` | `(ram, 0x456200, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1373 | `0x455f68` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff83, 1)` | Zero-extend integer to a larger bit-width |
| 1374 | `0x455f6c` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff73, 1)` | Zero-extend integer to a larger bit-width |
| 1375 | `0x455f70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (ram, 0x9be854, 4)` | Floating-point subtraction |
| 1376 | `0x455f78` | **CALLOTHER** | `(unique, 0x10000739, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1377 | `0x455f78` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| 1378 | `0x455f7c` | **CALLOTHER** | `(unique, 0x1000073d, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1379 | `0x455f7c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| 1380 | `0x455f80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1381 | `0x455f84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1382 | `0x455f88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1383 | `0x455f8c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1384 | `0x455f90` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff87, 1)` | Zero-extend integer to a larger bit-width |
| 1385 | `0x455f94` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff77, 1)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x455f98` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1387 | `0x455f9c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1388 | `0x455fa0` | **CALLOTHER** | `(unique, 0x10000741, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1389 | `0x455fa0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| 1390 | `0x455fa4` | **CALLOTHER** | `(unique, 0x10000745, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1391 | `0x455fa4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| 1392 | `0x455fa8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1393 | `0x455fac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1394 | `0x455fb0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1395 | `0x455fb4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1396 | `0x455fb8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff8b, 1)` | Zero-extend integer to a larger bit-width |
| 1397 | `0x455fbc` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff7b, 1)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x455fc0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1399 | `0x455fc4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1400 | `0x455fc8` | **CALLOTHER** | `(unique, 0x10000749, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1401 | `0x455fc8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| 1402 | `0x455fcc` | **CALLOTHER** | `(unique, 0x1000074d, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1403 | `0x455fcc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| 1404 | `0x455fd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1405 | `0x455fd4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1406 | `0x455fd8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1407 | `0x455fdc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1408 | `0x455fe0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff8f, 1)` | Zero-extend integer to a larger bit-width |
| 1409 | `0x455fe4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1410 | `0x455fe8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1411 | `0x455fec` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff7f, 1)` | Zero-extend integer to a larger bit-width |
| 1412 | `0x455ff4` | **CALLOTHER** | `(unique, 0x10000751, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1413 | `0x455ff4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| 1414 | `0x455ff8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1415 | `0x455ffc` | **CALLOTHER** | `(unique, 0x10000755, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1416 | `0x455ffc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| 1417 | `0x456004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1418 | `0x456008` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1419 | `0x456014` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1420 | `0x45601c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1421 | `0x456024` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1422 | `0x456028` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1423 | `0x45602c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1424 | `0x456030` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 1425 | `0x456034` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1426 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x456034` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(unique, 0x74700, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x456034` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x456034` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x456034` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x456034` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x456034` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x456034` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x456034` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x456034` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x456034` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x456034` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x456034` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x456034` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x456034` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x456034` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x456034` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x456034` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x456034` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x456034` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x456034` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x456034` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x456034` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x456034` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x456034` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x456034` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x456034` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x456034` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x456034` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x456034` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x456034` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x456034` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x456034` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x456034` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x456034` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x456034` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x456034` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x456034` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x456034` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x456034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x456034` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x456054` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff80, 1)` | Direct copy/assignment of a value |
| 1510 | `0x456058` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff81, 1)` | Direct copy/assignment of a value |
| 1511 | `0x456064` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff83, 1)` | Direct copy/assignment of a value |
| 1512 | `0x45606c` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff84, 1)` | Direct copy/assignment of a value |
| 1513 | `0x456074` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff85, 1)` | Direct copy/assignment of a value |
| 1514 | `0x45607c` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff86, 1)` | Direct copy/assignment of a value |
| 1515 | `0x456084` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff87, 1)` | Direct copy/assignment of a value |
| 1516 | `0x45608c` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff88, 1)` | Direct copy/assignment of a value |
| 1517 | `0x456094` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff89, 1)` | Direct copy/assignment of a value |
| 1518 | `0x4560a0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff8a, 1)` | Direct copy/assignment of a value |
| 1519 | `0x4560a8` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff8b, 1)` | Direct copy/assignment of a value |
| 1520 | `0x4560b0` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff8c, 1)` | Direct copy/assignment of a value |
| 1521 | `0x4560d0` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff82, 1)` | Direct copy/assignment of a value |
| 1522 | `0x4560d4` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff8d, 1)` | Direct copy/assignment of a value |
| 1523 | `0x4560d8` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff8e, 1)` | Direct copy/assignment of a value |
| 1524 | `0x4560dc` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1525 | `0x4560dc` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1526 | `0x4560dc` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1527 | `0x4560e4` | **COPY** | `(ram, 0x9be888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1528 | `0x4560e4` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1529 | `0x4560e8` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1530 | `0x4560ec` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1531 | `0x4560ec` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1532 | `0x4560ec` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1533 | `0x4560f0` | **COPY** | `(ram, 0x9be8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1534 | `0x4560f8` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1535 | `0x4560f8` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1536 | `0x4560f8` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1537 | `0x4560fc` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1538 | `0x4560fc` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1539 | `0x4560fc` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1540 | `0x456104` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1541 | `0x456104` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1542 | `0x456104` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1543 | `0x456108` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1544 | `0x456108` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1545 | `0x456108` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1546 | `0x45610c` | **COPY** | `(ram, 0x9be868, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1547 | `0x45610c` | **COPY** | `(ram, 0x9be86c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1548 | `0x45610c` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1549 | `0x45610c` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1550 | `0x456110` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff8f, 1)` | Direct copy/assignment of a value |
| 1551 | `0x456114` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002ad, 8), (const,...` | Direct function call |
| 1552 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x456114` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x456114` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x456114` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x456114` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x456114` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x456114` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x456114` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x456114` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x456114` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x456114` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x456114` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x456114` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x456114` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x456114` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000621, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x456114` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x456114` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x456114` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x456114` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x456114` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x456114` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x456114` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x456114` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x456114` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x456114` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000655, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x456114` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x456114` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x456114` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x456114` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x456114` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x456114` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x456114` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000671, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x456114` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000068d, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x456114` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x456114` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x456114` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x456114` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x456114` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x456114` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x456114` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x456114` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x456114` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x456114` | **COPY** | `(unique, 0x10000621, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1625 | `0x456114` | **COPY** | `(unique, 0x10000655, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1626 | `0x456114` | **COPY** | `(unique, 0x10000671, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1627 | `0x456114` | **COPY** | `(unique, 0x1000068d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1628 | `0x456124` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1629 | `0x456128` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 1630 | `0x45612c` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1631 | `0x456130` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1632 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x456130` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x456130` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x456130` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x456130` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x456130` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x456130` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x456130` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x456130` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x456130` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x456130` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x456130` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x456130` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x456130` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x456130` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x456130` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x456130` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x456130` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x456130` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x456130` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x456130` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x456130` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x456130` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x456130` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x456130` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x456130` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x456130` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x456130` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x456130` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x456130` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x456130` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x456130` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x456130` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x456130` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x456130` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x456130` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x456130` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x456130` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x456130` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x456130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x456130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x456144` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff70, 1)` | Direct copy/assignment of a value |
| 1704 | `0x45614c` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff71, 1)` | Direct copy/assignment of a value |
| 1705 | `0x456154` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff72, 1)` | Direct copy/assignment of a value |
| 1706 | `0x45615c` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff73, 1)` | Direct copy/assignment of a value |
| 1707 | `0x456164` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff74, 1)` | Direct copy/assignment of a value |
| 1708 | `0x45616c` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff75, 1)` | Direct copy/assignment of a value |
| 1709 | `0x456174` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff76, 1)` | Direct copy/assignment of a value |
| 1710 | `0x45617c` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff77, 1)` | Direct copy/assignment of a value |
| 1711 | `0x456184` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff78, 1)` | Direct copy/assignment of a value |
| 1712 | `0x45618c` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff79, 1)` | Direct copy/assignment of a value |
| 1713 | `0x456194` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff7a, 1)` | Direct copy/assignment of a value |
| 1714 | `0x45619c` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Direct copy/assignment of a value |
| 1715 | `0x4561b0` | **COPY** | `(ram, 0x9be868, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1716 | `0x4561b8` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1717 | `0x4561b8` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1718 | `0x4561bc` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1719 | `0x4561bc` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1720 | `0x4561bc` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1721 | `0x4561c0` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1722 | `0x4561c0` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1723 | `0x4561c0` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1724 | `0x4561c4` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1725 | `0x4561c4` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1726 | `0x4561c4` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1727 | `0x4561c8` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1728 | `0x4561c8` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1729 | `0x4561cc` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1730 | `0x4561cc` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1731 | `0x4561cc` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1732 | `0x4561d0` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1733 | `0x4561d0` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1734 | `0x4561d0` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1735 | `0x4561d4` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1736 | `0x4561d4` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1737 | `0x4561d4` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1738 | `0x4561dc` | **COPY** | `(ram, 0x9be8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1739 | `0x4561e8` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff7c, 1)` | Direct copy/assignment of a value |
| 1740 | `0x4561ec` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff7d, 1)` | Direct copy/assignment of a value |
| 1741 | `0x4561f0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff7e, 1)` | Direct copy/assignment of a value |
| 1742 | `0x4561f4` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff7f, 1)` | Direct copy/assignment of a value |
| 1743 | `0x4561f8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002b5, 8), (const,...` | Direct function call |
| 1744 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4561f8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000605, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000625, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000635, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000659, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000675, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000691, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4561f8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4561f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4561f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4561f8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x4561f8` | **COPY** | `(unique, 0x10000605, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1805 | `0x4561f8` | **COPY** | `(unique, 0x10000625, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1806 | `0x4561f8` | **COPY** | `(unique, 0x10000635, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1807 | `0x4561f8` | **COPY** | `(unique, 0x10000659, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1808 | `0x4561f8` | **COPY** | `(unique, 0x10000675, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1809 | `0x4561f8` | **COPY** | `(unique, 0x10000691, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1810 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff63, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x456200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (ram, 0x9be870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (ram, 0x9be874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (ram, 0x9be88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (ram, 0x9be890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x456200` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x456200` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x456200` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x456204` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x9be854, 4)` | Floating-point less-than |
| 1870 | `0x456204` | **CBRANCH** | `` | `(ram, 0x4564ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1871 | `0x456208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1872 | `0x456208` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1873 | `0x456208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x45620c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1875 | `0x45620c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x45620c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x456214` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1878 | `0x456218` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1879 | `0x456218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1880 | `0x456218` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1881 | `0x45621c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1882 | `0x45621c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x456220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x9be854, 4)` | Store value to memory address |
| 1884 | `0x456220` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x456220` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x456220` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x456220` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x456220` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x456220` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x456220` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x456220` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x456220` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x456220` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x456220` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x456220` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x456220` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x456220` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x456220` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x456220` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x456220` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x456220` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x456220` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x456220` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x456220` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x456220` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x456220` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x456220` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x456220` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x456220` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x456220` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x456220` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x456220` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x456220` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x456220` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x456220` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x456220` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x456220` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x456220` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x456220` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x456220` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x456220` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x456220` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x456220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x456224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1925 | `0x456224` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x456224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x456228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1928 | `0x456228` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x456228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x45622c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1931 | `0x456230` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1932 | `0x456230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1933 | `0x456230` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1934 | `0x456234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 1935 | `0x456234` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x456238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1937 | `0x456238` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1938 | `0x45623c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 1939 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x45623c` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x45623c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x45623c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x45623c` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x45623c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x45623c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x45623c` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x45623c` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x45623c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x45623c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x45623c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x45623c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x45623c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x45623c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x45623c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x45623c` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x45623c` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x45623c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x45623c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x45623c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x45623c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x45623c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x45623c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x45623c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x45623c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x456240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1999 | `0x456240` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x456240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x456244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2002 | `0x456244` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x456244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2004 | `0x456248` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 2005 | `0x45624c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2006 | `0x45624c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2007 | `0x45624c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2008 | `0x456250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2009 | `0x456250` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x456250` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x456250` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x456250` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x456250` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x456250` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x456250` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x456250` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x456250` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x456250` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x456250` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x456250` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x456250` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x456250` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x456250` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x456250` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x456250` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x456250` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x456250` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x456250` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x456250` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x456250` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x456250` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x456250` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x456250` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x456250` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x456250` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x456250` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x456250` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x456250` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x456250` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x456250` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x456250` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x456250` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x456250` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x456250` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x456250` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x456250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x456250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x456250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x456254` | **BRANCH** | `` | `(ram, 0x4564ac, 1)` | Unconditional jump to target address |
| 2050 | `0x456258` | **CALL** | `` | `(ram, 0x456818, 8)` | Direct function call |
| 2051 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff63, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff6b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x456258` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x456258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x456258` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x456258` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x456258` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x456258` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x456258` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x456258` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (ram, 0x9be870, 4), (ram, 0x9be870, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x456258` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (ram, 0x9be874, 4), (ram, 0x9be874, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x456258` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x456258` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x456258` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x456258` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x456258` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x456258` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x456258` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x456258` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (ram, 0x9be88c, 4), (ram, 0x9be88c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x456258` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (ram, 0x9be890, 4), (ram, 0x9be890, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x456258` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x456258` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x456258` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x456258` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x456258` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x456258` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x456258` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x456258` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x456258` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x456258` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x456258` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x456258` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x456258` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x456258` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x456258` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x456258` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x456258` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x456258` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x456258` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x456258` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x456258` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x456258` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x456258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x456258` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x456258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x456258` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x45625c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8)` | Load value from memory address |
| 2202 | `0x45625c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2203 | `0x45625c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x45625c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x45625c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x45625c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000415, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x456260` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8)` | Load value from memory address |
| 2208 | `0x456260` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2209 | `0x456260` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2210 | `0x456260` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x456260` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x456260` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x456264` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8)` | Load value from memory address |
| 2214 | `0x456264` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2215 | `0x456264` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x456264` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x456264` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x456264` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000455, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x45626c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2220 | `0x45626c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x456270` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2222 | `0x456274` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2223 | `0x456278` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2224 | `0x45627c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2225 | `0x456280` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2226 | `0x456280` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2227 | `0x456288` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2228 | `0x45628c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2229 | `0x456290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2230 | `0x456290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2231 | `0x456294` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2232 | `0x456298` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x420c0000, 4)` | Floating-point multiplication |
| 2233 | `0x4562a4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2234 | `0x4562a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 2235 | `0x4562b4` | **CALLOTHER** | `(unique, 0x10000721, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2236 | `0x4562b4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| 2237 | `0x4562b8` | **CALLOTHER** | `(unique, 0x10000725, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2238 | `0x4562b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| 2239 | `0x4562bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2240 | `0x4562c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 2241 | `0x4562c4` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2242 | `0x4562c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x4562d8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000731, 8), (register, 0x4008, 1), (...` | Direct function call |
| 2244 | `0x4562d8` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2245 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4562d8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4562d8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4562d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4562d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x697, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4562d8` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2321 | `0x4562d8` | **CAST** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 2322 | `0x4562e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8)` | Load value from memory address |
| 2323 | `0x4562e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2324 | `0x4562e4` | **LOAD** | `(unique, 0x100002a5, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2325 | `0x4562e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x4562e4` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x4562e4` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x4562e4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000485, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x4562e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 2330 | `0x4562e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2331 | `0x4562e8` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x4562e8` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2333 | `0x4562e8` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2334 | `0x4562e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000049d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x4562ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ad, 8)` | Load value from memory address |
| 2336 | `0x4562ec` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x4562f8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x47c00, 4)` | Floating-point addition |
| 2338 | `0x456304` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2339 | `0x456308` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2340 | `0x45630c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x48000, 4)` | Floating-point addition |
| 2341 | `0x456310` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 2342 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff69, 1)` | `(stack, 0xffffffffffffff69, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 1)` | `(stack, 0xffffffffffffff6a, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff6b, 1)` | `(stack, 0xffffffffffffff6b, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x456310` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x456310` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x456310` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x456310` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x456310` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x456310` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x456310` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x456310` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x456310` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x456310` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x456310` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x456310` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x456310` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x456310` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x456310` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x456310` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x456310` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x456310` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x456310` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x456310` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x456310` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x456310` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x456310` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x456310` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x456310` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x456310` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x456310` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x456310` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x456310` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x456310` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x456310` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x456310` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x456310` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x456310` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x456310` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x456310` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x456310` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x456310` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x456310` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x456310` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x456358` | **COPY** | `(ram, 0x9be888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2418 | `0x456358` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2419 | `0x45635c` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2420 | `0x456364` | **COPY** | `(ram, 0x9be8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2421 | `0x456364` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 2422 | `0x456364` | **COPY** | `(ram, 0x9be89c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 2423 | `0x456364` | **COPY** | `(ram, 0x9be898, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2424 | `0x45636c` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 2425 | `0x45636c` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2426 | `0x45636c` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2427 | `0x456374` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 2428 | `0x456374` | **COPY** | `(ram, 0x9be8b8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2429 | `0x456374` | **COPY** | `(ram, 0x9be8b4, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 2430 | `0x45637c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 2431 | `0x45637c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2432 | `0x45637c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2433 | `0x456380` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 2434 | `0x456380` | **COPY** | `(ram, 0x9be8d4, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2435 | `0x456380` | **COPY** | `(ram, 0x9be8d0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2436 | `0x456384` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff68, 1)` | Direct copy/assignment of a value |
| 2437 | `0x456388` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff69, 1)` | Direct copy/assignment of a value |
| 2438 | `0x45638c` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff6a, 1)` | Direct copy/assignment of a value |
| 2439 | `0x456390` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff6b, 1)` | Direct copy/assignment of a value |
| 2440 | `0x456394` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff68, 1)` | Direct copy/assignment of a value |
| 2441 | `0x456398` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff69, 1)` | Direct copy/assignment of a value |
| 2442 | `0x45639c` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff6a, 1)` | Direct copy/assignment of a value |
| 2443 | `0x4563a0` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff6b, 1)` | Direct copy/assignment of a value |
| 2444 | `0x4563a4` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff68, 1)` | Direct copy/assignment of a value |
| 2445 | `0x4563a8` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff69, 1)` | Direct copy/assignment of a value |
| 2446 | `0x4563ac` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff6a, 1)` | Direct copy/assignment of a value |
| 2447 | `0x4563b0` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff6b, 1)` | Direct copy/assignment of a value |
| 2448 | `0x4563b4` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff68, 1)` | Direct copy/assignment of a value |
| 2449 | `0x4563b8` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff69, 1)` | Direct copy/assignment of a value |
| 2450 | `0x4563bc` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff6a, 1)` | Direct copy/assignment of a value |
| 2451 | `0x4563c0` | **COPY** | `(ram, 0x9be868, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2452 | `0x4563c0` | **COPY** | `(ram, 0x9be86c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2453 | `0x4563c0` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2454 | `0x4563c0` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2455 | `0x4563c4` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff6b, 1)` | Direct copy/assignment of a value |
| 2456 | `0x4563c8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002bd, 8), (const,...` | Direct function call |
| 2457 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4563c8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(unique, 0x10000611, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000619, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000064d, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000669, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000685, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4563c8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4563c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4563c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4563c8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x4563c8` | **COPY** | `(unique, 0x10000611, 8)` | `(unique, 0x100002a5, 8)` | Direct copy/assignment of a value |
| 2530 | `0x4563c8` | **COPY** | `(unique, 0x10000619, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2531 | `0x4563c8` | **COPY** | `(unique, 0x1000064d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2532 | `0x4563c8` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2533 | `0x4563c8` | **COPY** | `(unique, 0x10000685, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2534 | `0x4563d8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2535 | `0x4563dc` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2536 | `0x4563e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 2537 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 1)` | `(stack, 0xffffffffffffff8c, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff8d, 1)` | `(stack, 0xffffffffffffff8d, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4563e0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4563e0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4563e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4563e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4563f4` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff80, 1)` | Direct copy/assignment of a value |
| 2609 | `0x4563fc` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff81, 1)` | Direct copy/assignment of a value |
| 2610 | `0x456404` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff82, 1)` | Direct copy/assignment of a value |
| 2611 | `0x45640c` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff83, 1)` | Direct copy/assignment of a value |
| 2612 | `0x456414` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff84, 1)` | Direct copy/assignment of a value |
| 2613 | `0x45641c` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff85, 1)` | Direct copy/assignment of a value |
| 2614 | `0x456424` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff86, 1)` | Direct copy/assignment of a value |
| 2615 | `0x45642c` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff87, 1)` | Direct copy/assignment of a value |
| 2616 | `0x456438` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff88, 1)` | Direct copy/assignment of a value |
| 2617 | `0x456440` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff89, 1)` | Direct copy/assignment of a value |
| 2618 | `0x456448` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff8a, 1)` | Direct copy/assignment of a value |
| 2619 | `0x456450` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff8b, 1)` | Direct copy/assignment of a value |
| 2620 | `0x456464` | **COPY** | `(ram, 0x9be868, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2621 | `0x456464` | **COPY** | `(ram, 0x9be86c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2622 | `0x456464` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2623 | `0x456464` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2624 | `0x456468` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 2625 | `0x456468` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2626 | `0x456468` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2627 | `0x45646c` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2628 | `0x456470` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 2629 | `0x456470` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2630 | `0x456470` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2631 | `0x456474` | **COPY** | `(ram, 0x9be888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2632 | `0x456474` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2633 | `0x456478` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 2634 | `0x456478` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2635 | `0x456478` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2636 | `0x45647c` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 2637 | `0x45647c` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2638 | `0x45647c` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2639 | `0x456480` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 2640 | `0x456480` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2641 | `0x456480` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2642 | `0x456484` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 2643 | `0x456484` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2644 | `0x456484` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2645 | `0x45648c` | **COPY** | `(ram, 0x9be8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2646 | `0x456498` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff8c, 1)` | Direct copy/assignment of a value |
| 2647 | `0x45649c` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff8d, 1)` | Direct copy/assignment of a value |
| 2648 | `0x4564a0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff8e, 1)` | Direct copy/assignment of a value |
| 2649 | `0x4564a4` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff8f, 1)` | Direct copy/assignment of a value |
| 2650 | `0x4564a8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002c5, 8), (const,...` | Direct function call |
| 2651 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4564a8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000061d, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000651, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000066d, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000689, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4564a8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4564a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4564a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4564a8` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 2711 | `0x4564a8` | **COPY** | `(unique, 0x1000061d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2712 | `0x4564a8` | **COPY** | `(unique, 0x10000651, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2713 | `0x4564a8` | **COPY** | `(unique, 0x1000066d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2714 | `0x4564a8` | **COPY** | `(unique, 0x10000689, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2715 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff63, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x4564ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (ram, 0x9be870, 4), (ram, 0x9be870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (ram, 0x9be874, 4), (ram, 0x9be874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (ram, 0x9be88c, 4), (ram, 0x9be88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (ram, 0x9be890, 4), (ram, 0x9be890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x4564ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x4564b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be528, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2775 | `0x4564b8` | **CBRANCH** | `` | `(ram, 0x4567b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2776 | `0x4564e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 2777 | `0x4564e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2778 | `0x4564ec` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2779 | `0x4564f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0xc3d58000, 4)` | Floating-point multiplication |
| 2780 | `0x4564f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x43d58000, 4)` | Floating-point multiplication |
| 2781 | `0x4564f8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 2782 | `0x4564fc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 2783 | `0x456500` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2784 | `0x456504` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2785 | `0x456508` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327580, 8)` | Direct function call |
| 2786 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x456508` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x456508` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x456508` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x456508` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x456508` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x456508` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x456508` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x456508` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x456508` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x456508` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x456508` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x456508` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x456508` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x456508` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x456508` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x456508` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x456508` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x456508` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x456508` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x456508` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x456508` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x456508` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x456508` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x456508` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x456508` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x456508` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x456508` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x456508` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x456508` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x456508` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x456508` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x456508` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x456508` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x456508` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x456508` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x456508` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x456508` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x456508` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x456508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x456508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x45651c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b5, 8)` | Load value from memory address |
| 2846 | `0x45651c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(ram, 0x9be528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x456524` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x456528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x45652c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2850 | `0x456530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2851 | `0x456530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005e9, 8), (unique, 0x100005f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x456530` | **COPY** | `(unique, 0x100005e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2853 | `0x456530` | **COPY** | `(unique, 0x100005f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2854 | `0x456534` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2855 | `0x456538` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 2856 | `0x45653c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2857 | `0x456550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 2858 | `0x456550` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2859 | `0x456554` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000761, 8), (const, 0x80, 1), (const...` | Direct function call |
| 2860 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x456554` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x456554` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x456554` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x456554` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x456554` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x456554` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x456554` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x456554` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x456554` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x456554` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x456554` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x456554` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x456554` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x456554` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x456554` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x456554` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x456554` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x456554` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x456554` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x456554` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x456554` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x456554` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x456554` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x456554` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x456554` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x456554` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x456554` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x456554` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x456554` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x456554` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x456554` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x456554` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x456554` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x456554` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x456554` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x456554` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x456554` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x456554` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x456554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x456554` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x456554` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2920 | `0x456554` | **CAST** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8)` | Type cast without changing bit representation |
| 2921 | `0x456558` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8)` | Load value from memory address |
| 2922 | `0x456558` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x456560` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 2924 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff61, 1)` | `(stack, 0xffffffffffffff61, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff63, 1)` | `(stack, 0xffffffffffffff63, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x456560` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x456560` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x456560` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x456560` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x456560` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x456560` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x456560` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x456560` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x456560` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x456560` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x456560` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x456560` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x456560` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x456560` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x456560` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x456560` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x456560` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x456560` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x456560` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x456560` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x456560` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x456560` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x456560` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x456560` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x456560` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x456560` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x456560` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x456560` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x456560` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x456560` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x456560` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x456560` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x456560` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x456560` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x456560` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x456560` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x456560` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x456560` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x456560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x456560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4565ac` | **COPY** | `(ram, 0x9be86c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2984 | `0x4565ac` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2985 | `0x4565b0` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2986 | `0x4565b4` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 2987 | `0x4565b4` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2988 | `0x4565b4` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2989 | `0x4565bc` | **COPY** | `(ram, 0x9be888, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2990 | `0x4565bc` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2991 | `0x4565c0` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2992 | `0x4565c4` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 2993 | `0x4565c4` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2994 | `0x4565c4` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2995 | `0x4565cc` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 2996 | `0x4565cc` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2997 | `0x4565cc` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2998 | `0x4565d0` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 2999 | `0x4565d0` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3000 | `0x4565d0` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3e70a3d7, 4)` | Direct copy/assignment of a value |
| 3001 | `0x4565d8` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 3002 | `0x4565d8` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3003 | `0x4565d8` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3004 | `0x4565dc` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 3005 | `0x4565dc` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3006 | `0x4565dc` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3e70a3d7, 4)` | Direct copy/assignment of a value |
| 3007 | `0x4565e0` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff60, 1)` | Direct copy/assignment of a value |
| 3008 | `0x4565e4` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff61, 1)` | Direct copy/assignment of a value |
| 3009 | `0x4565e8` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff62, 1)` | Direct copy/assignment of a value |
| 3010 | `0x4565ec` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff63, 1)` | Direct copy/assignment of a value |
| 3011 | `0x4565f0` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff60, 1)` | Direct copy/assignment of a value |
| 3012 | `0x4565f4` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff61, 1)` | Direct copy/assignment of a value |
| 3013 | `0x4565f8` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff62, 1)` | Direct copy/assignment of a value |
| 3014 | `0x4565fc` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff63, 1)` | Direct copy/assignment of a value |
| 3015 | `0x456600` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff60, 1)` | Direct copy/assignment of a value |
| 3016 | `0x456604` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff61, 1)` | Direct copy/assignment of a value |
| 3017 | `0x456608` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff62, 1)` | Direct copy/assignment of a value |
| 3018 | `0x45660c` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff63, 1)` | Direct copy/assignment of a value |
| 3019 | `0x456610` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff60, 1)` | Direct copy/assignment of a value |
| 3020 | `0x456614` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff61, 1)` | Direct copy/assignment of a value |
| 3021 | `0x456618` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff62, 1)` | Direct copy/assignment of a value |
| 3022 | `0x45661c` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff63, 1)` | Direct copy/assignment of a value |
| 3023 | `0x456620` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002cd, 8), (const,...` | Direct function call |
| 3024 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x456620` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x456620` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x456620` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x456620` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x456620` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100005f9, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x456620` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x456620` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x456620` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x456620` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x456620` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x456620` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x456620` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x456620` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x456620` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000629, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x456620` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x456620` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x456620` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x456620` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x456620` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x456620` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x456620` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x456620` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x456620` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000641, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x456620` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000065d, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x456620` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x456620` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x456620` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x456620` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x456620` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x456620` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x456620` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000679, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x456620` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000695, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x456620` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x456620` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x456620` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x456620` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x456620` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x456620` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x456620` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x456620` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x456620` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 3080 | `0x456620` | **COPY** | `(unique, 0x100005f9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3081 | `0x456620` | **COPY** | `(unique, 0x10000629, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3082 | `0x456620` | **COPY** | `(unique, 0x10000641, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3083 | `0x456620` | **COPY** | `(unique, 0x1000065d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3084 | `0x456620` | **COPY** | `(unique, 0x10000679, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3085 | `0x456620` | **COPY** | `(unique, 0x10000695, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3086 | `0x456624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 3087 | `0x456638` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000771, 8), (const, 0xff, 1), (const...` | Direct function call |
| 3088 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x456638` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x456638` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x456638` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x456638` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x456638` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x456638` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x456638` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x456638` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x456638` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x456638` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x456638` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x456638` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x456638` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x456638` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x456638` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x456638` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x456638` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x456638` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x456638` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x456638` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x456638` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x456638` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x456638` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x456638` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x456638` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x456638` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x456638` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x456638` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x456638` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x456638` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x456638` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x456638` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x456638` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x456638` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x456638` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x456638` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x456638` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x456638` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x456638` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x456638` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x456638` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3144 | `0x456638` | **CAST** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8)` | Type cast without changing bit representation |
| 3145 | `0x45663c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8)` | Load value from memory address |
| 3146 | `0x45663c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3147 | `0x456644` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 3148 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x456644` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x456644` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x456644` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x456644` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x456644` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x456644` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x456644` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x456644` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x456644` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x456644` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x456644` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x456644` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x456644` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x456644` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x456644` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x456644` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x456644` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x456644` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x456644` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x456644` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x456644` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x456644` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x456644` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x456644` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x456644` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x456644` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x456644` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x456644` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x456644` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x456644` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x456644` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x456644` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x456644` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x456644` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x456644` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x456644` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x456644` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x456644` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x456644` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x456644` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x456658` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 3204 | `0x456658` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3205 | `0x456658` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x3e70a3d7, 4)` | Direct copy/assignment of a value |
| 3206 | `0x456660` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 3207 | `0x456660` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3208 | `0x456660` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x3e70a3d7, 4)` | Direct copy/assignment of a value |
| 3209 | `0x456684` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3210 | `0x456684` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3211 | `0x45668c` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3212 | `0x45668c` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3213 | `0x456694` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 3214 | `0x456694` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3215 | `0x456694` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3216 | `0x45669c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 3217 | `0x45669c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3218 | `0x45669c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3219 | `0x4566a0` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 3220 | `0x4566a0` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3221 | `0x4566a0` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f6ed917, 4)` | Direct copy/assignment of a value |
| 3222 | `0x4566a4` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 3223 | `0x4566a4` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3224 | `0x4566a4` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f6ed917, 4)` | Direct copy/assignment of a value |
| 3225 | `0x4566a8` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff58, 1)` | Direct copy/assignment of a value |
| 3226 | `0x4566ac` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff59, 1)` | Direct copy/assignment of a value |
| 3227 | `0x4566b0` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff5a, 1)` | Direct copy/assignment of a value |
| 3228 | `0x4566b4` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff5b, 1)` | Direct copy/assignment of a value |
| 3229 | `0x4566b8` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff58, 1)` | Direct copy/assignment of a value |
| 3230 | `0x4566bc` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff59, 1)` | Direct copy/assignment of a value |
| 3231 | `0x4566c0` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff5a, 1)` | Direct copy/assignment of a value |
| 3232 | `0x4566c4` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff5b, 1)` | Direct copy/assignment of a value |
| 3233 | `0x4566c8` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff58, 1)` | Direct copy/assignment of a value |
| 3234 | `0x4566cc` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff59, 1)` | Direct copy/assignment of a value |
| 3235 | `0x4566d0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff5a, 1)` | Direct copy/assignment of a value |
| 3236 | `0x4566d4` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff5b, 1)` | Direct copy/assignment of a value |
| 3237 | `0x4566d8` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff58, 1)` | Direct copy/assignment of a value |
| 3238 | `0x4566dc` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff59, 1)` | Direct copy/assignment of a value |
| 3239 | `0x4566e0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff5a, 1)` | Direct copy/assignment of a value |
| 3240 | `0x4566e4` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff5b, 1)` | Direct copy/assignment of a value |
| 3241 | `0x4566e8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002d5, 8), (const,...` | Direct function call |
| 3242 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4566e8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100005fd, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000609, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000062d, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000639, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000645, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000661, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000067d, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000699, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x4566e8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x4566e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x4566e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x4566e8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x4566e8` | **COPY** | `(unique, 0x100005fd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3295 | `0x4566e8` | **COPY** | `(unique, 0x10000609, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3296 | `0x4566e8` | **COPY** | `(unique, 0x1000062d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3297 | `0x4566e8` | **COPY** | `(unique, 0x10000639, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3298 | `0x4566e8` | **COPY** | `(unique, 0x10000645, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3299 | `0x4566e8` | **COPY** | `(unique, 0x10000661, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3300 | `0x4566e8` | **COPY** | `(unique, 0x1000067d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3301 | `0x4566e8` | **COPY** | `(unique, 0x10000699, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3302 | `0x4566ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3303 | `0x456700` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000781, 8), (const, 0x80, 1), (const...` | Direct function call |
| 3304 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x456700` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x456700` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x456700` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x456700` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x456700` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x456700` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x456700` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x456700` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x456700` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x456700` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x456700` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x456700` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x456700` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x456700` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x456700` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x456700` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x456700` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x456700` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x456700` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x456700` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x456700` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x456700` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x456700` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x456700` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x456700` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x456700` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x456700` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x456700` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x456700` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x456700` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x456700` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x456700` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x456700` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x456700` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x456700` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x456700` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x456700` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x456700` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x456700` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x456700` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x456700` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3356 | `0x456700` | **CAST** | `(unique, 0x10000781, 8)` | `(unique, 0x10000779, 8)` | Type cast without changing bit representation |
| 3357 | `0x456708` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f5, 8)` | Load value from memory address |
| 3358 | `0x456708` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3359 | `0x456710` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3360 | `0x456714` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 3361 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x456714` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x456714` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x456714` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x456714` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x456714` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x456714` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x456714` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x456714` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x456714` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x456714` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x456714` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x456714` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x456714` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x456714` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x456714` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x456714` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x456714` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x456714` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x456714` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x456714` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x456714` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x456714` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x456714` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x456714` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x456714` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x456714` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x456714` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x456714` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x456714` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x456714` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x456714` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x456714` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x456714` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x456714` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x456714` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x456714` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x456714` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x456714` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x456714` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x456714` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x456738` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3413 | `0x456738` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3414 | `0x45673c` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 3415 | `0x45673c` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3416 | `0x45673c` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x3f6ed917, 4)` | Direct copy/assignment of a value |
| 3417 | `0x456744` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3418 | `0x456744` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3419 | `0x456748` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 3420 | `0x456748` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3421 | `0x456748` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x3f6ed917, 4)` | Direct copy/assignment of a value |
| 3422 | `0x456750` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 3423 | `0x456750` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3424 | `0x456750` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3425 | `0x456754` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 3426 | `0x456754` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3427 | `0x456754` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3428 | `0x45675c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 3429 | `0x45675c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3430 | `0x45675c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3431 | `0x456760` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 3432 | `0x456760` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3433 | `0x456760` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3434 | `0x456764` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff50, 1)` | Direct copy/assignment of a value |
| 3435 | `0x456768` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff51, 1)` | Direct copy/assignment of a value |
| 3436 | `0x45676c` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff52, 1)` | Direct copy/assignment of a value |
| 3437 | `0x456770` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff53, 1)` | Direct copy/assignment of a value |
| 3438 | `0x456774` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff50, 1)` | Direct copy/assignment of a value |
| 3439 | `0x456778` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff51, 1)` | Direct copy/assignment of a value |
| 3440 | `0x45677c` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff52, 1)` | Direct copy/assignment of a value |
| 3441 | `0x456780` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff53, 1)` | Direct copy/assignment of a value |
| 3442 | `0x456784` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff50, 1)` | Direct copy/assignment of a value |
| 3443 | `0x456788` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff51, 1)` | Direct copy/assignment of a value |
| 3444 | `0x45678c` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff52, 1)` | Direct copy/assignment of a value |
| 3445 | `0x456790` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff53, 1)` | Direct copy/assignment of a value |
| 3446 | `0x456794` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff50, 1)` | Direct copy/assignment of a value |
| 3447 | `0x456798` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff51, 1)` | Direct copy/assignment of a value |
| 3448 | `0x45679c` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff52, 1)` | Direct copy/assignment of a value |
| 3449 | `0x4567a0` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff53, 1)` | Direct copy/assignment of a value |
| 3450 | `0x4567a4` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100002dd, 8), (const,...` | Direct function call |
| 3451 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4567a4` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000601, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x1000060d, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000631, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x1000063d, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000649, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000665, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000681, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000069d, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x4567a4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x4567a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x4567a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x4567a4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x4567a4` | **COPY** | `(unique, 0x10000601, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3500 | `0x4567a4` | **COPY** | `(unique, 0x1000060d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3501 | `0x4567a4` | **COPY** | `(unique, 0x10000631, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3502 | `0x4567a4` | **COPY** | `(unique, 0x1000063d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3503 | `0x4567a4` | **COPY** | `(unique, 0x10000649, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3504 | `0x4567a4` | **COPY** | `(unique, 0x10000665, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3505 | `0x4567a4` | **COPY** | `(unique, 0x10000681, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 3506 | `0x4567a4` | **COPY** | `(unique, 0x1000069d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3507 | `0x4567ac` | **CALL** | `` | `(ram, 0x31f910, 8), (ram, 0x9be528, 8)` | Direct function call |
| 3508 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4567ac` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x4567ac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x4567ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x4567ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x4567b0` | **BRANCH** | `` | `(ram, 0x4567f4, 1)` | Unconditional jump to target address |
| 3556 | `0x4567b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3557 | `0x4567b4` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x4567b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x4567b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3560 | `0x4567b8` | **CBRANCH** | `` | `(ram, 0x4567ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3561 | `0x4567bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3562 | `0x4567bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 3563 | `0x4567c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3564 | `0x4567c0` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x4567c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000515, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x4567c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 3567 | `0x4567c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3568 | `0x4567c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 3569 | `0x4567c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3570 | `0x4567c8` | **CBRANCH** | `` | `(ram, 0x4567dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3571 | `0x4567cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3572 | `0x4567cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3573 | `0x4567d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3574 | `0x4567d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3575 | `0x4567d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3576 | `0x4567d8` | **CBRANCH** | `` | `(ram, 0x4567ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3577 | `0x4567dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3578 | `0x4567dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3579 | `0x4567e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 3580 | `0x4567e0` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3581 | `0x4567e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3582 | `0x4567e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3583 | `0x4567e8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3584 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x4567e8` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4567e8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4567e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x4567e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x4567ec` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 3632 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x4567ec` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x4567ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (ram, 0x9be870, 4), (ram, 0x9be870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (ram, 0x9be874, 4), (ram, 0x9be874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (ram, 0x9be88c, 4), (ram, 0x9be88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (ram, 0x9be890, 4), (ram, 0x9be890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3708 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x4567ec` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x4567ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x4567ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4567ec` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x4567f0` | **CALL** | `` | `(ram, 0x3274f0, 8)` | Direct function call |
| 3727 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4567f0` | **INDIRECT** | `(stack, 0xffffffffffffff8f, 1)` | `(stack, 0xffffffffffffff8f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4567f0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4567f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4567f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4), (ram, 0x9be854, 4), (ram, 0x9be854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4), (ram, 0x9be870, 4), (ram, 0x9be870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4), (ram, 0x9be874, 4), (ram, 0x9be874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4), (ram, 0x9be88c, 4), (ram, 0x9be88c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4), (ram, 0x9be890, 4), (ram, 0x9be890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x4567f4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x456814` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3814 | `0x456814` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 3815 | `0x456814` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 3816 | `0x456814` | **COPY** | `(ram, 0x9be854, 4)` | `(ram, 0x9be854, 4)` | Direct copy/assignment of a value |
| 3817 | `0x456814` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 3818 | `0x456814` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 3819 | `0x456814` | **COPY** | `(ram, 0x9be870, 4)` | `(ram, 0x9be870, 4)` | Direct copy/assignment of a value |
| 3820 | `0x456814` | **COPY** | `(ram, 0x9be874, 4)` | `(ram, 0x9be874, 4)` | Direct copy/assignment of a value |
| 3821 | `0x456814` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 3822 | `0x456814` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 3823 | `0x456814` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 3824 | `0x456814` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 3825 | `0x456814` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 3826 | `0x456814` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 3827 | `0x456814` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 3828 | `0x456814` | **COPY** | `(ram, 0x9be88c, 4)` | `(ram, 0x9be88c, 4)` | Direct copy/assignment of a value |
| 3829 | `0x456814` | **COPY** | `(ram, 0x9be890, 4)` | `(ram, 0x9be890, 4)` | Direct copy/assignment of a value |
| 3830 | `0x456814` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 3831 | `0x456814` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 3832 | `0x456814` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 3833 | `0x456814` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 3834 | `0x456814` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 3835 | `0x456814` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 3836 | `0x456814` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 3837 | `0x456814` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 3838 | `0x456814` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 3839 | `0x456814` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 3840 | `0x456814` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 3841 | `0x456814` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 3842 | `0x456814` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 3843 | `0x456814` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 3844 | `0x456814` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 3845 | `0x456814` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 3846 | `0x456814` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 3847 | `0x456814` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 3848 | `0x456814` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 3849 | `0x456814` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 3850 | `0x456814` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 3851 | `0x456814` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 3852 | `0x456814` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_79 | (unique, 0x74700, 1) | ? | — | 2313 | 8167 | 5854 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8147 | 8147 | 0 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8147 | 8191 | 44 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8148 | 8191 | 43 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8149 | 8191 | 42 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8149 | 8150 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8150 | 8151 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8151 | 8152 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8152 | 8153 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8153 | 8154 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8154 | 8155 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8155 | 8156 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8156 | 8190 | 34 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8157 | 8190 | 33 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8158 | 8190 | 32 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8165 | 8166 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4001 | 8187 | 4186 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 517 | 8168 | 7651 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8168 | 8169 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8169 | 8170 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8170 | 8187 | 17 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8171 | 8187 | 16 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8171 | 8186 | 15 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8159 | 8160 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8159 | 8190 | 31 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8160 | 8161 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8161 | 8162 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8162 | 8163 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 1964 | 8164 | 6200 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8164 | 8186 | 22 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8172 | 8188 | 16 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8175 | 8176 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8176 | 8177 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8177 | 8178 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8178 | 8179 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8179 | 8180 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8180 | 8181 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8181 | 8182 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8182 | 8183 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8183 | 8184 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8184 | 8185 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8185 | 8185 | 0 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8172 | 8188 | 16 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8173 | 8174 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8173 | 8188 | 15 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 8174 | 8174 | 0 |
| local_78 | (unique, 0x74700, 1) | ? | — | 2315 | 8347 | 6032 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8327 | 8327 | 0 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8327 | 8371 | 44 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8328 | 8371 | 43 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8329 | 8371 | 42 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8329 | 8330 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8330 | 8331 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8331 | 8332 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8332 | 8333 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8333 | 8334 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8334 | 8335 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8335 | 8336 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8336 | 8370 | 34 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8337 | 8370 | 33 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8338 | 8370 | 32 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8345 | 8346 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 4003 | 8367 | 4364 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 544 | 8348 | 7804 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8348 | 8349 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8349 | 8350 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8350 | 8367 | 17 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8351 | 8367 | 16 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8351 | 8366 | 15 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8339 | 8340 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8339 | 8370 | 31 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8340 | 8341 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8341 | 8342 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8342 | 8343 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 1992 | 8344 | 6352 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8344 | 8366 | 22 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8352 | 8368 | 16 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8355 | 8356 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8356 | 8357 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8357 | 8358 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8358 | 8359 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8359 | 8360 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8360 | 8361 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8361 | 8362 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8362 | 8363 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8363 | 8364 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8364 | 8365 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8365 | 8365 | 0 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8352 | 8368 | 16 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8353 | 8354 | 1 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8353 | 8368 | 15 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | ? | — | 8354 | 8354 | 0 |
| local_74 | (unique, 0x74700, 1) | ? | — | 2317 | 8527 | 6210 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8507 | 8507 | 0 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8507 | 8551 | 44 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8508 | 8551 | 43 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8509 | 8551 | 42 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8509 | 8510 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8510 | 8511 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8511 | 8512 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8512 | 8513 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8513 | 8514 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8514 | 8515 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8515 | 8516 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8516 | 8550 | 34 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8517 | 8550 | 33 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8518 | 8550 | 32 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8525 | 8526 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 4005 | 8547 | 4542 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 608 | 8528 | 7920 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8528 | 8529 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8529 | 8530 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8530 | 8547 | 17 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8531 | 8547 | 16 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8531 | 8546 | 15 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8519 | 8520 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8519 | 8550 | 31 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8520 | 8521 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8521 | 8522 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8522 | 8523 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 2043 | 8524 | 6481 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8524 | 8546 | 22 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8532 | 8548 | 16 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8535 | 8536 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8536 | 8537 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8537 | 8538 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8538 | 8539 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8539 | 8540 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8540 | 8541 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8541 | 8542 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8542 | 8543 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8543 | 8544 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8544 | 8545 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8545 | 8545 | 0 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8532 | 8548 | 16 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8533 | 8534 | 1 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8533 | 8548 | 15 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | ? | — | 8534 | 8534 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6392 | 6392 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6392 | 6436 | 44 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6393 | 6436 | 43 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6394 | 6436 | 42 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6394 | 6395 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6395 | 6396 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6396 | 6397 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6397 | 6398 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6398 | 6399 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6399 | 6400 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6400 | 6401 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6401 | 6435 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6402 | 6435 | 33 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6403 | 6435 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6410 | 6411 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6411 | 6432 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6412 | 6413 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6413 | 6414 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6414 | 6415 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6415 | 6432 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6416 | 6432 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6416 | 6431 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6404 | 6405 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6404 | 6435 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6405 | 6406 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6406 | 6407 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6407 | 6408 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6408 | 6409 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6409 | 6431 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6420 | 6431 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6420 | 6421 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6421 | 6422 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6422 | 6423 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6423 | 6424 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6424 | 6425 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6425 | 6426 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6426 | 6427 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 6427 | 6428 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | ? | — | 1373 | 6428 | 5055 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6572 | 6572 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6572 | 6616 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6573 | 6616 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6574 | 6616 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6574 | 6575 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6575 | 6576 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6576 | 6577 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6577 | 6578 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6578 | 6579 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6579 | 6580 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6580 | 6581 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6581 | 6615 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6582 | 6615 | 33 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6583 | 6615 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6590 | 6591 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6591 | 6612 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6592 | 6593 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6593 | 6594 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6594 | 6595 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6595 | 6612 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6596 | 6612 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6596 | 6611 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6584 | 6585 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6584 | 6615 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6585 | 6586 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6586 | 6587 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6587 | 6588 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6588 | 6589 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6589 | 6611 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6600 | 6611 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6600 | 6601 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6601 | 6602 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6602 | 6603 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6603 | 6604 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 6604 | 6605 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1241 | 6605 | 5364 |
| fVar10 | (unique, 0x48000, 4) | ? | — | 1695 | 11267 | 9572 |
| fVar10 | (register, 0x5000, 4) | ? | — | 438 | 455 | 17 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1611 | 1616 | 5 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1551 | 1611 | 60 |
| fVar10 | (register, 0x5020, 4) | ? | — | 300 | 11416 | 11116 |
| fVar10 | (register, 0x5020, 4) | ? | — | 334 | 11418 | 11084 |
| fVar10 | (register, 0x5020, 4) | ? | — | 368 | 11420 | 11052 |
| fVar10 | (register, 0x5120, 4) | ? | — | 1901 | 11390 | 9489 |
| fVar10 | (register, 0x5120, 4) | ? | — | 944 | 11388 | 10444 |
| fVar10 | (register, 0x5140, 4) | ? | — | 635 | 11385 | 10750 |
| fVar9 | (unique, 0x47c00, 4) | ? | — | 1692 | 11273 | 9581 |
| fVar9 | (unique, 0x48f00, 4) | ? | — | 818 | 854 | 36 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1588 | 1621 | 33 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1545 | 1588 | 43 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1662 | 11413 | 9751 |
| fVar9 | (register, 0x5000, 4) | ? | — | 292 | 410 | 118 |
| fVar9 | (register, 0x5000, 4) | ? | — | 950 | 11393 | 10443 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1896 | 11383 | 9487 |
| fVar9 | (register, 0x5100, 4) | ? | — | 1313 | 11395 | 10082 |
| fVar9 | (register, 0x5120, 4) | ? | — | 625 | 11392 | 10767 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 1582 | 11188 | 9606 |
| pRVar8 | (register, 0x40b8, 8) | ? | — | 1001 | 11197 | 10196 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6752 | 6752 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6752 | 6796 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6753 | 6796 | 43 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6754 | 6796 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6754 | 6755 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6755 | 6756 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6756 | 6757 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6757 | 6758 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6758 | 6759 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6759 | 6760 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6760 | 6761 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6761 | 6795 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6762 | 6795 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6763 | 6795 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6770 | 6771 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6771 | 6792 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6772 | 6773 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6773 | 6774 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6774 | 6775 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6775 | 6792 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6776 | 6792 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6776 | 6791 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6764 | 6765 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6764 | 6795 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6765 | 6766 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6766 | 6767 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6767 | 6768 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6768 | 6769 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6769 | 6791 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6780 | 6791 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6780 | 6781 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 6781 | 6782 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | ? | — | 1106 | 6782 | 5676 |
| ppMVar7 | (register, 0x4040, 8) | ? | — | 1494 | 11205 | 9711 |
| pMVar6 | (register, 0x4000, 8) | ? | — | 833 | 11160 | 10327 |
| pMVar6 | (register, 0x4040, 8) | ? | — | 816 | 11154 | 10338 |
| red | (register, 0x4008, 1) | ? | — | 1687 | 3001 | 1314 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 207 | 213 | 6 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1486 | 1495 | 9 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 1495 | 11352 | 9857 |
| uVar5 | (register, 0x4000, 4) | ? | — | 226 | 228 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 57 | 58 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6932 | 6932 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6932 | 6976 | 44 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6933 | 6976 | 43 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6934 | 6976 | 42 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6934 | 6935 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6935 | 6936 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6936 | 6937 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6937 | 6938 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6938 | 6939 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6939 | 6940 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6940 | 6941 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6941 | 6975 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6942 | 6975 | 33 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6943 | 6975 | 32 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6944 | 6945 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6944 | 6975 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 6945 | 6946 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 1832 | 6946 | 5114 |
| local_90 | (unique, 0x74700, 1) | ? | — | 2312 | 7267 | 4955 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7247 | 7247 | 0 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7247 | 7291 | 44 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7248 | 7291 | 43 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7249 | 7291 | 42 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7249 | 7250 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7250 | 7251 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7251 | 7252 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7252 | 7253 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7253 | 7254 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7254 | 7255 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7255 | 7256 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7256 | 7290 | 34 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7257 | 7290 | 33 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7258 | 7290 | 32 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7265 | 7266 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 4485 | 7287 | 2802 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7267 | 7268 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7268 | 7269 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 674 | 7270 | 6596 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7270 | 7287 | 17 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7271 | 7287 | 16 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7271 | 7286 | 15 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7259 | 7260 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7259 | 7290 | 31 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7260 | 7261 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7261 | 7262 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7262 | 7263 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7263 | 7264 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7264 | 7286 | 22 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7272 | 7288 | 16 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7275 | 7276 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7276 | 7277 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7277 | 7278 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7278 | 7279 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7279 | 7280 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7280 | 7281 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7281 | 7282 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7282 | 7283 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7283 | 7284 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7284 | 7285 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7285 | 7285 | 0 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7272 | 7288 | 16 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7273 | 7274 | 1 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7273 | 7288 | 15 |
| local_90 | (stack, 0xffffffffffffff73, 1) | ? | — | 7274 | 7274 | 0 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1751 | 11277 | 9526 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7337 | 7337 | 0 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7337 | 7381 | 44 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7338 | 7381 | 43 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7339 | 7381 | 42 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7339 | 7340 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7340 | 7341 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7341 | 7342 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7342 | 7343 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7343 | 7344 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7344 | 7345 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7345 | 7346 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7346 | 7347 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7347 | 7348 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7348 | 7355 | 7 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7355 | 7356 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7356 | 7357 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7357 | 7358 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 7358 | 7359 | 1 |
| local_8b | (stack, 0xffffffffffffff75, 1) | ? | — | 686 | 7359 | 6673 |
| fVar13 | (register, 0x5140, 4) | ? | — | 1746 | 11389 | 9643 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7382 | 7382 | 0 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7382 | 7426 | 44 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7383 | 7426 | 43 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7384 | 7426 | 42 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7384 | 7385 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7385 | 7386 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7386 | 7387 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7387 | 7388 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7388 | 7389 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7389 | 7390 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7390 | 7391 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7391 | 7392 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7392 | 7393 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7393 | 7400 | 7 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7400 | 7401 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7401 | 7402 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7402 | 7403 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 7403 | 7404 | 1 |
| local_8a | (stack, 0xffffffffffffff76, 1) | ? | — | 692 | 7404 | 6712 |
| fVar12 | (register, 0x5040, 4) | ? | — | 410 | 11423 | 11013 |
| fVar12 | (register, 0x5060, 4) | ? | — | 1593 | 1598 | 5 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1741 | 11382 | 9641 |
| fVar12 | (register, 0x5160, 4) | ? | — | 1021 | 11394 | 10373 |
| fVar11 | (register, 0x5020, 4) | ? | — | 403 | 11422 | 11019 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1583 | 1603 | 20 |
| fVar11 | (register, 0x5040, 4) | ? | — | 1662 | 11412 | 9750 |
| fVar11 | (register, 0x5040, 4) | ? | — | 305 | 11417 | 11112 |
| fVar11 | (register, 0x5040, 4) | ? | — | 339 | 11419 | 11080 |
| fVar11 | (register, 0x5040, 4) | ? | — | 373 | 11421 | 11048 |
| fVar11 | (register, 0x5100, 4) | ? | — | 1730 | 11278 | 9548 |
| fVar11 | (register, 0x5120, 4) | ? | — | 447 | 11384 | 10937 |
| fVar11 | (register, 0x5140, 4) | ? | — | 939 | 11374 | 10435 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7292 | 7292 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7292 | 7336 | 44 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7293 | 7336 | 43 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7294 | 7336 | 42 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7294 | 7295 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7295 | 7296 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7296 | 7297 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7297 | 7298 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7298 | 7299 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7299 | 7300 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7300 | 7301 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7301 | 7302 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7302 | 7303 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7303 | 7310 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7310 | 7311 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7311 | 7312 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7312 | 7313 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 7313 | 7314 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 1) | ? | — | 680 | 7314 | 6634 |
| local_89 | (unique, 0x74700, 1) | ? | — | 2314 | 7447 | 5133 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7427 | 7427 | 0 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7427 | 7471 | 44 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7428 | 7471 | 43 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7429 | 7471 | 42 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7429 | 7430 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7430 | 7431 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7431 | 7432 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7432 | 7433 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7433 | 7434 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7434 | 7435 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7435 | 7436 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7436 | 7470 | 34 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7437 | 7470 | 33 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7438 | 7470 | 32 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7445 | 7446 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 4250 | 7467 | 3217 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7447 | 7448 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7448 | 7449 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 698 | 7450 | 6752 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7450 | 7467 | 17 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7451 | 7467 | 16 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7451 | 7466 | 15 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7439 | 7440 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7439 | 7470 | 31 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7440 | 7441 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7441 | 7442 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7442 | 7443 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7443 | 7444 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7444 | 7466 | 22 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7452 | 7468 | 16 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7455 | 7456 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7456 | 7457 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7457 | 7458 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7458 | 7459 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7459 | 7460 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7460 | 7461 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7461 | 7462 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7462 | 7463 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7463 | 7464 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7464 | 7465 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7465 | 7465 | 0 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7452 | 7468 | 16 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7453 | 7454 | 1 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7453 | 7468 | 15 |
| local_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 7454 | 7454 | 0 |
| local_88 | (unique, 0x74700, 1) | ? | — | 2316 | 7627 | 5311 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7607 | 7607 | 0 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7607 | 7651 | 44 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7608 | 7651 | 43 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7609 | 7651 | 42 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7609 | 7610 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7610 | 7611 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7611 | 7612 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7612 | 7613 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7613 | 7614 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7614 | 7615 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7615 | 7616 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7616 | 7650 | 34 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7617 | 7650 | 33 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7618 | 7650 | 32 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7625 | 7626 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 4252 | 7647 | 3395 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7627 | 7628 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7628 | 7629 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 722 | 7630 | 6908 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7630 | 7647 | 17 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7631 | 7647 | 16 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7631 | 7646 | 15 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7619 | 7620 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7619 | 7650 | 31 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7620 | 7621 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7621 | 7622 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7622 | 7623 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7623 | 7624 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7624 | 7646 | 22 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7632 | 7648 | 16 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7635 | 7636 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7636 | 7637 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7637 | 7638 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7638 | 7639 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7639 | 7640 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7640 | 7641 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7641 | 7642 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7642 | 7643 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7643 | 7644 | 1 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | ? | — | 7644 | 7645 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x456258 | INDIRECT@0x456258 |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_78 | (stack, 0xffffffffffffff8b, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_78 | (stack, 0xffffffffffffff8b, 1) | 0x456258 | INDIRECT@0x456258 |
| local_78 | (stack, 0xffffffffffffff8b, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_78 | (stack, 0xffffffffffffff8b, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_74 | (stack, 0xffffffffffffff8f, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_74 | (stack, 0xffffffffffffff8f, 1) | 0x456258 | INDIRECT@0x456258 |
| local_74 | (stack, 0xffffffffffffff8f, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_74 | (stack, 0xffffffffffffff8f, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x456258 | INDIRECT@0x456258 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4564ac | INDIRECT@0x456508 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x456258 | INDIRECT@0x456258 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x4564ac | INDIRECT@0x456508 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x456258 | INDIRECT@0x456258 |
| local_a0 | (stack, 0xffffffffffffff60, 1) | 0x4564ac | INDIRECT@0x456508 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_98 | (stack, 0xffffffffffffff68, 1) | 0x456258 | INDIRECT@0x456258 |
| local_90 | (stack, 0xffffffffffffff73, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_90 | (stack, 0xffffffffffffff73, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_90 | (stack, 0xffffffffffffff73, 1) | 0x456258 | INDIRECT@0x456258 |
| local_90 | (stack, 0xffffffffffffff73, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_90 | (stack, 0xffffffffffffff73, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_8b | (stack, 0xffffffffffffff75, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_8a | (stack, 0xffffffffffffff76, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_8c | (stack, 0xffffffffffffff74, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_89 | (stack, 0xffffffffffffff77, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_89 | (stack, 0xffffffffffffff77, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_89 | (stack, 0xffffffffffffff77, 1) | 0x456258 | INDIRECT@0x456258 |
| local_89 | (stack, 0xffffffffffffff77, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_89 | (stack, 0xffffffffffffff77, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_88 | (stack, 0xffffffffffffff7b, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_88 | (stack, 0xffffffffffffff7b, 1) | 0x456258 | INDIRECT@0x456258 |
| local_88 | (stack, 0xffffffffffffff7b, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_88 | (stack, 0xffffffffffffff7b, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_84 | (stack, 0xffffffffffffff7f, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_84 | (stack, 0xffffffffffffff7f, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_84 | (stack, 0xffffffffffffff7f, 1) | 0x456258 | INDIRECT@0x456258 |
| local_84 | (stack, 0xffffffffffffff7f, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_84 | (stack, 0xffffffffffffff7f, 1) | 0x4567ec | INDIRECT@0x4567ec |
| ppRVar1 | (unique, 0x3b500, 8) | 0x456530 | LOAD@0x456534 |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x456200 | INDIRECT@0x45623c, MULTIEQUAL@0x4564ac |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x456258 | INDIRECT@0x456258 |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x4564ac | INDIRECT@0x456508, INDIRECT@0x4567e8, MULTIEQUAL@0x4567ec, MULTIEQUAL@0x4567ec |
| local_80 | (stack, 0xffffffffffffff83, 1) | 0x4567ec | INDIRECT@0x4567ec |
| local_7b | (stack, 0xffffffffffffff85, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_7b | (stack, 0xffffffffffffff85, 1) | 0x456258 | INDIRECT@0x456258 |
| local_7a | (stack, 0xffffffffffffff86, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_7a | (stack, 0xffffffffffffff86, 1) | 0x456258 | INDIRECT@0x456258 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x455e40 | INDIRECT@0x455e58 |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x456258 | INDIRECT@0x456258 |

### SSA Def-Use Graph

Nodes: 672 | Edges: 1533

## Decompiler AST

Nodes: 7730 | Edges: 7729

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455dfc | — |
| block_1 | BlockNode | B1 | 0x455e2c | — |
| block_2 | BlockNode | B2 | 0x455e34 | — |
| block_3 | BlockNode | B3 | 0x455e3c | — |
| block_4 | BlockNode | B4 | 0x455e40 | — |
| block_5 | BlockNode | B5 | 0x455f10 | — |
| block_6 | BlockNode | B6 | 0x455f2c | — |
| block_7 | BlockNode | B7 | 0x455f38 | — |
| block_8 | BlockNode | B8 | 0x456258 | — |
| block_9 | BlockNode | B9 | 0x455f48 | — |
| block_10 | BlockNode | B10 | 0x455f68 | — |
| block_11 | BlockNode | B11 | 0x456200 | — |
| block_12 | BlockNode | B12 | 0x456208 | — |
| block_13 | BlockNode | B13 | 0x4564ac | — |
| block_14 | BlockNode | B14 | 0x4564bc | — |
| block_15 | BlockNode | B15 | 0x456530 | — |
| block_16 | BlockNode | B16 | 0x456530 | — |
| block_17 | BlockNode | B17 | 0x4567b4 | — |
| block_18 | BlockNode | B18 | 0x4567bc | — |
| block_19 | BlockNode | B19 | 0x4567cc | — |
| block_20 | BlockNode | B20 | 0x4567dc | — |
| block_21 | BlockNode | B21 | 0x4567ec | — |
| block_22 | BlockNode | B22 | 0x4567f4 | — |
| stmt_0 | StmtNode | load | 0x455e24 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x455e24 | 1 |
| expr_3 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x455e24 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e5, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x455e28 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x455e28 | 4 |
| expr_9 | ExprNode | None (ram, 0x455e34, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x455e2c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x455e2c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x455e30 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x455e30 | 8 |
| expr_17 | ExprNode | None (ram, 0x4567f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x455e34 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x455e34 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x455e34 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff51, 1) (stack, 0xffffffffffffff51, 1), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x455e34 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff52, 1) (stack, 0xffffffffffffff52, 1), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x455e34 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x455e34 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x455e34 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x455e34 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x455e34 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x455e34 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x455e34 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x455e34 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x455e34 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0x39, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x455e34 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x455e34 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x455e34 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x455e34 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff6b, 1) (stack, 0xffffffffffffff6b, 1), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x455e34 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x455e34 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x455e34 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x455e34 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x455e34 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x455e34 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (const, 0x39, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x455e34 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (const, 0x39, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x455e34 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (const, 0x39, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x455e34 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x39, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x455e34 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x39, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x455e34 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x39, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x455e34 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x39, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x455e34 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x39, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x455e34 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x39, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x455e34 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x39, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x455e34 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x39, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x455e34 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x39, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x455e34 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x39, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x455e34 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x39, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x455e34 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x39, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x455e34 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x39, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x455e34 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x39, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x455e34 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x39, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x455e34 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x39, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x455e34 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x39, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x455e34 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x39, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x455e34 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x39, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x455e34 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x39, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x455e34 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x39, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x455e34 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x39, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x455e34 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x39, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x455e34 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x39, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x455e34 | 58 |
| expr_117 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x39, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x455e34 | 59 |
| expr_119 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x39, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x455e34 | 60 |
| expr_121 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x39, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x455e34 | 61 |
| expr_123 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x39, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x455e34 | 62 |
| expr_125 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x39, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x455e34 | 63 |
| expr_127 | ExprNode | (ram, 0x9be870, 4) (ram, 0x9be870, 4), (const, 0x39, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x455e34 | 64 |
| expr_129 | ExprNode | (ram, 0x9be874, 4) (ram, 0x9be874, 4), (const, 0x39, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x455e34 | 65 |
| expr_131 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x39, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x455e34 | 66 |
| expr_133 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x39, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x455e34 | 67 |
| expr_135 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x39, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x455e34 | 68 |
| expr_137 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x39, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x455e34 | 69 |
| expr_139 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x39, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x455e34 | 70 |
| expr_141 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x39, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x455e34 | 71 |
| expr_143 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x39, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x455e34 | 72 |
| expr_145 | ExprNode | (ram, 0x9be88c, 4) (ram, 0x9be88c, 4), (const, 0x39, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x455e34 | 73 |
| expr_147 | ExprNode | (ram, 0x9be890, 4) (ram, 0x9be890, 4), (const, 0x39, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x455e34 | 74 |
| expr_149 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x39, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x455e34 | 75 |
| expr_151 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x39, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x455e34 | 76 |
| expr_153 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x39, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x455e34 | 77 |
| expr_155 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x39, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x455e34 | 78 |
| expr_157 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x39, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x455e34 | 79 |
| expr_159 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x39, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x455e34 | 80 |
| expr_161 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x39, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x455e34 | 81 |
| expr_163 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x39, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x455e34 | 82 |
| expr_165 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x39, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x455e34 | 83 |
| expr_167 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x39, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x455e34 | 84 |
| expr_169 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x39, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x455e34 | 85 |
| expr_171 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x39, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x455e34 | 86 |
| expr_173 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x39, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x455e34 | 87 |
| expr_175 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x39, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x455e34 | 88 |
| expr_177 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x39, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x455e34 | 89 |
| expr_179 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x39, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x455e34 | 90 |
| expr_181 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x39, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x455e34 | 91 |
| expr_183 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x39, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x455e34 | 92 |
| expr_185 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x39, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x455e34 | 93 |
| expr_187 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x39, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x455e34 | 94 |
| expr_189 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x39, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x455e34 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x39, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x455e34 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x39, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x455e38 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x455e38 | 98 |
| expr_197 | ExprNode | None (ram, 0x455e40, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | call | 0x455e3c | 99 |
| expr_199 | ExprNode | None (ram, 0x3265d0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x455e3c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (const, 0x3d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x455e3c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff51, 1) (stack, 0xffffffffffffff51, 1), (const, 0x3d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x455e3c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff52, 1) (stack, 0xffffffffffffff52, 1), (const, 0x3d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x455e3c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (const, 0x3d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x455e3c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x3d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x455e3c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x3d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x455e3c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x3d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x455e3c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x3d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x455e3c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (const, 0x3d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x455e3c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (const, 0x3d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x455e3c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x3d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x455e3c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (const, 0x3d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x455e3c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (const, 0x3d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x455e3c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (const, 0x3d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x455e3c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (const, 0x3d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x455e3c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff6b, 1) (stack, 0xffffffffffffff6b, 1), (const, 0x3d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x455e3c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x3d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x455e3c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x3d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x455e3c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x3d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x455e3c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (const, 0x3d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x455e3c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (const, 0x3d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x455e3c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (const, 0x3d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x455e3c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (const, 0x3d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x455e3c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (const, 0x3d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x455e3c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x3d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x455e3c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (const, 0x3d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x455e3c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (const, 0x3d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x455e3c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (const, 0x3d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x455e3c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (const, 0x3d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x455e3c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (const, 0x3d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x455e3c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (const, 0x3d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x455e3c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x3d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x455e3c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (const, 0x3d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x455e3c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (const, 0x3d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x455e3c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (const, 0x3d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x455e3c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (const, 0x3d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x455e3c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x3d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x455e3c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (const, 0x3d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x455e3c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (const, 0x3d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x455e3c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (const, 0x3d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x455e3c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x3d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x455e3c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x3d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x455e3c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x455e3c | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x455e3c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x455e3c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x455e3c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x455e3c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x455e3c | 148 |
| expr_297 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x3d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x455e3c | 149 |
| expr_299 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x3d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x455e3c | 150 |
| expr_301 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (const, 0x3d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x455e3c | 151 |
| expr_303 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x3d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x455e3c | 152 |
| expr_305 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x3d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x455e3c | 153 |
| expr_307 | ExprNode | (ram, 0x9be870, 4) (ram, 0x9be870, 4), (const, 0x3d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x455e3c | 154 |
| expr_309 | ExprNode | (ram, 0x9be874, 4) (ram, 0x9be874, 4), (const, 0x3d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x455e3c | 155 |
| expr_311 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x3d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x455e3c | 156 |
| expr_313 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x3d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x455e3c | 157 |
| expr_315 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x3d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x455e3c | 158 |
| expr_317 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x3d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x455e3c | 159 |
| expr_319 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x3d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x455e3c | 160 |
| expr_321 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x3d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x455e3c | 161 |
| expr_323 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x3d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x455e3c | 162 |
| expr_325 | ExprNode | (ram, 0x9be88c, 4) (ram, 0x9be88c, 4), (const, 0x3d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x455e3c | 163 |
| expr_327 | ExprNode | (ram, 0x9be890, 4) (ram, 0x9be890, 4), (const, 0x3d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x455e3c | 164 |
| expr_329 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x3d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x455e3c | 165 |
| expr_331 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x3d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x455e3c | 166 |
| expr_333 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x3d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x455e3c | 167 |
| expr_335 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x3d, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x455e3c | 168 |
| expr_337 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x3d, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x455e3c | 169 |
| expr_339 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x3d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x455e3c | 170 |
| expr_341 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x3d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x455e3c | 171 |
| expr_343 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x3d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x455e3c | 172 |
| expr_345 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x3d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x455e3c | 173 |
| expr_347 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x3d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x455e3c | 174 |
| expr_349 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x3d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x455e3c | 175 |
| expr_351 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x3d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x455e3c | 176 |
| expr_353 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x3d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x455e3c | 177 |
| expr_355 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x3d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x455e3c | 178 |
| expr_357 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x3d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x455e3c | 179 |
| expr_359 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x3d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x455e3c | 180 |
| expr_361 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x3d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x455e3c | 181 |
| expr_363 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x3d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x455e3c | 182 |
| expr_365 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x3d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x455e3c | 183 |
| expr_367 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x3d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x455e3c | 184 |
| expr_369 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x3d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x455e3c | 185 |
| expr_371 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x455e3c | 186 |
| expr_373 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x455e40 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x455e40 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff51, 1) (stack, 0xffffffffffffff51, 1), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x455e40 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff52, 1) (stack, 0xffffffffffffff52, 1), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x455e40 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x455e40 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x455e40 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x455e40 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x455e40 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x455e40 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff60, 1) (stack, 0xffffffffffffff60, 1), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x455e40 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff61, 1) (stack, 0xffffffffffffff61, 1), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x455e40 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x455e40 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff63, 1) (stack, 0xffffffffffffff63, 1), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x455e40 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 1) (stack, 0xffffffffffffff68, 1), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x455e40 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff69, 1) (stack, 0xffffffffffffff69, 1), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x455e40 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff6a, 1) (stack, 0xffffffffffffff6a, 1), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x455e40 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff6b, 1) (stack, 0xffffffffffffff6b, 1), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x455e40 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x455e40 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x455e40 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x455e40 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff73, 1) (stack, 0xffffffffffffff73, 1), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x455e40 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff74, 1) (stack, 0xffffffffffffff74, 1), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x455e40 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff75, 1) (stack, 0xffffffffffffff75, 1), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x455e40 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff76, 1) (stack, 0xffffffffffffff76, 1), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x455e40 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x455e40 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x455e40 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x455e40 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x455e40 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x455e40 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff7c, 1) (stack, 0xffffffffffffff7c, 1), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x455e40 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff7d, 1) (stack, 0xffffffffffffff7d, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x455e40 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff7e, 1) (stack, 0xffffffffffffff7e, 1), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x455e40 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x455e40 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 1) (stack, 0xffffffffffffff80, 1), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x455e40 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff81, 1) (stack, 0xffffffffffffff81, 1), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x455e40 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff82, 1) (stack, 0xffffffffffffff82, 1), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x455e40 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff83, 1) (stack, 0xffffffffffffff83, 1), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x455e40 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x455e40 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff85, 1) (stack, 0xffffffffffffff85, 1), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x455e40 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff86, 1) (stack, 0xffffffffffffff86, 1), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x455e40 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff87, 1) (stack, 0xffffffffffffff87, 1), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x455e40 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x455e40 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x455e40 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x455e40 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x455e40 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff8c, 1) (stack, 0xffffffffffffff8c, 1), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x455e40 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff8d, 1) (stack, 0xffffffffffffff8d, 1), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x455e40 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff8e, 1) (stack, 0xffffffffffffff8e, 1), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x455e40 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff8f, 1) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x455e40 | 235 |
| expr_471 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (ram, 0x9be528, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x455e40 | 236 |
| expr_473 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x455e40 | 237 |
| expr_475 | ExprNode | (ram, 0x9be854, 4) (ram, 0x9be854, 4), (ram, 0x9be854, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x455e24 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x455e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x4, 8) | inferred |
| 3 | 0x455e28 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x455e28 | if ((unique, 0x31300, 1)) goto (ram, 0x455e34, 1) |  | (ram, 0x455e34, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x455e2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x455e2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x455e30 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x455e30 | if ((unique, 0x31600, 1)) goto (ram, 0x4567f4, 1) |  | (ram, 0x4567f4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x455e34 | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 10 | 0x455e34 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x39, 4) | inferred |
| 11 | 0x455e34 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0x39, 4) | inferred |
| 12 | 0x455e34 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0x39, 4) | inferred |
| 13 | 0x455e34 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x39, 4) | inferred |
| 14 | 0x455e34 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x39, 4) | inferred |
| 15 | 0x455e34 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x39, 4) | inferred |
| 16 | 0x455e34 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x39, 4) | inferred |
| 17 | 0x455e34 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x39, 4) | inferred |
| 18 | 0x455e34 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x39, 4) | inferred |
| 19 | 0x455e34 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x39, 4) | inferred |
| 20 | 0x455e34 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x39, 4) | inferred |
| 21 | 0x455e34 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x39, 4) | inferred |
| 22 | 0x455e34 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x39, 4) | inferred |
| 23 | 0x455e34 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x39, 4) | inferred |
| 24 | 0x455e34 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x39, 4) | inferred |
| 25 | 0x455e34 | (stack, 0xffffffffffffff6b, 1) = indirect((stack, 0xffffffffffffff6b, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff6b, 1) | (stack, 0xffffffffffffff6b, 1), (const, 0x39, 4) | inferred |
| 26 | 0x455e34 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x39, 4) | inferred |
| 27 | 0x455e34 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x39, 4) | inferred |
| 28 | 0x455e34 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x39, 4) | inferred |
| 29 | 0x455e34 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x39, 4) | inferred |
| 30 | 0x455e34 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x39, 4) | inferred |
| 31 | 0x455e34 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x39, 4) | inferred |
| 32 | 0x455e34 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x39, 4) | inferred |
| 33 | 0x455e34 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x39, 4) | inferred |
| 34 | 0x455e34 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x39, 4) | inferred |
| 35 | 0x455e34 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x39, 4) | inferred |
| 36 | 0x455e34 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x39, 4) | inferred |
| 37 | 0x455e34 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x39, 4) | inferred |
| 38 | 0x455e34 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x39, 4) | inferred |
| 39 | 0x455e34 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x39, 4) | inferred |
| 40 | 0x455e34 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x39, 4) | inferred |
| 41 | 0x455e34 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x39, 4) | inferred |
| 42 | 0x455e34 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x39, 4) | inferred |
| 43 | 0x455e34 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x39, 4) | inferred |
| 44 | 0x455e34 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x39, 4) | inferred |
| 45 | 0x455e34 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x39, 4) | inferred |
| 46 | 0x455e34 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x39, 4) | inferred |
| 47 | 0x455e34 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x39, 4) | inferred |
| 48 | 0x455e34 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x39, 4) | inferred |
| 49 | 0x455e34 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x39, 4) | inferred |
| 50 | 0x455e34 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x39, 4) | inferred |
| 51 | 0x455e34 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x39, 4) | inferred |
| 52 | 0x455e34 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x39, 4) | inferred |
| 53 | 0x455e34 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x39, 4) | inferred |
| 54 | 0x455e34 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x39, 4) | inferred |
| 55 | 0x455e34 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x39, 4) | inferred |
| 56 | 0x455e34 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x39, 4) | inferred |
| 57 | 0x455e34 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x39, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x39, 4) | inferred |
| 58 | 0x455e34 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x39, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x39, 4) | inferred |
| 59 | 0x455e34 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x39, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x39, 4) | inferred |
| 60 | 0x455e34 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x39, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x39, 4) | inferred |
| 61 | 0x455e34 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x39, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x39, 4) | inferred |
| 62 | 0x455e34 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x39, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x39, 4) | inferred |
| 63 | 0x455e34 | (ram, 0x9be870, 4) = indirect((ram, 0x9be870, 4), (const, 0x39, 4)) | (ram, 0x9be870, 4) | (ram, 0x9be870, 4), (const, 0x39, 4) | inferred |
| 64 | 0x455e34 | (ram, 0x9be874, 4) = indirect((ram, 0x9be874, 4), (const, 0x39, 4)) | (ram, 0x9be874, 4) | (ram, 0x9be874, 4), (const, 0x39, 4) | inferred |
| 65 | 0x455e34 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x39, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x39, 4) | inferred |
| 66 | 0x455e34 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x39, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x39, 4) | inferred |
| 67 | 0x455e34 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x39, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x39, 4) | inferred |
| 68 | 0x455e34 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x39, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x39, 4) | inferred |
| 69 | 0x455e34 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x39, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x39, 4) | inferred |
| 70 | 0x455e34 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x39, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x39, 4) | inferred |
| 71 | 0x455e34 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x39, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x39, 4) | inferred |
| 72 | 0x455e34 | (ram, 0x9be88c, 4) = indirect((ram, 0x9be88c, 4), (const, 0x39, 4)) | (ram, 0x9be88c, 4) | (ram, 0x9be88c, 4), (const, 0x39, 4) | inferred |
| 73 | 0x455e34 | (ram, 0x9be890, 4) = indirect((ram, 0x9be890, 4), (const, 0x39, 4)) | (ram, 0x9be890, 4) | (ram, 0x9be890, 4), (const, 0x39, 4) | inferred |
| 74 | 0x455e34 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x39, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x39, 4) | inferred |
| 75 | 0x455e34 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x39, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x39, 4) | inferred |
| 76 | 0x455e34 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x39, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x39, 4) | inferred |
| 77 | 0x455e34 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x39, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x39, 4) | inferred |
| 78 | 0x455e34 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x39, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x39, 4) | inferred |
| 79 | 0x455e34 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x39, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x39, 4) | inferred |
| 80 | 0x455e34 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x39, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x39, 4) | inferred |
| 81 | 0x455e34 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x39, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x39, 4) | inferred |
| 82 | 0x455e34 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x39, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x39, 4) | inferred |
| 83 | 0x455e34 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x39, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x39, 4) | inferred |
| 84 | 0x455e34 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x39, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x39, 4) | inferred |
| 85 | 0x455e34 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x39, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x39, 4) | inferred |
| 86 | 0x455e34 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x39, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x39, 4) | inferred |
| 87 | 0x455e34 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x39, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x39, 4) | inferred |
| 88 | 0x455e34 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x39, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x39, 4) | inferred |
| 89 | 0x455e34 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x39, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x39, 4) | inferred |
| 90 | 0x455e34 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x39, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x39, 4) | inferred |
| 91 | 0x455e34 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x39, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x39, 4) | inferred |
| 92 | 0x455e34 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x39, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x39, 4) | inferred |
| 93 | 0x455e34 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x39, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x39, 4) | inferred |
| 94 | 0x455e34 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x39, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x39, 4) | inferred |
| 95 | 0x455e34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39, 4) | inferred |
| 96 | 0x455e34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x39, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x39, 4) | inferred |
| 97 | 0x455e38 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x455e38 | if ((unique, 0x31500, 1)) goto (ram, 0x455e40, 1) |  | (ram, 0x455e40, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x455e3c | (ram, 0x3265d0, 8)() |  | (ram, 0x3265d0, 8) | inferred |
| 100 | 0x455e3c | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x3d, 4) | inferred |
| 101 | 0x455e3c | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0x3d, 4) | inferred |
| 102 | 0x455e3c | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0x3d, 4) | inferred |
| 103 | 0x455e3c | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x3d, 4) | inferred |
| 104 | 0x455e3c | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x3d, 4) | inferred |
| 105 | 0x455e3c | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x3d, 4) | inferred |
| 106 | 0x455e3c | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x3d, 4) | inferred |
| 107 | 0x455e3c | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x3d, 4) | inferred |
| 108 | 0x455e3c | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x3d, 4) | inferred |
| 109 | 0x455e3c | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x3d, 4) | inferred |
| 110 | 0x455e3c | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x3d, 4) | inferred |
| 111 | 0x455e3c | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x3d, 4) | inferred |
| 112 | 0x455e3c | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x3d, 4) | inferred |
| 113 | 0x455e3c | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x3d, 4) | inferred |
| 114 | 0x455e3c | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x3d, 4) | inferred |
| 115 | 0x455e3c | (stack, 0xffffffffffffff6b, 1) = indirect((stack, 0xffffffffffffff6b, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff6b, 1) | (stack, 0xffffffffffffff6b, 1), (const, 0x3d, 4) | inferred |
| 116 | 0x455e3c | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x3d, 4) | inferred |
| 117 | 0x455e3c | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x3d, 4) | inferred |
| 118 | 0x455e3c | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x3d, 4) | inferred |
| 119 | 0x455e3c | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x3d, 4) | inferred |
| 120 | 0x455e3c | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x3d, 4) | inferred |
| 121 | 0x455e3c | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x3d, 4) | inferred |
| 122 | 0x455e3c | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x3d, 4) | inferred |
| 123 | 0x455e3c | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x3d, 4) | inferred |
| 124 | 0x455e3c | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x3d, 4) | inferred |
| 125 | 0x455e3c | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x3d, 4) | inferred |
| 126 | 0x455e3c | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x3d, 4) | inferred |
| 127 | 0x455e3c | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x3d, 4) | inferred |
| 128 | 0x455e3c | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x3d, 4) | inferred |
| 129 | 0x455e3c | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x3d, 4) | inferred |
| 130 | 0x455e3c | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x3d, 4) | inferred |
| 131 | 0x455e3c | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x3d, 4) | inferred |
| 132 | 0x455e3c | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x3d, 4) | inferred |
| 133 | 0x455e3c | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x3d, 4) | inferred |
| 134 | 0x455e3c | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x3d, 4) | inferred |
| 135 | 0x455e3c | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x3d, 4) | inferred |
| 136 | 0x455e3c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x3d, 4) | inferred |
| 137 | 0x455e3c | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x3d, 4) | inferred |
| 138 | 0x455e3c | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x3d, 4) | inferred |
| 139 | 0x455e3c | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x3d, 4) | inferred |
| 140 | 0x455e3c | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x3d, 4) | inferred |
| 141 | 0x455e3c | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x3d, 4) | inferred |
| 142 | 0x455e3c | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x3d, 4) | inferred |
| 143 | 0x455e3c | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x3d, 4) | inferred |
| 144 | 0x455e3c | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x3d, 4) | inferred |
| 145 | 0x455e3c | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x3d, 4) | inferred |
| 146 | 0x455e3c | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x3d, 4) | inferred |
| 147 | 0x455e3c | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x3d, 4) | inferred |
| 148 | 0x455e3c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x3d, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x3d, 4) | inferred |
| 149 | 0x455e3c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3d, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3d, 4) | inferred |
| 150 | 0x455e3c | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x3d, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x3d, 4) | inferred |
| 151 | 0x455e3c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x3d, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x3d, 4) | inferred |
| 152 | 0x455e3c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x3d, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x3d, 4) | inferred |
| 153 | 0x455e3c | (ram, 0x9be870, 4) = indirect((ram, 0x9be870, 4), (const, 0x3d, 4)) | (ram, 0x9be870, 4) | (ram, 0x9be870, 4), (const, 0x3d, 4) | inferred |
| 154 | 0x455e3c | (ram, 0x9be874, 4) = indirect((ram, 0x9be874, 4), (const, 0x3d, 4)) | (ram, 0x9be874, 4) | (ram, 0x9be874, 4), (const, 0x3d, 4) | inferred |
| 155 | 0x455e3c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x3d, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x3d, 4) | inferred |
| 156 | 0x455e3c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x3d, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x3d, 4) | inferred |
| 157 | 0x455e3c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x3d, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x3d, 4) | inferred |
| 158 | 0x455e3c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x3d, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x3d, 4) | inferred |
| 159 | 0x455e3c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x3d, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x3d, 4) | inferred |
| 160 | 0x455e3c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x3d, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x3d, 4) | inferred |
| 161 | 0x455e3c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x3d, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x3d, 4) | inferred |
| 162 | 0x455e3c | (ram, 0x9be88c, 4) = indirect((ram, 0x9be88c, 4), (const, 0x3d, 4)) | (ram, 0x9be88c, 4) | (ram, 0x9be88c, 4), (const, 0x3d, 4) | inferred |
| 163 | 0x455e3c | (ram, 0x9be890, 4) = indirect((ram, 0x9be890, 4), (const, 0x3d, 4)) | (ram, 0x9be890, 4) | (ram, 0x9be890, 4), (const, 0x3d, 4) | inferred |
| 164 | 0x455e3c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x3d, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x3d, 4) | inferred |
| 165 | 0x455e3c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x3d, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x3d, 4) | inferred |
| 166 | 0x455e3c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x3d, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x3d, 4) | inferred |
| 167 | 0x455e3c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x3d, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x3d, 4) | inferred |
| 168 | 0x455e3c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x3d, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x3d, 4) | inferred |
| 169 | 0x455e3c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x3d, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x3d, 4) | inferred |
| 170 | 0x455e3c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x3d, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x3d, 4) | inferred |
| 171 | 0x455e3c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x3d, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x3d, 4) | inferred |
| 172 | 0x455e3c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x3d, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x3d, 4) | inferred |
| 173 | 0x455e3c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x3d, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x3d, 4) | inferred |
| 174 | 0x455e3c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x3d, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x3d, 4) | inferred |
| 175 | 0x455e3c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x3d, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x3d, 4) | inferred |
| 176 | 0x455e3c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x3d, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x3d, 4) | inferred |
| 177 | 0x455e3c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x3d, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x3d, 4) | inferred |
| 178 | 0x455e3c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x3d, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x3d, 4) | inferred |
| 179 | 0x455e3c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x3d, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x3d, 4) | inferred |
| 180 | 0x455e3c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x3d, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x3d, 4) | inferred |
| 181 | 0x455e3c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x3d, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x3d, 4) | inferred |
| 182 | 0x455e3c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x3d, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x3d, 4) | inferred |
| 183 | 0x455e3c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x3d, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x3d, 4) | inferred |
| 184 | 0x455e3c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x3d, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x3d, 4) | inferred |
| 185 | 0x455e3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d, 4) | inferred |
| 186 | 0x455e3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d, 4) | inferred |
| 187 | 0x455e40 | (stack, 0xffffffffffffff50, 1) = phi((stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1) | inferred |
| 188 | 0x455e40 | (stack, 0xffffffffffffff51, 1) = phi((stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1) | inferred |
| 189 | 0x455e40 | (stack, 0xffffffffffffff52, 1) = phi((stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1) | inferred |
| 190 | 0x455e40 | (stack, 0xffffffffffffff53, 1) = phi((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1) | inferred |
| 191 | 0x455e40 | (stack, 0xffffffffffffff58, 1) = phi((stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1) | inferred |
| 192 | 0x455e40 | (stack, 0xffffffffffffff59, 1) = phi((stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1) | inferred |
| 193 | 0x455e40 | (stack, 0xffffffffffffff5a, 1) = phi((stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1) | inferred |
| 194 | 0x455e40 | (stack, 0xffffffffffffff5b, 1) = phi((stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1) | inferred |
| 195 | 0x455e40 | (stack, 0xffffffffffffff60, 1) = phi((stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff60, 1) | inferred |
| 196 | 0x455e40 | (stack, 0xffffffffffffff61, 1) = phi((stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff61, 1) | inferred |
| 197 | 0x455e40 | (stack, 0xffffffffffffff62, 1) = phi((stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1) | inferred |
| 198 | 0x455e40 | (stack, 0xffffffffffffff63, 1) = phi((stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff63, 1)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (stack, 0xffffffffffffff63, 1) | inferred |
| 199 | 0x455e40 | (stack, 0xffffffffffffff68, 1) = phi((stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff68, 1) | inferred |
| 200 | 0x455e40 | (stack, 0xffffffffffffff69, 1) = phi((stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (stack, 0xffffffffffffff69, 1) | inferred |
| 201 | 0x455e40 | (stack, 0xffffffffffffff6a, 1) = phi((stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (stack, 0xffffffffffffff6a, 1) | inferred |
| 202 | 0x455e40 | (stack, 0xffffffffffffff6b, 1) = phi((stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff6b, 1)) | (stack, 0xffffffffffffff6b, 1) | (stack, 0xffffffffffffff6b, 1), (stack, 0xffffffffffffff6b, 1) | inferred |
| 203 | 0x455e40 | (stack, 0xffffffffffffff70, 1) = phi((stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1) | inferred |
| 204 | 0x455e40 | (stack, 0xffffffffffffff71, 1) = phi((stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1) | inferred |
| 205 | 0x455e40 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 206 | 0x455e40 | (stack, 0xffffffffffffff73, 1) = phi((stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1) | inferred |
| 207 | 0x455e40 | (stack, 0xffffffffffffff74, 1) = phi((stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1) | inferred |
| 208 | 0x455e40 | (stack, 0xffffffffffffff75, 1) = phi((stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1) | inferred |
| 209 | 0x455e40 | (stack, 0xffffffffffffff76, 1) = phi((stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1) | inferred |
| 210 | 0x455e40 | (stack, 0xffffffffffffff77, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1) | inferred |
| 211 | 0x455e40 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 212 | 0x455e40 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1) | inferred |
| 213 | 0x455e40 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 214 | 0x455e40 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1) | inferred |
| 215 | 0x455e40 | (stack, 0xffffffffffffff7c, 1) = phi((stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1) | inferred |
| 216 | 0x455e40 | (stack, 0xffffffffffffff7d, 1) = phi((stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1) | inferred |
| 217 | 0x455e40 | (stack, 0xffffffffffffff7e, 1) = phi((stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1) | inferred |
| 218 | 0x455e40 | (stack, 0xffffffffffffff7f, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1) | inferred |
| 219 | 0x455e40 | (stack, 0xffffffffffffff80, 1) = phi((stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1) | inferred |
| 220 | 0x455e40 | (stack, 0xffffffffffffff81, 1) = phi((stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1) | inferred |
| 221 | 0x455e40 | (stack, 0xffffffffffffff82, 1) = phi((stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1) | inferred |
| 222 | 0x455e40 | (stack, 0xffffffffffffff83, 1) = phi((stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1) | inferred |
| 223 | 0x455e40 | (stack, 0xffffffffffffff84, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 224 | 0x455e40 | (stack, 0xffffffffffffff85, 1) = phi((stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1) | inferred |
| 225 | 0x455e40 | (stack, 0xffffffffffffff86, 1) = phi((stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 226 | 0x455e40 | (stack, 0xffffffffffffff87, 1) = phi((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1) | inferred |
| 227 | 0x455e40 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 228 | 0x455e40 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 229 | 0x455e40 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 230 | 0x455e40 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 231 | 0x455e40 | (stack, 0xffffffffffffff8c, 1) = phi((stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (stack, 0xffffffffffffff8c, 1) | inferred |
| 232 | 0x455e40 | (stack, 0xffffffffffffff8d, 1) = phi((stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (stack, 0xffffffffffffff8d, 1) | inferred |
| 233 | 0x455e40 | (stack, 0xffffffffffffff8e, 1) = phi((stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 234 | 0x455e40 | (stack, 0xffffffffffffff8f, 1) = phi((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8f, 1) | inferred |
| 235 | 0x455e40 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 236 | 0x455e40 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 237 | 0x455e40 | (ram, 0x9be854, 4) = phi((ram, 0x9be854, 4), (ram, 0x9be854, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (ram, 0x9be854, 4) | inferred |
| 238 | 0x455e40 | (ram, 0x9be868, 4) = phi((ram, 0x9be868, 4), (ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (ram, 0x9be868, 4) | inferred |
| 239 | 0x455e40 | (ram, 0x9be86c, 4) = phi((ram, 0x9be86c, 4), (ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (ram, 0x9be86c, 4) | inferred |
| 240 | 0x455e40 | (ram, 0x9be870, 4) = phi((ram, 0x9be870, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 4) | (ram, 0x9be870, 4), (ram, 0x9be870, 4) | inferred |
| 241 | 0x455e40 | (ram, 0x9be874, 4) = phi((ram, 0x9be874, 4), (ram, 0x9be874, 4)) | (ram, 0x9be874, 4) | (ram, 0x9be874, 4), (ram, 0x9be874, 4) | inferred |
| 242 | 0x455e40 | (ram, 0x9be878, 1) = phi((ram, 0x9be878, 1), (ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (ram, 0x9be878, 1) | inferred |
| 243 | 0x455e40 | (ram, 0x9be879, 1) = phi((ram, 0x9be879, 1), (ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (ram, 0x9be879, 1) | inferred |
| 244 | 0x455e40 | (ram, 0x9be87a, 1) = phi((ram, 0x9be87a, 1), (ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (ram, 0x9be87a, 1) | inferred |
| 245 | 0x455e40 | (ram, 0x9be87b, 1) = phi((ram, 0x9be87b, 1), (ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (ram, 0x9be87b, 1) | inferred |
| 246 | 0x455e40 | (ram, 0x9be87c, 8) = phi((ram, 0x9be87c, 8), (ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (ram, 0x9be87c, 8) | inferred |
| 247 | 0x455e40 | (ram, 0x9be884, 4) = phi((ram, 0x9be884, 4), (ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (ram, 0x9be884, 4) | inferred |
| 248 | 0x455e40 | (ram, 0x9be888, 4) = phi((ram, 0x9be888, 4), (ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (ram, 0x9be888, 4) | inferred |
| 249 | 0x455e40 | (ram, 0x9be88c, 4) = phi((ram, 0x9be88c, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 4) | (ram, 0x9be88c, 4), (ram, 0x9be88c, 4) | inferred |
| 250 | 0x455e40 | (ram, 0x9be890, 4) = phi((ram, 0x9be890, 4), (ram, 0x9be890, 4)) | (ram, 0x9be890, 4) | (ram, 0x9be890, 4), (ram, 0x9be890, 4) | inferred |
| 251 | 0x455e40 | (ram, 0x9be894, 1) = phi((ram, 0x9be894, 1), (ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (ram, 0x9be894, 1) | inferred |
| 252 | 0x455e40 | (ram, 0x9be895, 1) = phi((ram, 0x9be895, 1), (ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (ram, 0x9be895, 1) | inferred |
| 253 | 0x455e40 | (ram, 0x9be896, 1) = phi((ram, 0x9be896, 1), (ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (ram, 0x9be896, 1) | inferred |
| 254 | 0x455e40 | (ram, 0x9be897, 1) = phi((ram, 0x9be897, 1), (ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (ram, 0x9be897, 1) | inferred |
| 255 | 0x455e40 | (ram, 0x9be898, 8) = phi((ram, 0x9be898, 8), (ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (ram, 0x9be898, 8) | inferred |
| 256 | 0x455e40 | (ram, 0x9be8a0, 4) = phi((ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4) | inferred |
| 257 | 0x455e40 | (ram, 0x9be8a4, 4) = phi((ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4) | inferred |
| 258 | 0x455e40 | (ram, 0x9be8a8, 8) = phi((ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8) | inferred |
| 259 | 0x455e40 | (ram, 0x9be8b0, 1) = phi((ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1) | inferred |
| 260 | 0x455e40 | (ram, 0x9be8b1, 1) = phi((ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1) | inferred |
| 261 | 0x455e40 | (ram, 0x9be8b2, 1) = phi((ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1) | inferred |
| 262 | 0x455e40 | (ram, 0x9be8b3, 1) = phi((ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1) | inferred |
| 263 | 0x455e40 | (ram, 0x9be8b4, 8) = phi((ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8) | inferred |
| 264 | 0x455e40 | (ram, 0x9be8bc, 4) = phi((ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4) | inferred |
| 265 | 0x455e40 | (ram, 0x9be8c0, 4) = phi((ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4) | inferred |
| 266 | 0x455e40 | (ram, 0x9be8c4, 8) = phi((ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8) | inferred |
| 267 | 0x455e40 | (ram, 0x9be8cc, 1) = phi((ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1) | inferred |
| 268 | 0x455e40 | (ram, 0x9be8cd, 1) = phi((ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1) | inferred |
| 269 | 0x455e40 | (ram, 0x9be8ce, 1) = phi((ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1) | inferred |
| 270 | 0x455e40 | (ram, 0x9be8cf, 1) = phi((ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1) | inferred |
| 271 | 0x455e40 | (ram, 0x9be8d0, 8) = phi((ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8) | inferred |
| 272 | 0x455e40 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 273 | 0x455e40 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 274 | 0x455e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 275 | 0x455e54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 276 | 0x455e58 | (ram, 0x327980, 8)((unique, 0x100006a9, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x100006a9, 8), (const, 0x0, 1), (cons... | inferred |
| 277 | 0x455e58 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x55, 4) | inferred |
| 278 | 0x455e58 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0x55, 4) | inferred |
| 279 | 0x455e58 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0x55, 4) | inferred |
| 280 | 0x455e58 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x55, 4) | inferred |
| 281 | 0x455e58 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x55, 4) | inferred |
| 282 | 0x455e58 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x55, 4) | inferred |
| 283 | 0x455e58 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x55, 4) | inferred |
| 284 | 0x455e58 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x55, 4) | inferred |
| 285 | 0x455e58 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x55, 4) | inferred |
| 286 | 0x455e58 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x55, 4) | inferred |
| 287 | 0x455e58 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x55, 4) | inferred |
| 288 | 0x455e58 | (stack, 0xffffffffffffff63, 1) = indirect((stack, 0xffffffffffffff63, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff63, 1) | (stack, 0xffffffffffffff63, 1), (const, 0x55, 4) | inferred |
| 289 | 0x455e58 | (stack, 0xffffffffffffff68, 1) = indirect((stack, 0xffffffffffffff68, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff68, 1) | (stack, 0xffffffffffffff68, 1), (const, 0x55, 4) | inferred |
| 290 | 0x455e58 | (stack, 0xffffffffffffff69, 1) = indirect((stack, 0xffffffffffffff69, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff69, 1) | (stack, 0xffffffffffffff69, 1), (const, 0x55, 4) | inferred |
| 291 | 0x455e58 | (stack, 0xffffffffffffff6a, 1) = indirect((stack, 0xffffffffffffff6a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff6a, 1) | (stack, 0xffffffffffffff6a, 1), (const, 0x55, 4) | inferred |
| 292 | 0x455e58 | (stack, 0xffffffffffffff6b, 1) = indirect((stack, 0xffffffffffffff6b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff6b, 1) | (stack, 0xffffffffffffff6b, 1), (const, 0x55, 4) | inferred |
| 293 | 0x455e58 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x55, 4) | inferred |
| 294 | 0x455e58 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x55, 4) | inferred |
| 295 | 0x455e58 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x55, 4) | inferred |
| 296 | 0x455e58 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x55, 4) | inferred |
| 297 | 0x455e58 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x55, 4) | inferred |
| 298 | 0x455e58 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x55, 4) | inferred |
| 299 | 0x455e58 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x55, 4) | inferred |
| 300 | 0x455e58 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x55, 4) | inferred |
| 301 | 0x455e58 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x55, 4) | inferred |
| 302 | 0x455e58 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x55, 4) | inferred |
| 303 | 0x455e58 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x55, 4) | inferred |
| 304 | 0x455e58 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x55, 4) | inferred |
| 305 | 0x455e58 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x55, 4) | inferred |
| 306 | 0x455e58 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x55, 4) | inferred |
| 307 | 0x455e58 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x55, 4) | inferred |
| 308 | 0x455e58 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x55, 4) | inferred |
| 309 | 0x455e58 | (stack, 0xffffffffffffff80, 1) = indirect((stack, 0xffffffffffffff80, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 1) | (stack, 0xffffffffffffff80, 1), (const, 0x55, 4) | inferred |
| 310 | 0x455e58 | (stack, 0xffffffffffffff81, 1) = indirect((stack, 0xffffffffffffff81, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff81, 1) | (stack, 0xffffffffffffff81, 1), (const, 0x55, 4) | inferred |
| 311 | 0x455e58 | (stack, 0xffffffffffffff82, 1) = indirect((stack, 0xffffffffffffff82, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff82, 1) | (stack, 0xffffffffffffff82, 1), (const, 0x55, 4) | inferred |
| 312 | 0x455e58 | (stack, 0xffffffffffffff83, 1) = indirect((stack, 0xffffffffffffff83, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff83, 1) | (stack, 0xffffffffffffff83, 1), (const, 0x55, 4) | inferred |
| 313 | 0x455e58 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x55, 4) | inferred |
| 314 | 0x455e58 | (stack, 0xffffffffffffff85, 1) = indirect((stack, 0xffffffffffffff85, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff85, 1) | (stack, 0xffffffffffffff85, 1), (const, 0x55, 4) | inferred |
| 315 | 0x455e58 | (stack, 0xffffffffffffff86, 1) = indirect((stack, 0xffffffffffffff86, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff86, 1) | (stack, 0xffffffffffffff86, 1), (const, 0x55, 4) | inferred |
| 316 | 0x455e58 | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0x55, 4) | inferred |
| 317 | 0x455e58 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x55, 4) | inferred |
| 318 | 0x455e58 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x55, 4) | inferred |
| 319 | 0x455e58 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x55, 4) | inferred |
| 320 | 0x455e58 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x55, 4) | inferred |
| 321 | 0x455e58 | (stack, 0xffffffffffffff8c, 1) = indirect((stack, 0xffffffffffffff8c, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8c, 1) | (stack, 0xffffffffffffff8c, 1), (const, 0x55, 4) | inferred |
| 322 | 0x455e58 | (stack, 0xffffffffffffff8d, 1) = indirect((stack, 0xffffffffffffff8d, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8d, 1) | (stack, 0xffffffffffffff8d, 1), (const, 0x55, 4) | inferred |
| 323 | 0x455e58 | (stack, 0xffffffffffffff8e, 1) = indirect((stack, 0xffffffffffffff8e, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8e, 1) | (stack, 0xffffffffffffff8e, 1), (const, 0x55, 4) | inferred |
| 324 | 0x455e58 | (stack, 0xffffffffffffff8f, 1) = indirect((stack, 0xffffffffffffff8f, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffff8f, 1) | (stack, 0xffffffffffffff8f, 1), (const, 0x55, 4) | inferred |
| 325 | 0x455e58 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x55, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x55, 4) | inferred |
| 326 | 0x455e58 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x55, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x55, 4) | inferred |
| 327 | 0x455e58 | (ram, 0x9be854, 4) = indirect((ram, 0x9be854, 4), (const, 0x55, 4)) | (ram, 0x9be854, 4) | (ram, 0x9be854, 4), (const, 0x55, 4) | inferred |
| 328 | 0x455e58 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x55, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x55, 4) | inferred |
| 329 | 0x455e58 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x55, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x55, 4) | inferred |
| 330 | 0x455e58 | (ram, 0x9be870, 4) = indirect((ram, 0x9be870, 4), (const, 0x55, 4)) | (ram, 0x9be870, 4) | (ram, 0x9be870, 4), (const, 0x55, 4) | inferred |
| 331 | 0x455e58 | (ram, 0x9be874, 4) = indirect((ram, 0x9be874, 4), (const, 0x55, 4)) | (ram, 0x9be874, 4) | (ram, 0x9be874, 4), (const, 0x55, 4) | inferred |
| 332 | 0x455e58 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x55, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x55, 4) | inferred |
| 333 | 0x455e58 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x55, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x55, 4) | inferred |
| 334 | 0x455e58 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x55, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x55, 4) | inferred |
| 335 | 0x455e58 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x55, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x55, 4) | inferred |
| 336 | 0x455e58 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x55, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x55, 4) | inferred |
| 337 | 0x455e58 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x55, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x55, 4) | inferred |
| 338 | 0x455e58 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x55, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x55, 4) | inferred |
| 339 | 0x455e58 | (ram, 0x9be88c, 4) = indirect((ram, 0x9be88c, 4), (const, 0x55, 4)) | (ram, 0x9be88c, 4) | (ram, 0x9be88c, 4), (const, 0x55, 4) | inferred |
| 340 | 0x455e58 | (ram, 0x9be890, 4) = indirect((ram, 0x9be890, 4), (const, 0x55, 4)) | (ram, 0x9be890, 4) | (ram, 0x9be890, 4), (const, 0x55, 4) | inferred |
| 341 | 0x455e58 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x55, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x55, 4) | inferred |
| 342 | 0x455e58 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x55, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x55, 4) | inferred |
| 343 | 0x455e58 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x55, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x55, 4) | inferred |
| 344 | 0x455e58 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x55, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x55, 4) | inferred |
| 345 | 0x455e58 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x55, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x55, 4) | inferred |
| 346 | 0x455e58 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x55, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x55, 4) | inferred |
| 347 | 0x455e58 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x55, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x55, 4) | inferred |
| 348 | 0x455e58 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x55, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x55, 4) | inferred |
| 349 | 0x455e58 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x55, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x55, 4) | inferred |
| 350 | 0x455e58 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x55, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x55, 4) | inferred |
| 351 | 0x455e58 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x55, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x55, 4) | inferred |
| 352 | 0x455e58 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x55, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x55, 4) | inferred |
| 353 | 0x455e58 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x55, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x55, 4) | inferred |
| 354 | 0x455e58 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x55, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x55, 4) | inferred |
| 355 | 0x455e58 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x55, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x55, 4) | inferred |
| 356 | 0x455e58 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x55, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x55, 4) | inferred |
| 357 | 0x455e58 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x55, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x55, 4) | inferred |
| 358 | 0x455e58 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x55, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x55, 4) | inferred |
| 359 | 0x455e58 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x55, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x55, 4) | inferred |
| 360 | 0x455e58 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x55, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x55, 4) | inferred |
| 361 | 0x455e58 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x55, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x55, 4) | inferred |
| 362 | 0x455e58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x55, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x55, 4) | inferred |
| 363 | 0x455e58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x55, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x55, 4) | inferred |
| 364 | 0x455e58 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006a1, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 365 | 0x455e58 | (unique, 0x100006a9, 8) = cast((unique, 0x100006a1, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8) | inferred |
| 366 | 0x455e5c | (unique, 0x100006b9, 8) = int_or((unique, 0x100006b1, 8), (const, 0x4, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100006b1, 8), (const, 0x4, 8) | inferred |
| 367 | 0x455e5c | (unique, 0x100006b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b1, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x455e5c | (register, 0x4000, 8) = cast((unique, 0x100006b9, 8)) | (register, 0x4000, 8) | (unique, 0x100006b9, 8) | inferred |
| 369 | 0x455e70 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 370 | 0x455e70 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x60, 4) | inferred |
| 371 | 0x455e70 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0x60, 4) | inferred |
| 372 | 0x455e70 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0x60, 4) | inferred |
| 373 | 0x455e70 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x60, 4) | inferred |
| 374 | 0x455e70 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x60, 4) | inferred |
| 375 | 0x455e70 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x60, 4) | inferred |
| 376 | 0x455e70 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x60, 4) | inferred |
| 377 | 0x455e70 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x60, 4) | inferred |
| 378 | 0x455e70 | (stack, 0xffffffffffffff60, 1) = indirect((stack, 0xffffffffffffff60, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff60, 1) | (stack, 0xffffffffffffff60, 1), (const, 0x60, 4) | inferred |
| 379 | 0x455e70 | (stack, 0xffffffffffffff61, 1) = indirect((stack, 0xffffffffffffff61, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff61, 1) | (stack, 0xffffffffffffff61, 1), (const, 0x60, 4) | inferred |
| 380 | 0x455e70 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x60, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x60, 4) | inferred |

---

[Next part →](MobileMenu_Render_0x455dfc_2.md)