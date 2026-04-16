# Function: `Render`

> **Qualified Name:** `AudioScreen::RadioSelection::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463ce8` |
| **Signature** | `void Render(RadioSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `AudioScreen::RadioSelection` |
| **Class** | `RadioSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 607 |
| **Body Range** | `0x463ce8` .. `0x464663` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3143
DWARF DIE: 2dbdb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(RadioSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463ce8
 * Qualified namespace: AudioScreen::RadioSelection
 * Class / struct (namespace): RadioSelection
 * Signature: void Render(RadioSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawSprite @ 0x31a610 | MenuScreen
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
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
 * TYPE: uchar | uchar
 * TYPE: byte | byte
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: RadioSelection * | RadioSelection
 * TYPE: ulong | ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: RwTexture * | RwTexture
 */

/* MobileMenu.cpp:3143
   DWARF DIE: 2dbdb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(RadioSelection * this, SelectScreen * fromScreen, CVector2D
   location, CVector2D bounds, float selectAlpha) */

void __thiscall
AudioScreen::RadioSelection::Render
          (RadioSelection *this,SelectScreen *fromScreen,CVector2D location,CVector2D bounds,
          float selectAlpha)

{
  UInt8 alpha;
  ulong uVar1;
  RwTexture *texture;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVector2D lr;
  CVector2D ul;
  CRGBA aCStack_c8 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c0;
  uchar local_bc;
  uchar local_bb;
  uchar local_ba;
  byte local_b9;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b4;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_b0;
  uchar local_ac;
  uchar local_ab;
  uchar local_aa;
  byte local_a9;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a4;
  
                    /* Unresolved local var: CRGBA[4] quadColors@[DW_OP_breg31(sp): +80]
                       Unresolved local var: CRGBA[4] quadColors2@[DW_OP_breg31(sp): +64]
                       Unresolved local var: float radioWidth@[???]
                       Unresolved local var: float radioX@[???]
                       Unresolved local var: float radioY@[???] */
  fVar6 = (float)NEON_fminnm(bounds.y + 2.0,(bounds.x + 2.0) / 12.0);
  fVar10 = location.x + bounds.x * 0.5 + fVar6 * -6.0;
  fVar8 = (location.y + bounds.y * 0.5) - fVar6 * 0.5;
  fVar11 = fVar6 + fVar8;
                    /* Begin: inline void Set(CVector2D * this, float withX, float withY) */
  (this->ul).x = fVar10;
  (this->ul).y = fVar8;
                    /* Begin: inline void Set(CVector2D * this, float withX, float withY) */
  (this->lr).x = fVar10 + fVar6 * 12.0;
  (this->lr).y = fVar11;
  CRGBA::CRGBA((CRGBA *)&local_b0.field_0,'\0','\0','\0','\0');
  CRGBA::CRGBA((CRGBA *)((ulong)&local_b0 | 4),'\0','\0','\0','\0');
  CRGBA::CRGBA((CRGBA *)&local_a8.field_0,0xf0,0xf0,0xf0,'`');
  CRGBA::CRGBA((CRGBA *)&local_a4.field_0,0xf0,0xf0,0xf0,'`');
  CRGBA::CRGBA((CRGBA *)&local_c0.field_0,0xff,0xff,0xff,0x80);
  CRGBA::CRGBA((CRGBA *)((ulong)&local_c0 | 4),0xff,0xff,0xff,0x80);
  CRGBA::CRGBA((CRGBA *)&local_b8.field_0,0xff,0xff,0xff,0x80);
  CRGBA::CRGBA((CRGBA *)&local_b4.field_0,0xff,0xff,0xff,0x80);
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???] */
  uVar2 = 0;
  do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: bool isSelected@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
    uVar1 = (ulong)(MobileSettings::settings[(this->super_SettingSelection).forSetting].value - 1);
    texture = this->radioTex[uVar2];
    alpha = 0x8c;
    if (uVar2 == uVar1) {
      alpha = 0xff;
    }
    CRGBA::CRGBA(aCStack_c8,0xff,0xff,0xff,alpha);
    fVar9 = fVar6 + fVar10;
    lr.y = fVar11;
    lr.x = fVar9;
    ul.y = fVar8;
    ul.x = fVar10;
    MenuScreen::DrawSprite
              (&fromScreen->super_MenuScreen,texture,(RwRGBA)SUB84(aCStack_c8,0),ul,lr,false);
    if (uVar2 == uVar1) {
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col) */
      fVar3 = (fromScreen->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar4 = (float)NEON_ucvtf((uint)local_b0.field_0.alpha);
      local_b0.field_0.alpha = (RwUInt8)(int)(fVar3 * fVar4);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar4 = (float)NEON_ucvtf((uint)local_a9);
      local_a9 = (byte)(int)(fVar3 * fVar4);
      fVar7 = (float)RsGlobal.screenHeight;
      fVar4 = (float)NEON_ucvtf((uint)local_a8.field_0.alpha);
      fVar5 = (float)NEON_ucvtf((uint)local_a4.field_0.alpha);
      local_a8.field_0.alpha = (RwUInt8)(int)(fVar3 * fVar4);
      fVar13 = (float)RsGlobal.screenWidth * 0.5 + ((fVar10 + -320.0) * fVar7) / 480.0;
      fVar15 = (float)RsGlobal.screenWidth * 0.5 + ((fVar9 + -320.0) * fVar7) / 480.0;
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
      fVar4 = (fVar8 * fVar7) / 480.0;
      local_a4.field_0.alpha = (RwUInt8)(int)(fVar3 * fVar5);
      fVar3 = (fVar11 * fVar7) / 480.0;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].r = local_b0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].g = local_b0.field_0.green;
      maVertices[0].b = local_b0.field_0.blue;
      maVertices[1].r = local_ac;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].a = local_b0.field_0.alpha;
      maVertices[2].r = local_a8.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].g = local_ab;
      maVertices[1].b = local_aa;
      maVertices[3].r = local_a4.field_0.red;
      maVertices[1].a = local_a9;
      maVertices[3].g = local_a4.field_0.green;
      maVertices[3].b = local_a4.field_0.blue;
      maVertices[2].g = local_a8.field_0.green;
      maVertices[2].b = local_a8.field_0.blue;
      maVertices[2].a = local_a8.field_0.alpha;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[3].a = local_a4.field_0.alpha;
      maVertices[0].x = fVar13;
      maVertices[0].y = fVar4;
      maVertices[1].x = fVar15;
      maVertices[1].y = fVar4;
      maVertices[2].x = fVar13;
      maVertices[2].y = fVar3;
      maVertices[3].x = fVar15;
      maVertices[3].y = fVar3;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col) */
      fVar5 = (fromScreen->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar14 = fVar10 + 1.0 + -320.0;
      fVar3 = (float)NEON_ucvtf((uint)local_c0.field_0.alpha);
      local_c0.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar3);
      fVar3 = (float)NEON_ucvtf((uint)local_b9);
      local_b9 = (byte)(int)(fVar5 * fVar3);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar13 = fVar9 + -1.0 + -320.0;
      fVar3 = (float)NEON_ucvtf((uint)local_b8.field_0.alpha);
      fVar7 = (float)RsGlobal.screenHeight;
      fVar4 = (float)NEON_ucvtf((uint)local_b4.field_0.alpha);
      fVar15 = (float)RsGlobal.screenWidth * 0.5 + (fVar14 * fVar7) / 480.0;
      fVar12 = (float)RsGlobal.screenWidth * 0.5 + (fVar13 * fVar7) / 480.0;
      local_b8.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar3);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
      fVar16 = (fVar8 * fVar7) / 480.0;
      local_b4.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar4);
      fVar3 = ((fVar8 + 0.75) * fVar7) / 480.0;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].r = local_c0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].g = local_c0.field_0.green;
      maVertices[0].b = local_c0.field_0.blue;
      maVertices[1].r = local_bc;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].a = local_c0.field_0.alpha;
      maVertices[2].r = local_b8.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].g = local_bb;
      maVertices[1].b = local_ba;
      maVertices[3].r = local_b4.field_0.red;
      maVertices[1].a = local_b9;
      maVertices[3].g = local_b4.field_0.green;
      maVertices[3].b = local_b4.field_0.blue;
      maVertices[2].g = local_b8.field_0.green;
      maVertices[2].b = local_b8.field_0.blue;
      maVertices[2].a = local_b8.field_0.alpha;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[3].a = local_b4.field_0.alpha;
      maVertices[0].x = fVar15;
      maVertices[0].y = fVar16;
      maVertices[1].x = fVar12;
      maVertices[1].y = fVar16;
      maVertices[2].x = fVar15;
      maVertices[2].y = fVar3;
      maVertices[3].x = fVar12;
      maVertices[3].y = fVar3;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col) */
      fVar5 = (fromScreen->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
      fVar3 = (float)NEON_ucvtf((uint)local_c0.field_0.alpha);
      local_c0.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar3);
      fVar7 = (float)RsGlobal.screenHeight;
      fVar3 = (float)NEON_ucvtf((uint)local_b9);
      local_b9 = (byte)(int)(fVar5 * fVar3);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar3 = (float)NEON_ucvtf((uint)local_b8.field_0.alpha);
      fVar4 = (float)NEON_ucvtf((uint)local_b4.field_0.alpha);
      fVar15 = (float)RsGlobal.screenWidth * 0.5 + (fVar14 * fVar7) / 480.0;
      fVar12 = (float)RsGlobal.screenWidth * 0.5 + (fVar13 * fVar7) / 480.0;
      local_b8.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar3);
      fVar3 = ((fVar11 + -0.75) * fVar7) / 480.0;
      local_b4.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar4);
      fVar4 = (fVar11 * fVar7) / 480.0;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].r = local_c0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].g = local_c0.field_0.green;
      maVertices[0].b = local_c0.field_0.blue;
      maVertices[1].r = local_bc;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].a = local_c0.field_0.alpha;
      maVertices[2].r = local_b8.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].g = local_bb;
      maVertices[1].b = local_ba;
      maVertices[3].r = local_b4.field_0.red;
      maVertices[1].a = local_b9;
      maVertices[3].g = local_b4.field_0.green;
      maVertices[3].b = local_b4.field_0.blue;
      maVertices[2].g = local_b8.field_0.green;
      maVertices[2].b = local_b8.field_0.blue;
      maVertices[2].a = local_b8.field_0.alpha;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[3].a = local_b4.field_0.alpha;
      maVertices[0].x = fVar15;
      maVertices[0].y = fVar3;
      maVertices[1].x = fVar12;
      maVertices[1].y = fVar3;
      maVertices[2].x = fVar15;
      maVertices[2].y = fVar4;
      maVertices[3].x = fVar12;
      maVertices[3].y = fVar4;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col) */
      fVar5 = (fromScreen->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar3 = (float)NEON_ucvtf((uint)local_c0.field_0.alpha);
      local_c0.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar3);
      fVar7 = (float)RsGlobal.screenHeight;
      fVar3 = (float)NEON_ucvtf((uint)local_b9);
      local_b9 = (byte)(int)(fVar5 * fVar3);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar3 = (float)NEON_ucvtf((uint)local_b8.field_0.alpha);
      fVar4 = (float)NEON_ucvtf((uint)local_b4.field_0.alpha);
      fVar10 = (float)RsGlobal.screenWidth * 0.5 + ((fVar10 + -320.0) * fVar7) / 480.0;
      fVar15 = (float)RsGlobal.screenWidth * 0.5 + (fVar14 * fVar7) / 480.0;
      local_b8.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar3);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
      fVar3 = (fVar8 * fVar7) / 480.0;
      local_b4.field_0.alpha = (RwUInt8)(int)(fVar5 * fVar4);
      fVar4 = (fVar11 * fVar7) / 480.0;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].r = local_c0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].g = local_c0.field_0.green;
      maVertices[0].b = local_c0.field_0.blue;
      maVertices[1].r = local_bc;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].a = local_c0.field_0.alpha;
      maVertices[2].r = local_b8.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].g = local_bb;
      maVertices[1].b = local_ba;
      maVertices[3].r = local_b4.field_0.red;
      maVertices[1].a = local_b9;
      maVertices[3].g = local_b4.field_0.green;
      maVertices[3].b = local_b4.field_0.blue;
      maVertices[2].g = local_b8.field_0.green;
      maVertices[2].b = local_b8.field_0.blue;
      maVertices[2].a = local_b8.field_0.alpha;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[3].a = local_b4.field_0.alpha;
      maVertices[0].x = fVar10;
      maVertices[0].y = fVar3;
      maVertices[1].x = fVar15;
      maVertices[1].y = fVar3;
      maVertices[2].x = fVar10;
      maVertices[2].y = fVar4;
      maVertices[3].x = fVar15;
      maVertices[3].y = fVar4;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col) */
      fVar4 = (fromScreen->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
      fVar10 = (float)NEON_ucvtf((uint)local_c0.field_0.alpha);
      local_c0.field_0.alpha = (RwUInt8)(int)(fVar4 * fVar10);
      fVar5 = (float)RsGlobal.screenHeight;
      fVar10 = (float)NEON_ucvtf((uint)local_b9);
      local_b9 = (byte)(int)(fVar4 * fVar10);
      fVar10 = (float)NEON_ucvtf((uint)local_b8.field_0.alpha);
      fVar3 = (float)NEON_ucvtf((uint)local_b4.field_0.alpha);
      fVar7 = (float)RsGlobal.screenWidth * 0.5 + (fVar13 * fVar5) / 480.0;
      fVar13 = (float)RsGlobal.screenWidth * 0.5 + ((fVar9 + -320.0) * fVar5) / 480.0;
      local_b8.field_0.alpha = (RwUInt8)(int)(fVar4 * fVar10);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
      fVar10 = (fVar8 * fVar5) / 480.0;
      local_b4.field_0.alpha = (RwUInt8)(int)(fVar4 * fVar3);
      fVar3 = (fVar11 * fVar5) / 480.0;
      RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].r = local_c0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].g = local_c0.field_0.green;
      maVertices[0].b = local_c0.field_0.blue;
      maVertices[1].r = local_bc;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[0].a = local_c0.field_0.alpha;
      maVertices[2].r = local_b8.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
      maVertices[1].g = local_bb;
      maVertices[1].b = local_ba;
      maVertices[3].r = local_b4.field_0.red;
      maVertices[1].a = local_b9;
      maVertices[3].g = local_b4.field_0.green;
      maVertices[3].b = local_b4.field_0.blue;
      maVertices[2].g = local_b8.field_0.green;
      maVertices[2].b = local_b8.field_0.blue;
      maVertices[2].a = local_b8.field_0.alpha;
      maVertices[0].z = 1.0;
      maVertices[0].rhw = 1.0;
      maVertices[0].s = 0.0;
      maVertices[0].t = 0.0;
      maVertices[1].z = 1.0;
      maVertices[1].rhw = 1.0;
      maVertices[1].s = 1.0;
      maVertices[1].t = 0.0;
      maVertices[2].z = 1.0;
      maVertices[2].rhw = 1.0;
      maVertices[2].s = 0.0;
      maVertices[2].t = 1.0;
      maVertices[3].z = 1.0;
      maVertices[3].rhw = 1.0;
      maVertices[3].s = 1.0;
      maVertices[3].t = 1.0;
      maVertices[3].a = local_b4.field_0.alpha;
      maVertices[0].x = fVar7;
      maVertices[0].y = fVar10;
      maVertices[1].x = fVar13;
      maVertices[1].y = fVar10;
      maVertices[2].x = fVar7;
      maVertices[2].y = fVar3;
      maVertices[3].x = fVar13;
      maVertices[3].y = fVar3;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
    }
    uVar2 = uVar2 + 1;
    fVar10 = fVar9;
  } while (uVar2 != 0xb);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463d24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000dc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1 | `0x463d24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100000d4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2 | `0x463d24` | **SUBPIECE** | `(unique, 0x100000d4, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x463d24` | **SUBPIECE** | `(unique, 0x100000dc, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x463d28` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100000dc, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 5 | `0x463d2c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100000e4, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 6 | `0x463d2c` | **SUBPIECE** | `(unique, 0x100000e4, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x463d30` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x41400000, 4)` | Floating-point division |
| 8 | `0x463d34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000e4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 9 | `0x463d34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100000ec, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x463d34` | **SUBPIECE** | `(unique, 0x100000ec, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x463d3c` | **CALLOTHER** | `(unique, 0x10000362, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x463d3c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| 13 | `0x463d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| 14 | `0x463d40` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 15 | `0x463d44` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 16 | `0x463d44` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 17 | `0x463d50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 18 | `0x463d50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x463d54` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point addition |
| 20 | `0x463d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x463d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (register, 0x5160, 4)` | Store value to memory address |
| 22 | `0x463d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 23 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x463d6c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x463d6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x463d6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x463d6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x463d6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x463d6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x463d6c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x463d6c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x463d6c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x463d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 96 | `0x463d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4)` | Store value to memory address |
| 97 | `0x463d74` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x463d74` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x463d74` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x463d74` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x463d74` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x463d74` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x463d74` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x463d74` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x463d74` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x463d74` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x463d74` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x463d74` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x463d74` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x463d74` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x463d74` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x463d74` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x463d74` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x463d74` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x463d74` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x463d74` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x463d74` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x463d74` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x463d74` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x463d74` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x463d74` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x463d74` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x463d74` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x463d74` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x463d74` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x463d74` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x463d74` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x463d74` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x463d74` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x463d74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x463d74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x463d74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x463d74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x463d74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x463d74` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x463d74` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x463d74` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x463d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x463d7c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000036e, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 171 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x463d7c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x463d7c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x463d7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x463d7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x463d7c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x463d7c` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8)` | Type cast without changing bit representation |
| 239 | `0x463d80` | **INT_OR** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x4, 8)` | Bitwise OR |
| 240 | `0x463d80` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 241 | `0x463d80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000037e, 8)` | Type cast without changing bit representation |
| 242 | `0x463d94` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 243 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x463d94` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x463d94` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x463d94` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x463d94` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x463d94` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x463d94` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x463d94` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x463d94` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x463d94` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x463d94` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x463d94` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x463d94` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x463d94` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x463d94` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x463d94` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x463d94` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x463d94` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x463d94` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x463d94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x463d94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x463d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x463dac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000038e, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 311 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x463dac` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x463dac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x463dac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x463dac` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x463dac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x463dac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x463dac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x463dac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x463dac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x463dac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x463dac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x463dac` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x463dac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x463dac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x463dac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x463dac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x463dac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x463dac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x463dac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x463dac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x463dac` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x463dac` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 379 | `0x463db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x463dc4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000039e, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 381 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x463dc4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x463dc4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x463dc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x463dc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x463dc4` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x463dc4` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 449 | `0x463dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x463ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x463de0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003ae, 8), (const, 0xff, 1), (const...` | Direct function call |
| 452 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x463de0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x463de0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x463de0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x463de0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x463de0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x463de0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x463de0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x463de0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x463de0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x463de0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x463de0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x463de0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x463de0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x463de0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x463de0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x463de0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x463de0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x463de0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x463de0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x463de0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x463de0` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 519 | `0x463de0` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 520 | `0x463de4` | **INT_OR** | `(unique, 0x100003be, 8)` | `(unique, 0x100003b6, 8), (const, 0x4, 8)` | Bitwise OR |
| 521 | `0x463de4` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 522 | `0x463de4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 523 | `0x463df8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 524 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x463df8` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x463df8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x463df8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x463df8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x463df8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x463df8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x463df8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x463df8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x463df8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x463df8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x463df8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x463df8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x463df8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x463df8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x463df8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x463df8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x463df8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x463df8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x463df8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x463df8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x463dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x463e10` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003ce, 8), (const, 0xff, 1), (const...` | Direct function call |
| 592 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x463e10` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x463e10` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x463e10` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x463e10` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x463e10` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x463e10` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x463e10` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x463e10` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x463e10` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x463e10` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x463e10` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x463e10` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x463e10` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x463e10` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x463e10` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x463e10` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x463e10` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x463e10` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x463e10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x463e10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x463e10` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x463e10` | **CAST** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 660 | `0x463e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x463e28` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003de, 8), (const, 0xff, 1), (const...` | Direct function call |
| 662 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x463e28` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x463e28` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x463e28` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x463e28` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x463e28` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x463e28` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x463e28` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x463e28` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x463e28` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x463e28` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x463e28` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x463e28` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x463e28` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x463e28` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x463e28` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x463e28` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x463e28` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x463e28` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x463e28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x463e28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x463e28` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 729 | `0x463e28` | **CAST** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 730 | `0x463e44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 731 | `0x463e5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 732 | `0x463e6c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 733 | `0x463e84` | **COPY** | `(unique, 0x100002ba, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 734 | `0x463e88` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x463e88` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff46, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (stack, 0xffffffffffffff49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (stack, 0xffffffffffffff4d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (stack, 0xffffffffffffff4e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (stack, 0xffffffffffffff4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x463e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x463e88` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x463e88` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x463e88` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x463e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 803 | `0x463e8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 804 | `0x463e8c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x463e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x463e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x463ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x463ea4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x463ea4` | **PTRADD** | `(unique, 0x10000262, 8)` | `(unique, 0x1000013a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x463ea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x463eb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 812 | `0x463eb4` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 813 | `0x463eb8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 814 | `0x463eb8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x463eb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fa, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x463ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x40a0, 8)` | Integer equality comparison (==) |
| 817 | `0x463ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 818 | `0x463ec4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8c, 1)` | Direct copy/assignment of a value |
| 819 | `0x463ec4` | **COPY** | `(unique, 0x3cc00, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 820 | `0x463ec4` | **MULTIEQUAL** | `(unique, 0x3cc00, 1)` | `(register, 0x4040, 1), (unique, 0x3cc00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x463ec8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 822 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x463ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x463ec8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x463ec8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x463ec8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x463ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x463edc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point addition |
| 890 | `0x463ef4` | **CALL** | `` | `(ram, 0x31a610, 8), (unique, 0x100003ea, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 891 | `0x463ef4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 892 | `0x463ef4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 893 | `0x463ef4` | **SUBPIECE** | `(unique, 0x100003e6, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 894 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x463ef4` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x463ef4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x463ef4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x463ef4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x463ef4` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 961 | `0x463ef4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 962 | `0x463ef4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 963 | `0x463ef4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 964 | `0x463ef4` | **CAST** | `(register, 0x4010, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| 965 | `0x463ef4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 966 | `0x463ef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x40a0, 8)` | Integer equality comparison (==) |
| 967 | `0x463efc` | **CBRANCH** | `` | `(ram, 0x464624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 968 | `0x463f04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 969 | `0x463f04` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x463f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x463f10` | **CALLOTHER** | `(unique, 0x100003f2, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 972 | `0x463f10` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff53, 1)` | Zero-extend integer to a larger bit-width |
| 973 | `0x463f10` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| 974 | `0x463f14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 975 | `0x463f18` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 976 | `0x463f20` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 977 | `0x463f24` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 978 | `0x463f28` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 979 | `0x463f2c` | **CALLOTHER** | `(unique, 0x100003f6, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 980 | `0x463f2c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff57, 1)` | Zero-extend integer to a larger bit-width |
| 981 | `0x463f2c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| 982 | `0x463f30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 983 | `0x463f34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 984 | `0x463f3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 985 | `0x463f40` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 986 | `0x463f44` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 987 | `0x463f48` | **CALLOTHER** | `(unique, 0x100003fa, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 988 | `0x463f48` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff5b, 1)` | Zero-extend integer to a larger bit-width |
| 989 | `0x463f48` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| 990 | `0x463f4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 991 | `0x463f50` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 992 | `0x463f60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 993 | `0x463f64` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 994 | `0x463f68` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 995 | `0x463f6c` | **CALLOTHER** | `(unique, 0x100003fe, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 996 | `0x463f6c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff5f, 1)` | Zero-extend integer to a larger bit-width |
| 997 | `0x463f6c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| 998 | `0x463f70` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 999 | `0x463f74` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1000 | `0x463f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1001 | `0x463f7c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1002 | `0x463f80` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1003 | `0x463f84` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1004 | `0x463f88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1005 | `0x463f8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1006 | `0x463f90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1007 | `0x463fa0` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1008 | `0x463fa4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1009 | `0x463fa8` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1010 | `0x463fac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1011 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(unique, 0x74700, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(unique, 0x74700, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(unique, 0x74700, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x463fac` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(unique, 0x74700, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x463fac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x463fac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x463fac` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x463fac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x463fac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x463fac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x463fac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x463fac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x463fac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x463fac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x463fac` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x463fac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x463fac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x463fac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x463fac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x463fac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x463fac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x463fac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x463fac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x463fc0` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff50, 1)` | Direct copy/assignment of a value |
| 1078 | `0x463fc8` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff51, 1)` | Direct copy/assignment of a value |
| 1079 | `0x463fd0` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff52, 1)` | Direct copy/assignment of a value |
| 1080 | `0x463fd4` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff54, 1)` | Direct copy/assignment of a value |
| 1081 | `0x463fe0` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff53, 1)` | Direct copy/assignment of a value |
| 1082 | `0x463fe8` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff58, 1)` | Direct copy/assignment of a value |
| 1083 | `0x463ff0` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff55, 1)` | Direct copy/assignment of a value |
| 1084 | `0x463ff8` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff56, 1)` | Direct copy/assignment of a value |
| 1085 | `0x463ffc` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff5c, 1)` | Direct copy/assignment of a value |
| 1086 | `0x464008` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff57, 1)` | Direct copy/assignment of a value |
| 1087 | `0x464010` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff5d, 1)` | Direct copy/assignment of a value |
| 1088 | `0x464024` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff5e, 1)` | Direct copy/assignment of a value |
| 1089 | `0x46402c` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff59, 1)` | Direct copy/assignment of a value |
| 1090 | `0x464030` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff5a, 1)` | Direct copy/assignment of a value |
| 1091 | `0x464034` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff5b, 1)` | Direct copy/assignment of a value |
| 1092 | `0x46403c` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 1093 | `0x46403c` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1094 | `0x46403c` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1095 | `0x464040` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1096 | `0x464040` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1097 | `0x464040` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1098 | `0x464048` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 1099 | `0x464048` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1100 | `0x464048` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1101 | `0x46404c` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1102 | `0x46404c` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1103 | `0x46404c` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1104 | `0x464054` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1105 | `0x464054` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1106 | `0x464054` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1107 | `0x464058` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1108 | `0x464058` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1109 | `0x464058` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1110 | `0x464060` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1111 | `0x464060` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1112 | `0x464060` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1113 | `0x464064` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1114 | `0x464064` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1115 | `0x464064` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1116 | `0x464068` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff5f, 1)` | Direct copy/assignment of a value |
| 1117 | `0x46406c` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000112, 8), (const,...` | Direct function call |
| 1118 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x46406c` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x46406c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100002c2, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x46406c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x100002d6, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x46406c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x46406c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x46406c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x46406c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x46406c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x46406c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x46406c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x100002ea, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x46406c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x100002fe, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x46406c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x46406c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x46406c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x46406c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x46406c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x46406c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000312, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000326, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000033a, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000034e, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x46406c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x46406c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x46406c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x46406c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x46406c` | **COPY** | `(unique, 0x100002c2, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1186 | `0x46406c` | **COPY** | `(unique, 0x100002d6, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1187 | `0x46406c` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1188 | `0x46406c` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1189 | `0x46406c` | **COPY** | `(unique, 0x10000312, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1190 | `0x46406c` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1191 | `0x46406c` | **COPY** | `(unique, 0x1000033a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1192 | `0x46406c` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1193 | `0x464074` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1194 | `0x464074` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x464074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x46407c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1197 | `0x464080` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 1198 | `0x464084` | **CALLOTHER** | `(unique, 0x10000402, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1199 | `0x464084` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| 1200 | `0x464084` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| 1201 | `0x464088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1202 | `0x46408c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1203 | `0x464094` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1204 | `0x4640a0` | **CALLOTHER** | `(unique, 0x10000406, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1205 | `0x4640a0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff47, 1)` | Zero-extend integer to a larger bit-width |
| 1206 | `0x4640a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| 1207 | `0x4640a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1208 | `0x4640a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1209 | `0x4640b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1210 | `0x4640b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1211 | `0x4640b8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 1212 | `0x4640bc` | **CALLOTHER** | `(unique, 0x1000040a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1213 | `0x4640bc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4b, 1)` | Zero-extend integer to a larger bit-width |
| 1214 | `0x4640bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| 1215 | `0x4640c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1216 | `0x4640c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1217 | `0x4640cc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1218 | `0x4640d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1219 | `0x4640d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1220 | `0x4640dc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1221 | `0x4640e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1222 | `0x4640e4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1223 | `0x4640e8` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1224 | `0x4640ec` | **CALLOTHER** | `(unique, 0x1000040e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1225 | `0x4640ec` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4f, 1)` | Zero-extend integer to a larger bit-width |
| 1226 | `0x4640ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| 1227 | `0x4640f0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1228 | `0x4640f4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1229 | `0x4640f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1230 | `0x464104` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1231 | `0x464108` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1232 | `0x46410c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1233 | `0x464110` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1234 | `0x464124` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1235 | `0x464128` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1236 | `0x46412c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1237 | `0x464130` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1238 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(unique, 0x74700, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(unique, 0x74700, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(unique, 0x74700, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(unique, 0x74700, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x464130` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x464130` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x464130` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x464130` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x464130` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x464130` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x464130` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x464130` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x464130` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x464130` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x464130` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x464130` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x464130` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x464130` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x464130` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x464130` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x464130` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x464130` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x464130` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x464130` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x464130` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x464130` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x464130` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x464130` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x464130` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x464130` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x464130` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x464130` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x464130` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x464130` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x464130` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x464130` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x464130` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x464130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x464130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x464144` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff40, 1)` | Direct copy/assignment of a value |
| 1305 | `0x46414c` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff41, 1)` | Direct copy/assignment of a value |
| 1306 | `0x464154` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff42, 1)` | Direct copy/assignment of a value |
| 1307 | `0x464158` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff44, 1)` | Direct copy/assignment of a value |
| 1308 | `0x464164` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff43, 1)` | Direct copy/assignment of a value |
| 1309 | `0x46416c` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff48, 1)` | Direct copy/assignment of a value |
| 1310 | `0x464174` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff45, 1)` | Direct copy/assignment of a value |
| 1311 | `0x46417c` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff46, 1)` | Direct copy/assignment of a value |
| 1312 | `0x464180` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff4c, 1)` | Direct copy/assignment of a value |
| 1313 | `0x46418c` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff47, 1)` | Direct copy/assignment of a value |
| 1314 | `0x464194` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff4d, 1)` | Direct copy/assignment of a value |
| 1315 | `0x4641a8` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff4e, 1)` | Direct copy/assignment of a value |
| 1316 | `0x4641b0` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff49, 1)` | Direct copy/assignment of a value |
| 1317 | `0x4641b4` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff4a, 1)` | Direct copy/assignment of a value |
| 1318 | `0x4641b8` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff4b, 1)` | Direct copy/assignment of a value |
| 1319 | `0x4641c0` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 1320 | `0x4641c0` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1321 | `0x4641c0` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1322 | `0x4641c4` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1323 | `0x4641c4` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1324 | `0x4641c4` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1325 | `0x4641cc` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 1326 | `0x4641cc` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1327 | `0x4641cc` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1328 | `0x4641d0` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1329 | `0x4641d0` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1330 | `0x4641d0` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1331 | `0x4641d8` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1332 | `0x4641d8` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1333 | `0x4641d8` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1334 | `0x4641dc` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1335 | `0x4641dc` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1336 | `0x4641dc` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1337 | `0x4641e4` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1338 | `0x4641e4` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1339 | `0x4641e4` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1340 | `0x4641e8` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1341 | `0x4641e8` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1342 | `0x4641e8` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1343 | `0x4641ec` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff4f, 1)` | Direct copy/assignment of a value |
| 1344 | `0x4641f0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000011a, 8), (const,...` | Direct function call |
| 1345 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4641f0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100002c6, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x100002da, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x100002ee, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000302, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000316, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000032a, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000033e, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000352, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4641f0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4641f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4641f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4641f0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x4641f0` | **COPY** | `(unique, 0x100002c6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1413 | `0x4641f0` | **COPY** | `(unique, 0x100002da, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1414 | `0x4641f0` | **COPY** | `(unique, 0x100002ee, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1415 | `0x4641f0` | **COPY** | `(unique, 0x10000302, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1416 | `0x4641f0` | **COPY** | `(unique, 0x10000316, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1417 | `0x4641f0` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1418 | `0x4641f0` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1419 | `0x4641f0` | **COPY** | `(unique, 0x10000352, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1420 | `0x4641f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1421 | `0x4641f8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x4641f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x464204` | **CALLOTHER** | `(unique, 0x10000412, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1424 | `0x464204` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| 1425 | `0x464204` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| 1426 | `0x464208` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1427 | `0x46420c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1428 | `0x464214` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1429 | `0x464218` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1430 | `0x46421c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1431 | `0x464220` | **CALLOTHER** | `(unique, 0x10000416, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1432 | `0x464220` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff47, 1)` | Zero-extend integer to a larger bit-width |
| 1433 | `0x464220` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| 1434 | `0x464224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1435 | `0x464228` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1436 | `0x464230` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x464234` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1438 | `0x464238` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1439 | `0x46423c` | **CALLOTHER** | `(unique, 0x1000041a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1440 | `0x46423c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4b, 1)` | Zero-extend integer to a larger bit-width |
| 1441 | `0x46423c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| 1442 | `0x464240` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1443 | `0x464244` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1444 | `0x46424c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1445 | `0x464250` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1446 | `0x464254` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1447 | `0x464258` | **CALLOTHER** | `(unique, 0x1000041e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1448 | `0x464258` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4f, 1)` | Zero-extend integer to a larger bit-width |
| 1449 | `0x464258` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| 1450 | `0x46425c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1451 | `0x464260` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1452 | `0x464264` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1453 | `0x464270` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1454 | `0x464274` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1455 | `0x464278` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1456 | `0x46427c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1457 | `0x464284` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1458 | `0x464288` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1459 | `0x46428c` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1460 | `0x464290` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1461 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(unique, 0x74700, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(unique, 0x74700, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(unique, 0x74700, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(unique, 0x74700, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x464290` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x464290` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x464290` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x464290` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x464290` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x464290` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x464290` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x464290` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x464290` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x464290` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x464290` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x464290` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x464290` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x464290` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x464290` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x464290` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x464290` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x464290` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x464290` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x464290` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x464290` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x464290` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x464290` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x464290` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x464290` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x464290` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x464290` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x464290` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x464290` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x464290` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x464290` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x464290` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x464290` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x464290` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x464290` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4642a4` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff40, 1)` | Direct copy/assignment of a value |
| 1528 | `0x4642ac` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff41, 1)` | Direct copy/assignment of a value |
| 1529 | `0x4642b4` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff42, 1)` | Direct copy/assignment of a value |
| 1530 | `0x4642b8` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff44, 1)` | Direct copy/assignment of a value |
| 1531 | `0x4642c4` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff43, 1)` | Direct copy/assignment of a value |
| 1532 | `0x4642cc` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff48, 1)` | Direct copy/assignment of a value |
| 1533 | `0x4642d4` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff45, 1)` | Direct copy/assignment of a value |
| 1534 | `0x4642dc` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff46, 1)` | Direct copy/assignment of a value |
| 1535 | `0x4642e0` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff4c, 1)` | Direct copy/assignment of a value |
| 1536 | `0x4642ec` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff47, 1)` | Direct copy/assignment of a value |
| 1537 | `0x4642f4` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff4d, 1)` | Direct copy/assignment of a value |
| 1538 | `0x464308` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff4e, 1)` | Direct copy/assignment of a value |
| 1539 | `0x464310` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff49, 1)` | Direct copy/assignment of a value |
| 1540 | `0x464314` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff4a, 1)` | Direct copy/assignment of a value |
| 1541 | `0x464318` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff4b, 1)` | Direct copy/assignment of a value |
| 1542 | `0x464320` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 1543 | `0x464320` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1544 | `0x464320` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1545 | `0x464324` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1546 | `0x464324` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1547 | `0x464324` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1548 | `0x46432c` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 1549 | `0x46432c` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1550 | `0x46432c` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1551 | `0x464330` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1552 | `0x464330` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1553 | `0x464330` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1554 | `0x464338` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1555 | `0x464338` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1556 | `0x464338` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1557 | `0x46433c` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1558 | `0x46433c` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1559 | `0x46433c` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1560 | `0x464344` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1561 | `0x464344` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1562 | `0x464344` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1563 | `0x464348` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1564 | `0x464348` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1565 | `0x464348` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1566 | `0x46434c` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff4f, 1)` | Direct copy/assignment of a value |
| 1567 | `0x464350` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000122, 8), (const,...` | Direct function call |
| 1568 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x464350` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x464350` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100002ca, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x464350` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x100002de, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x464350` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x464350` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x464350` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x464350` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x464350` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x464350` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x464350` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x100002f2, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x464350` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000306, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x464350` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x464350` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x464350` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x464350` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x464350` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x464350` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x464350` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x1000031a, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x464350` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000032e, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x464350` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x464350` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x464350` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x464350` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x464350` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x464350` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x464350` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000342, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x464350` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000356, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x464350` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x464350` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x464350` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x464350` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x464350` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x464350` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x464350` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x464350` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x464350` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1635 | `0x464350` | **COPY** | `(unique, 0x100002ca, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1636 | `0x464350` | **COPY** | `(unique, 0x100002de, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1637 | `0x464350` | **COPY** | `(unique, 0x100002f2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1638 | `0x464350` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1639 | `0x464350` | **COPY** | `(unique, 0x1000031a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1640 | `0x464350` | **COPY** | `(unique, 0x1000032e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1641 | `0x464350` | **COPY** | `(unique, 0x10000342, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1642 | `0x464350` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1643 | `0x464358` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1644 | `0x464358` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x464358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000242, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x464364` | **CALLOTHER** | `(unique, 0x10000422, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1647 | `0x464364` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| 1648 | `0x464364` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| 1649 | `0x464368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1650 | `0x46436c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1651 | `0x464374` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1652 | `0x464378` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1653 | `0x46437c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1654 | `0x464380` | **CALLOTHER** | `(unique, 0x10000426, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1655 | `0x464380` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff47, 1)` | Zero-extend integer to a larger bit-width |
| 1656 | `0x464380` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| 1657 | `0x464384` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1658 | `0x464388` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1659 | `0x464390` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1660 | `0x464394` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1661 | `0x464398` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1662 | `0x46439c` | **CALLOTHER** | `(unique, 0x1000042a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1663 | `0x46439c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4b, 1)` | Zero-extend integer to a larger bit-width |
| 1664 | `0x46439c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| 1665 | `0x4643a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1666 | `0x4643a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1667 | `0x4643ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1668 | `0x4643b0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1669 | `0x4643b4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1670 | `0x4643b8` | **CALLOTHER** | `(unique, 0x1000042e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1671 | `0x4643b8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4f, 1)` | Zero-extend integer to a larger bit-width |
| 1672 | `0x4643b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| 1673 | `0x4643bc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1674 | `0x4643c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1675 | `0x4643c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1676 | `0x4643cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1677 | `0x4643d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1678 | `0x4643d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1679 | `0x4643dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1680 | `0x4643e4` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1681 | `0x4643e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1682 | `0x4643ec` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1683 | `0x4643f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1684 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(unique, 0x74700, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(unique, 0x74700, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(unique, 0x74700, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(unique, 0x74700, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4643f0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4643f0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4643f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4643f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x464404` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff40, 1)` | Direct copy/assignment of a value |
| 1751 | `0x46440c` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff41, 1)` | Direct copy/assignment of a value |
| 1752 | `0x464414` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff42, 1)` | Direct copy/assignment of a value |
| 1753 | `0x464418` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff44, 1)` | Direct copy/assignment of a value |
| 1754 | `0x464424` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff43, 1)` | Direct copy/assignment of a value |
| 1755 | `0x46442c` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff48, 1)` | Direct copy/assignment of a value |
| 1756 | `0x464434` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff45, 1)` | Direct copy/assignment of a value |
| 1757 | `0x46443c` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff46, 1)` | Direct copy/assignment of a value |
| 1758 | `0x464440` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff4c, 1)` | Direct copy/assignment of a value |
| 1759 | `0x46444c` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff47, 1)` | Direct copy/assignment of a value |
| 1760 | `0x464454` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff4d, 1)` | Direct copy/assignment of a value |
| 1761 | `0x464468` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff4e, 1)` | Direct copy/assignment of a value |
| 1762 | `0x464470` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff49, 1)` | Direct copy/assignment of a value |
| 1763 | `0x464474` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff4a, 1)` | Direct copy/assignment of a value |
| 1764 | `0x464478` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff4b, 1)` | Direct copy/assignment of a value |
| 1765 | `0x464480` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 1766 | `0x464480` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1767 | `0x464480` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1768 | `0x464484` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1769 | `0x464484` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1770 | `0x464484` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1771 | `0x46448c` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 1772 | `0x46448c` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1773 | `0x46448c` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1774 | `0x464490` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1775 | `0x464490` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1776 | `0x464490` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1777 | `0x464498` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1778 | `0x464498` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1779 | `0x464498` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1780 | `0x46449c` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1781 | `0x46449c` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1782 | `0x46449c` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1783 | `0x4644a4` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1784 | `0x4644a4` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1785 | `0x4644a4` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1786 | `0x4644a8` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1787 | `0x4644a8` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1788 | `0x4644a8` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1789 | `0x4644ac` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff4f, 1)` | Direct copy/assignment of a value |
| 1790 | `0x4644b0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000012a, 8), (const,...` | Direct function call |
| 1791 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4644b0` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100002ce, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x100002e2, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x100002f6, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x1000030a, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x1000031e, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000332, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000346, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000035a, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4644b0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4644b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4644b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4644b0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x4644b0` | **COPY** | `(unique, 0x100002ce, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1859 | `0x4644b0` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1860 | `0x4644b0` | **COPY** | `(unique, 0x100002f6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1861 | `0x4644b0` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1862 | `0x4644b0` | **COPY** | `(unique, 0x1000031e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1863 | `0x4644b0` | **COPY** | `(unique, 0x10000332, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1864 | `0x4644b0` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1865 | `0x4644b0` | **COPY** | `(unique, 0x1000035a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1866 | `0x4644b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1867 | `0x4644b8` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x4644b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x4644c4` | **CALLOTHER** | `(unique, 0x10000432, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1870 | `0x4644c4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| 1871 | `0x4644c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000432, 4)` | Type cast without changing bit representation |
| 1872 | `0x4644c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1873 | `0x4644cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1874 | `0x4644d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1875 | `0x4644d8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1876 | `0x4644dc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1877 | `0x4644e0` | **CALLOTHER** | `(unique, 0x10000436, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1878 | `0x4644e0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff47, 1)` | Zero-extend integer to a larger bit-width |
| 1879 | `0x4644e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000436, 4)` | Type cast without changing bit representation |
| 1880 | `0x4644e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1881 | `0x4644e8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1882 | `0x4644f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1883 | `0x4644f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1884 | `0x4644f8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1885 | `0x4644fc` | **CALLOTHER** | `(unique, 0x1000043a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1886 | `0x4644fc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4b, 1)` | Zero-extend integer to a larger bit-width |
| 1887 | `0x4644fc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| 1888 | `0x464500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1889 | `0x464504` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1890 | `0x46450c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1891 | `0x464510` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1892 | `0x464514` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1893 | `0x464518` | **CALLOTHER** | `(unique, 0x1000043e, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1894 | `0x464518` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff4f, 1)` | Zero-extend integer to a larger bit-width |
| 1895 | `0x464518` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| 1896 | `0x46451c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 1897 | `0x464520` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 1898 | `0x464524` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1899 | `0x464530` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1900 | `0x464534` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1901 | `0x464538` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1902 | `0x46453c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1903 | `0x464548` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1904 | `0x46454c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1905 | `0x464550` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1906 | `0x464554` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1907 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(unique, 0x74700, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(unique, 0x74700, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(unique, 0x74700, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(unique, 0x74700, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x464554` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x464554` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x464554` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x464554` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x464554` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x464554` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x464554` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x464554` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x464554` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x464554` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x464554` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x464554` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x464554` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x464554` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x464554` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x464554` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x464554` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x464554` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x464554` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x464554` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x464554` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x464554` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x464554` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x464554` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x464554` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x464554` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x464554` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x464554` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x464554` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x464554` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x464554` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x464554` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x464554` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x464554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x464554` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x464568` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff40, 1)` | Direct copy/assignment of a value |
| 1974 | `0x464570` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff41, 1)` | Direct copy/assignment of a value |
| 1975 | `0x464578` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff42, 1)` | Direct copy/assignment of a value |
| 1976 | `0x46457c` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff44, 1)` | Direct copy/assignment of a value |
| 1977 | `0x464588` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff43, 1)` | Direct copy/assignment of a value |
| 1978 | `0x464590` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff48, 1)` | Direct copy/assignment of a value |
| 1979 | `0x464598` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff45, 1)` | Direct copy/assignment of a value |
| 1980 | `0x4645a0` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff46, 1)` | Direct copy/assignment of a value |
| 1981 | `0x4645a4` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff4c, 1)` | Direct copy/assignment of a value |
| 1982 | `0x4645b0` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff47, 1)` | Direct copy/assignment of a value |
| 1983 | `0x4645b8` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff4d, 1)` | Direct copy/assignment of a value |
| 1984 | `0x4645cc` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff4e, 1)` | Direct copy/assignment of a value |
| 1985 | `0x4645ec` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff49, 1)` | Direct copy/assignment of a value |
| 1986 | `0x4645f0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff4a, 1)` | Direct copy/assignment of a value |
| 1987 | `0x4645f4` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff4b, 1)` | Direct copy/assignment of a value |
| 1988 | `0x4645fc` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 1989 | `0x4645fc` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1990 | `0x4645fc` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1991 | `0x464600` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1992 | `0x464600` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1993 | `0x464600` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1994 | `0x464604` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 1995 | `0x464604` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1996 | `0x464604` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1997 | `0x464608` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1998 | `0x464608` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1999 | `0x464608` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2000 | `0x46460c` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 2001 | `0x46460c` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2002 | `0x46460c` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2003 | `0x464610` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 2004 | `0x464610` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2005 | `0x464610` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2006 | `0x464614` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 2007 | `0x464614` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2008 | `0x464614` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2009 | `0x464618` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 2010 | `0x464618` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2011 | `0x464618` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2012 | `0x46461c` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff4f, 1)` | Direct copy/assignment of a value |
| 2013 | `0x464620` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000132, 8), (const,...` | Direct function call |
| 2014 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x464620` | **INDIRECT** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x464620` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100002d2, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x464620` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x100002e6, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x464620` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x464620` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x464620` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x464620` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x464620` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x464620` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x464620` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x100002fa, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x464620` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x1000030e, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x464620` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x464620` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x464620` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x464620` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x464620` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x464620` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x464620` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000322, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x464620` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000336, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x464620` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x464620` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x464620` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x464620` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x464620` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x464620` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x464620` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000034a, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x464620` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000035e, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x464620` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x464620` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x464620` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x464620` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x464620` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x464620` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x464620` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x464620` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x806, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x464620` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x464620` | **COPY** | `(unique, 0x100002d2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2082 | `0x464620` | **COPY** | `(unique, 0x100002e6, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2083 | `0x464620` | **COPY** | `(unique, 0x100002fa, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2084 | `0x464620` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2085 | `0x464620` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2086 | `0x464620` | **COPY** | `(unique, 0x10000336, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2087 | `0x464620` | **COPY** | `(unique, 0x1000034a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2088 | `0x464620` | **COPY** | `(unique, 0x1000035e, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2089 | `0x464624` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 2090 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff46, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff49, 1)` | `(stack, 0xffffffffffffff49, 1), (stack, 0xffffffffffffff49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 1)` | `(stack, 0xffffffffffffff4a, 1), (stack, 0xffffffffffffff4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4b, 1)` | `(stack, 0xffffffffffffff4b, 1), (stack, 0xffffffffffffff4b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (stack, 0xffffffffffffff4d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 1)` | `(stack, 0xffffffffffffff4e, 1), (stack, 0xffffffffffffff4e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (stack, 0xffffffffffffff4f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 1)` | `(stack, 0xffffffffffffff56, 1), (stack, 0xffffffffffffff56, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff57, 1)` | `(stack, 0xffffffffffffff57, 1), (stack, 0xffffffffffffff57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff59, 1)` | `(stack, 0xffffffffffffff59, 1), (stack, 0xffffffffffffff59, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5a, 1)` | `(stack, 0xffffffffffffff5a, 1), (stack, 0xffffffffffffff5a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5b, 1)` | `(stack, 0xffffffffffffff5b, 1), (stack, 0xffffffffffffff5b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5d, 1)` | `(stack, 0xffffffffffffff5d, 1), (stack, 0xffffffffffffff5d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x464624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5f, 1)` | `(stack, 0xffffffffffffff5f, 1), (stack, 0xffffffffffffff5f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x464624` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x464624` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x464624` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x464628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xb, 8)` | Integer inequality comparison (!=) |
| 2157 | `0x464630` | **CBRANCH** | `` | `(ram, 0x463e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x464630` | **COPY** | `(unique, 0x100002be, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2159 | `0x464660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2160 | `0x464660` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 2161 | `0x464660` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 2162 | `0x464660` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 2163 | `0x464660` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 2164 | `0x464660` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 2165 | `0x464660` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 2166 | `0x464660` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 2167 | `0x464660` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 2168 | `0x464660` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 2169 | `0x464660` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 2170 | `0x464660` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 2171 | `0x464660` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 2172 | `0x464660` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 2173 | `0x464660` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 2174 | `0x464660` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 2175 | `0x464660` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 2176 | `0x464660` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 2177 | `0x464660` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 2178 | `0x464660` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 2179 | `0x464660` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 2180 | `0x464660` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 2181 | `0x464660` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 2182 | `0x464660` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 2183 | `0x464660` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 2184 | `0x464660` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 2185 | `0x464660` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 2186 | `0x464660` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 2187 | `0x464660` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 2188 | `0x464660` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 2189 | `0x464660` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 2190 | `0x464660` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 2191 | `0x464660` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 2192 | `0x464660` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2193 | `0x464660` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar14 | (register, 0x51a0, 4) | ? | — | 787 | 1494 | 707 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 848 | 1800 | 952 |
| fVar13 | (register, 0x5120, 4) | ? | — | 1845 | 8206 | 6361 |
| fVar13 | (register, 0x51a0, 4) | ? | — | 586 | 8192 | 7606 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 957 | 8188 | 7231 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1219 | 8194 | 6975 |
| fVar15 | (register, 0x5120, 4) | ? | — | 908 | 8193 | 7285 |
| fVar15 | (register, 0x5120, 4) | ? | — | 1534 | 8205 | 6671 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 591 | 8202 | 7611 |
| fVar10 | (unique, 0x100002ba, 4) | ? | — | 5127 | 8170 | 3043 |
| fVar10 | (unique, 0x100002be, 4) | ? | — | 5127 | 8171 | 3044 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1757 | 8247 | 6490 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1784 | 8248 | 6464 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1811 | 8249 | 6438 |
| fVar10 | (register, 0x5100, 4) | ? | — | 1529 | 8195 | 6666 |
| fVar10 | (register, 0x5160, 4) | ? | — | 415 | 8049 | 7634 |
| fVar10 | (register, 0x5160, 4) | ? | — | 101 | 8170 | 8069 |
| fVar10 | (register, 0x5160, 4) | ? | — | 1890 | 8191 | 6301 |
| fVar9 | (register, 0x5140, 4) | ? | — | 415 | 8171 | 7756 |
| local_c0 | (unique, 0x74700, 1) | ? | — | 2347 | 6013 | 3666 |
| local_c0 | (unique, 0x74700, 1) | ? | — | 2327 | 6011 | 3684 |
| local_c0 | (unique, 0x74700, 1) | ? | — | 2307 | 6009 | 3702 |
| local_c0 | (unique, 0x74700, 1) | ? | — | 2287 | 6007 | 3720 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 5995 | 5995 | 0 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 5995 | 5996 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 5996 | 5997 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 5997 | 5998 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 5998 | 5999 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 5999 | 6000 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6000 | 6001 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6001 | 6002 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6002 | 6016 | 14 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6003 | 6016 | 13 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6003 | 6004 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6004 | 6015 | 11 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6005 | 6006 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 3869 | 6006 | 2137 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 1010 | 6008 | 4998 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 3068 | 6008 | 2940 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 1315 | 6010 | 4695 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 3080 | 6010 | 2930 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 1626 | 6012 | 4386 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 3092 | 6012 | 2920 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 1943 | 6014 | 4071 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6014 | 6015 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6015 | 6016 | 1 |
| fVar12 | (register, 0x5120, 4) | ? | — | 1224 | 8204 | 6980 |
| fVar12 | (register, 0x5180, 4) | ? | — | 913 | 8203 | 7290 |
| fVar11 | (register, 0x5180, 4) | ? | — | 108 | 8046 | 7938 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 435 | 2214 | 1779 |
| fVar6 | (register, 0x5040, 4) | ? | — | 100 | 8212 | 8112 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6017 | 6017 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6017 | 6018 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6018 | 6019 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6019 | 6020 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6020 | 6021 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6021 | 6022 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6022 | 6023 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6023 | 6024 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6024 | 6038 | 14 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6025 | 6038 | 13 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6025 | 6026 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6026 | 6037 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6027 | 6028 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6028 | 6029 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 1001 | 6030 | 5029 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6030 | 6031 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 1306 | 6032 | 4726 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6032 | 6033 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 1617 | 6034 | 4417 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6034 | 6035 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 1934 | 6036 | 4102 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6036 | 6037 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 6037 | 6038 | 1 |
| fVar8 | (register, 0x5120, 4) | ? | — | 103 | 8048 | 7945 |
| fVar7 | (register, 0x5060, 4) | ? | — | 526 | 601 | 75 |
| fVar7 | (register, 0x5060, 4) | ? | — | 867 | 945 | 78 |
| fVar7 | (register, 0x5060, 4) | ? | — | 1152 | 1256 | 104 |
| fVar7 | (register, 0x5060, 4) | ? | — | 1462 | 1567 | 105 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1840 | 8196 | 6356 |
| fVar3 | (register, 0x5000, 4) | ? | — | 454 | 578 | 124 |
| fVar3 | (register, 0x5000, 4) | ? | — | 793 | 8235 | 7442 |
| fVar3 | (register, 0x5000, 4) | ? | — | 827 | 8236 | 7409 |
| fVar3 | (register, 0x5000, 4) | ? | — | 854 | 8237 | 7383 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1136 | 8239 | 7103 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1163 | 8240 | 7077 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1190 | 8241 | 7051 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1446 | 8243 | 6797 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1473 | 8244 | 6771 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1500 | 8245 | 6745 |
| fVar3 | (register, 0x5000, 4) | ? | — | 1850 | 8250 | 6400 |
| fVar3 | (register, 0x5100, 4) | ? | — | 965 | 8208 | 7243 |
| fVar3 | (register, 0x5120, 4) | ? | — | 620 | 8207 | 7587 |
| fVar3 | (register, 0x5180, 4) | ? | — | 1262 | 8189 | 6927 |
| fVar3 | (register, 0x5180, 4) | ? | — | 1573 | 8190 | 6617 |
| fVar3 | (register, 0x5180, 4) | ? | — | 1898 | 8211 | 6313 |
| local_b9 | (unique, 0x74700, 1) | ? | — | 2348 | 6101 | 3753 |
| local_b9 | (unique, 0x74700, 1) | ? | — | 2328 | 6099 | 3771 |
| local_b9 | (unique, 0x74700, 1) | ? | — | 2308 | 6097 | 3789 |
| local_b9 | (unique, 0x74700, 1) | ? | — | 2288 | 6095 | 3807 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6083 | 6083 | 0 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6083 | 6084 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6084 | 6085 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6085 | 6086 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6086 | 6087 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6087 | 6088 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6088 | 6089 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6089 | 6090 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6090 | 6104 | 14 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6091 | 6104 | 13 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6091 | 6092 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6092 | 6103 | 11 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6093 | 6094 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 3059 | 6094 | 3035 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 1040 | 6096 | 5056 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 3071 | 6096 | 3025 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 1345 | 6098 | 4753 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 3083 | 6098 | 3015 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 1656 | 6100 | 4444 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 3095 | 6100 | 3005 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 1973 | 6102 | 4129 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6102 | 6103 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 6103 | 6104 | 1 |
| local_b8 | (unique, 0x74700, 1) | ? | — | 2349 | 6189 | 3840 |
| local_b8 | (unique, 0x74700, 1) | ? | — | 2329 | 6187 | 3858 |
| local_b8 | (unique, 0x74700, 1) | ? | — | 2309 | 6185 | 3876 |
| local_b8 | (unique, 0x74700, 1) | ? | — | 2289 | 6183 | 3894 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6171 | 6171 | 0 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6171 | 6172 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6172 | 6173 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6173 | 6174 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6174 | 6175 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6175 | 6176 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6176 | 6177 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6177 | 6178 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6178 | 6192 | 14 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6179 | 6192 | 13 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6179 | 6180 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6180 | 6191 | 11 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6181 | 6182 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 3062 | 6182 | 3120 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 1067 | 6184 | 5117 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 3074 | 6184 | 3110 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 1372 | 6186 | 4814 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 3086 | 6186 | 3100 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 1683 | 6188 | 4505 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 3098 | 6188 | 3090 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 2024 | 6190 | 4166 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6190 | 6191 | 1 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | ? | — | 6191 | 6192 | 1 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 435 | 2219 | 1784 |
| fVar5 | (register, 0x5020, 4) | ? | — | 578 | 8234 | 7656 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1117 | 1229 | 112 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1422 | 1539 | 117 |
| fVar5 | (register, 0x5040, 4) | ? | — | 772 | 918 | 146 |
| fVar5 | (register, 0x5060, 4) | ? | — | 1773 | 1883 | 110 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6039 | 6039 | 0 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6039 | 6040 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6040 | 6041 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6041 | 6042 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6042 | 6043 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6043 | 6044 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6044 | 6045 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6045 | 6046 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6046 | 6060 | 14 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6047 | 6060 | 13 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6047 | 6048 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6048 | 6059 | 11 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6049 | 6050 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6050 | 6051 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 1022 | 6052 | 5030 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6052 | 6053 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 1327 | 6054 | 4727 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6054 | 6055 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 1638 | 6056 | 4418 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6056 | 6057 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 1955 | 6058 | 4103 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6058 | 6059 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 6059 | 6060 | 1 |
| fVar4 | (register, 0x5000, 4) | ? | — | 918 | 8238 | 7320 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1229 | 8242 | 7013 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1539 | 8246 | 6707 |
| fVar4 | (register, 0x5020, 4) | ? | — | 478 | 8231 | 7753 |
| fVar4 | (register, 0x5020, 4) | ? | — | 505 | 8232 | 7727 |
| fVar4 | (register, 0x5020, 4) | ? | — | 532 | 8233 | 7701 |
| fVar4 | (register, 0x5020, 4) | ? | — | 1733 | 1850 | 117 |
| fVar4 | (register, 0x5180, 4) | ? | — | 612 | 8187 | 7575 |
| fVar4 | (register, 0x51a0, 4) | ? | — | 1581 | 8210 | 6629 |
| fVar4 | (register, 0x51c0, 4) | ? | — | 1270 | 8209 | 6939 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6061 | 6061 | 0 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6061 | 6062 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6062 | 6063 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6063 | 6064 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6064 | 6065 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6065 | 6066 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6066 | 6067 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6067 | 6068 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6068 | 6082 | 14 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6069 | 6082 | 13 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6069 | 6070 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6070 | 6081 | 11 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6071 | 6072 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6072 | 6073 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 1028 | 6074 | 5046 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6074 | 6075 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 1333 | 6076 | 4743 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6076 | 6077 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 1644 | 6078 | 4434 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6078 | 6079 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 1961 | 6080 | 4119 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6080 | 6081 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 6081 | 6082 | 1 |
| local_b4 | (unique, 0x74700, 1) | ? | — | 2350 | 6277 | 3927 |
| local_b4 | (unique, 0x74700, 1) | ? | — | 2330 | 6275 | 3945 |
| local_b4 | (unique, 0x74700, 1) | ? | — | 2310 | 6273 | 3963 |
| local_b4 | (unique, 0x74700, 1) | ? | — | 2290 | 6271 | 3981 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6259 | 6259 | 0 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6259 | 6260 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6260 | 6261 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6261 | 6262 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6262 | 6263 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6263 | 6264 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6264 | 6265 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6265 | 6266 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6266 | 6280 | 14 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6267 | 6280 | 13 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6267 | 6268 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6268 | 6279 | 11 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6269 | 6270 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 3065 | 6270 | 3205 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 1107 | 6272 | 5165 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 3077 | 6272 | 3195 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 1412 | 6274 | 4862 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 3089 | 6274 | 3185 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 1723 | 6276 | 4553 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 3101 | 6276 | 3175 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 2052 | 6278 | 4226 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6278 | 6279 | 1 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6279 | 6280 | 1 |
| local_b0 | (unique, 0x74700, 1) | ? | — | 2267 | 6357 | 4090 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6347 | 6347 | 0 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6347 | 6348 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6348 | 6349 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6349 | 6350 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6350 | 6351 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6351 | 6352 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6352 | 6353 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6353 | 6354 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6354 | 6368 | 14 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6355 | 6368 | 13 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6355 | 6356 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 3396 | 6367 | 2971 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 665 | 6358 | 5693 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6358 | 6359 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6359 | 6360 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6360 | 6361 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6361 | 6362 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6362 | 6363 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6363 | 6364 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6364 | 6365 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6365 | 6366 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6366 | 6367 | 1 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | ? | — | 6367 | 6368 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6369 | 6369 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6369 | 6370 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6370 | 6371 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6371 | 6372 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6372 | 6373 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6373 | 6374 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6374 | 6375 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6375 | 6376 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6376 | 6390 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6377 | 6390 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6377 | 6378 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6378 | 6389 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 656 | 6380 | 5724 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6380 | 6381 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6381 | 6382 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6382 | 6383 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6383 | 6384 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6384 | 6385 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6385 | 6386 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6386 | 6387 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6387 | 6388 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6388 | 6389 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 6389 | 6390 | 1 |
| local_a9 | (unique, 0x74700, 1) | ? | — | 2268 | 6445 | 4177 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6435 | 6435 | 0 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6435 | 6436 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6436 | 6437 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6437 | 6438 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6438 | 6439 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6439 | 6440 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6440 | 6441 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6441 | 6442 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6442 | 6456 | 14 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6443 | 6456 | 13 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6443 | 6444 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 3399 | 6455 | 3056 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 695 | 6446 | 5751 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6446 | 6447 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6447 | 6448 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6448 | 6449 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6449 | 6450 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6450 | 6451 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6451 | 6452 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6452 | 6453 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6453 | 6454 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6454 | 6455 | 1 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | ? | — | 6455 | 6456 | 1 |
| local_a8 | (unique, 0x74700, 1) | ? | — | 2269 | 6533 | 4264 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6523 | 6523 | 0 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6523 | 6524 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6524 | 6525 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6525 | 6526 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6526 | 6527 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6527 | 6528 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6528 | 6529 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6529 | 6530 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6530 | 6544 | 14 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6531 | 6544 | 13 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6531 | 6532 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 3402 | 6543 | 3141 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 722 | 6534 | 5812 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6534 | 6535 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6535 | 6536 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6536 | 6537 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6537 | 6538 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6538 | 6539 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6539 | 6540 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6540 | 6541 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6541 | 6542 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6542 | 6543 | 1 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | ? | — | 6543 | 6544 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6391 | 6391 | 0 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6391 | 6392 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6392 | 6393 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6393 | 6394 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6394 | 6395 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6395 | 6396 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6396 | 6397 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6397 | 6398 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6398 | 6412 | 14 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6399 | 6412 | 13 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6399 | 6400 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6400 | 6411 | 11 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 677 | 6402 | 5725 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6402 | 6403 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6403 | 6404 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6404 | 6405 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6405 | 6406 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6406 | 6407 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6407 | 6408 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6408 | 6409 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6409 | 6410 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6410 | 6411 | 1 |
| local_ab | (stack, 0xffffffffffffff55, 1) | ? | — | 6411 | 6412 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6413 | 6413 | 0 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6413 | 6414 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6414 | 6415 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6415 | 6416 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6416 | 6417 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6417 | 6418 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6418 | 6419 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6419 | 6420 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6420 | 6434 | 14 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6421 | 6434 | 13 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6421 | 6422 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6422 | 6433 | 11 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 683 | 6424 | 5741 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6424 | 6425 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6425 | 6426 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6426 | 6427 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6427 | 6428 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6428 | 6429 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6429 | 6430 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6430 | 6431 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6431 | 6432 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6432 | 6433 | 1 |
| local_aa | (stack, 0xffffffffffffff56, 1) | ? | — | 6433 | 6434 | 1 |
| local_a4 | (unique, 0x74700, 1) | ? | — | 2270 | 6621 | 4351 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6611 | 6611 | 0 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6611 | 6612 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6612 | 6613 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6613 | 6614 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6614 | 6615 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6615 | 6616 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6616 | 6617 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6617 | 6618 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6618 | 6632 | 14 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6619 | 6632 | 13 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6619 | 6620 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 3405 | 6631 | 3226 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 762 | 6622 | 5860 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6622 | 6623 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6623 | 6624 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6624 | 6625 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6625 | 6626 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6626 | 6627 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6627 | 6628 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6628 | 6629 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6629 | 6630 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6630 | 6631 | 1 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | ? | — | 6631 | 6632 | 1 |
| fromScreen | (register, 0x4008, 8) | ? | — | 8025 | 8230 | 205 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 5113 | 5117 | 4 |
| location | (VARIABLE, 0x10, 8) | ? | — | 5110 | 5121 | 11 |
| selectAlpha | (register, 0x5080, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 8001 | 8022 | 21 |
| uVar1 | (register, 0x40a0, 8) | ? | — | 376 | 440 | 64 |
| alpha | (unique, 0x3cc00, 1) | ? | — | 399 | 5708 | 5309 |
| alpha | (unique, 0x3cc00, 1) | ? | — | 5707 | 5708 | 1 |
| alpha | (register, 0x4040, 1) | ? | — | 5706 | 5708 | 2 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 2058 | 3039 | 981 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 386 | 8040 | 7654 |
| uVar2 | (register, 0x40b8, 8) | ? | — | 330 | 3039 | 2709 |
| texture | (register, 0x40b0, 8) | ? | — | 381 | 435 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromScreen | SelectScreen * | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| location | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| selectAlpha | float | 1 |
| this | RadioSelection * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5160, 4) | 0x463e88 | FLOAT_ADD@0x463edc, COPY@0x463ef4, FLOAT_ADD@0x463f24, FLOAT_ADD@0x46407c |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_b8 | (stack, 0xffffffffffffff4b, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_ba | (stack, 0xffffffffffffff46, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_ba | (stack, 0xffffffffffffff46, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_b4 | (stack, 0xffffffffffffff4f, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_b0 | (stack, 0xffffffffffffff53, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_a9 | (stack, 0xffffffffffffff57, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_a8 | (stack, 0xffffffffffffff5b, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_ab | (stack, 0xffffffffffffff55, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_ab | (stack, 0xffffffffffffff55, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_aa | (stack, 0xffffffffffffff56, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_aa | (stack, 0xffffffffffffff56, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | 0x463e88 | INDIRECT@0x463ec8 |
| local_a4 | (stack, 0xffffffffffffff5f, 1) | 0x464624 | MULTIEQUAL@0x463e88 |
| alpha | (unique, 0x3cc00, 1) | 0x463ec4 | CALL@0x463ec8 |
| uVar2 | (register, 0x40b8, 8) | 0x463e88 | PTRADD@0x463eb8, INT_EQUAL@0x463ebc, INT_EQUAL@0x463ef8, INT_ADD@0x464624 |

### SSA Def-Use Graph

Nodes: 417 | Edges: 959

## Decompiler AST

Nodes: 4396 | Edges: 4395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463ce8 | — |
| block_1 | BlockNode | B1 | 0x463e88 | — |
| block_2 | BlockNode | B2 | 0x463ec4 | — |
| block_3 | BlockNode | B3 | 0x463ec4 | — |
| block_4 | BlockNode | B4 | 0x463f00 | — |
| block_5 | BlockNode | B5 | 0x464624 | — |
| block_6 | BlockNode | B6 | 0x464634 | — |
| stmt_0 | StmtNode | assignment | 0x463d24 | 0 |
| expr_1 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000dc, 4), (const, 0x3f000000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x463d24 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d4, 4), (unique, 0x176400, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x463d24 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d4, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x463d24 | 3 |
| expr_7 | ExprNode | (unique, 0x100000dc, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x463d28 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (unique, 0x100000dc, 4), (const, 0x40000000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x463d2c | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (unique, 0x100000e4, 4), (const, 0x40000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x463d2c | 6 |
| expr_13 | ExprNode | (unique, 0x100000e4, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x463d30 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x41400000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x463d34 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000e4, 4), (const, 0x3f000000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x463d34 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ec, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x463d34 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ec, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | call | 0x463d3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000362, 4) (const, 0xa9, 4), (register, 0x5080, 4), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x463d3c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (unique, 0x10000362, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x463d40 | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x463d40 | 14 |
| expr_29 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x463d44 | 15 |
| expr_31 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x463d44 | 16 |
| expr_33 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x463d50 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x41400000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x463d50 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x463d54 | 19 |
| expr_39 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x463d58 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_42 | StmtNode | store | 0x463d6c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (register, 0x5160, 4) | — | — |
| stmt_44 | StmtNode | store | 0x463d6c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x463d6c | 23 |
| expr_47 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x81, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x463d6c | 24 |
| expr_49 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x83, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x463d6c | 25 |
| expr_51 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x81, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x463d6c | 26 |
| expr_53 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x83, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x463d6c | 27 |
| expr_55 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x81, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x463d6c | 28 |
| expr_57 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x83, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x463d6c | 29 |
| expr_59 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x81, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x463d6c | 30 |
| expr_61 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x83, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x463d6c | 31 |
| expr_63 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x81, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x463d6c | 32 |
| expr_65 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x83, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x463d6c | 33 |
| expr_67 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x81, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x463d6c | 34 |
| expr_69 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x83, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x463d6c | 35 |
| expr_71 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x81, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x463d6c | 36 |
| expr_73 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x83, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x463d6c | 37 |
| expr_75 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x81, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x463d6c | 38 |
| expr_77 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x83, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x463d6c | 39 |
| expr_79 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x81, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x463d6c | 40 |
| expr_81 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x83, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x463d6c | 41 |
| expr_83 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x81, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x463d6c | 42 |
| expr_85 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x83, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x463d6c | 43 |
| expr_87 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x81, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x463d6c | 44 |
| expr_89 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x83, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x463d6c | 45 |
| expr_91 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x463d6c | 46 |
| expr_93 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x463d6c | 47 |
| expr_95 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x81, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x463d6c | 48 |
| expr_97 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x463d6c | 49 |
| expr_99 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x81, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x463d6c | 50 |
| expr_101 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x83, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x463d6c | 51 |
| expr_103 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x463d6c | 52 |
| expr_105 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x83, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x463d6c | 53 |
| expr_107 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x81, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x463d6c | 54 |
| expr_109 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x463d6c | 55 |
| expr_111 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x463d6c | 56 |
| expr_113 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x83, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x463d6c | 57 |
| expr_115 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x81, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x463d6c | 58 |
| expr_117 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x83, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x463d6c | 59 |
| expr_119 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x81, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x463d6c | 60 |
| expr_121 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x83, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x463d6c | 61 |
| expr_123 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x81, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x463d6c | 62 |
| expr_125 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x83, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x463d6c | 63 |
| expr_127 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x463d6c | 64 |
| expr_129 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x83, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x463d6c | 65 |
| expr_131 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x463d6c | 66 |
| expr_133 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x463d6c | 67 |
| expr_135 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x463d6c | 68 |
| expr_137 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x463d6c | 69 |
| expr_139 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x81, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x463d6c | 70 |
| expr_141 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x463d6c | 71 |
| expr_143 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x81, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x463d6c | 72 |
| expr_145 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x463d6c | 73 |
| expr_147 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x81, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x463d6c | 74 |
| expr_149 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x463d6c | 75 |
| expr_151 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x81, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x463d6c | 76 |
| expr_153 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x83, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x463d6c | 77 |
| expr_155 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x81, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x463d6c | 78 |
| expr_157 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x83, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x463d6c | 79 |
| expr_159 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x463d6c | 80 |
| expr_161 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x83, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x463d6c | 81 |
| expr_163 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x81, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x463d6c | 82 |
| expr_165 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x83, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x463d6c | 83 |
| expr_167 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x81, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x463d6c | 84 |
| expr_169 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x83, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x463d6c | 85 |
| expr_171 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x81, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x463d6c | 86 |
| expr_173 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x83, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x463d6c | 87 |
| expr_175 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x81, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x463d6c | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x83, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x463d6c | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x81, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x463d6c | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x83, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x463d6c | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x463d6c | 92 |
| expr_185 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x463d6c | 93 |
| expr_187 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x463d6c | 94 |
| expr_189 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x463d74 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | store | 0x463d74 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x463d74 | 97 |
| expr_195 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x87, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x463d74 | 98 |
| expr_197 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x89, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x463d74 | 99 |
| expr_199 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x87, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x463d74 | 100 |
| expr_201 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x89, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x463d74 | 101 |
| expr_203 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x87, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x463d74 | 102 |
| expr_205 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x89, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x463d74 | 103 |
| expr_207 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x87, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x463d74 | 104 |
| expr_209 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x89, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x463d74 | 105 |
| expr_211 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x87, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x463d74 | 106 |
| expr_213 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x89, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x463d74 | 107 |
| expr_215 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x87, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x463d74 | 108 |
| expr_217 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x89, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x463d74 | 109 |
| expr_219 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x87, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x463d74 | 110 |
| expr_221 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x89, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x463d74 | 111 |
| expr_223 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x87, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x463d74 | 112 |
| expr_225 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x89, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x463d74 | 113 |
| expr_227 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x87, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x463d74 | 114 |
| expr_229 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x89, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x463d74 | 115 |
| expr_231 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x87, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x463d74 | 116 |
| expr_233 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x89, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x463d74 | 117 |
| expr_235 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x87, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x463d74 | 118 |
| expr_237 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x89, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x463d74 | 119 |
| expr_239 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x87, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x463d74 | 120 |
| expr_241 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x89, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x463d74 | 121 |
| expr_243 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x87, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x463d74 | 122 |
| expr_245 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x89, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x463d74 | 123 |
| expr_247 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x87, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x463d74 | 124 |
| expr_249 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x89, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x463d74 | 125 |
| expr_251 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x87, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x463d74 | 126 |
| expr_253 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x89, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x463d74 | 127 |
| expr_255 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x87, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x463d74 | 128 |
| expr_257 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x89, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x463d74 | 129 |
| expr_259 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x87, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x463d74 | 130 |
| expr_261 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x89, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x463d74 | 131 |
| expr_263 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x87, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x463d74 | 132 |
| expr_265 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x89, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x463d74 | 133 |
| expr_267 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x87, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x463d74 | 134 |
| expr_269 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x89, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x463d74 | 135 |
| expr_271 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x87, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x463d74 | 136 |
| expr_273 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x89, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x463d74 | 137 |
| expr_275 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x87, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x463d74 | 138 |
| expr_277 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x89, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x463d74 | 139 |
| expr_279 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x87, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x463d74 | 140 |
| expr_281 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x89, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x463d74 | 141 |
| expr_283 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x87, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x463d74 | 142 |
| expr_285 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x89, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x463d74 | 143 |
| expr_287 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x87, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x463d74 | 144 |
| expr_289 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x89, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x463d74 | 145 |
| expr_291 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x87, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x463d74 | 146 |
| expr_293 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x89, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x463d74 | 147 |
| expr_295 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x87, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x463d74 | 148 |
| expr_297 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x89, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x463d74 | 149 |
| expr_299 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x87, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x463d74 | 150 |
| expr_301 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x89, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x463d74 | 151 |
| expr_303 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x87, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x463d74 | 152 |
| expr_305 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x89, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x463d74 | 153 |
| expr_307 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x87, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x463d74 | 154 |
| expr_309 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x89, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x463d74 | 155 |
| expr_311 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x87, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x463d74 | 156 |
| expr_313 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x89, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x463d74 | 157 |
| expr_315 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x87, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x463d74 | 158 |
| expr_317 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x89, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x463d74 | 159 |
| expr_319 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x87, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x463d74 | 160 |
| expr_321 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x89, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x463d74 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x87, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x463d74 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x89, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x463d74 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x87, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x463d74 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x89, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x463d74 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x463d74 | 166 |
| expr_333 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x463d74 | 167 |
| expr_335 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x463d74 | 168 |
| expr_337 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x463d78 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_340 | StmtNode | call | 0x463d7c | 170 |
| expr_341 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000036e, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x463d7c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x92, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x463d7c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x92, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x463d7c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x92, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x463d7c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x92, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x463d7c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x92, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x463d7c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x92, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x463d7c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x92, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x463d7c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x463d7c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 1) (stack, 0xffffffffffffff48, 1), (const, 0x92, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x463d7c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff49, 1) (stack, 0xffffffffffffff49, 1), (const, 0x92, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x463d7c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff4a, 1) (stack, 0xffffffffffffff4a, 1), (const, 0x92, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x463d7c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff4b, 1) (stack, 0xffffffffffffff4b, 1), (const, 0x92, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x463d7c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff4c, 1) (stack, 0xffffffffffffff4c, 1), (const, 0x92, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x463d7c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff4d, 1) (stack, 0xffffffffffffff4d, 1), (const, 0x92, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x463d7c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff4e, 1) (stack, 0xffffffffffffff4e, 1), (const, 0x92, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x463d7c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff4f, 1) (stack, 0xffffffffffffff4f, 1), (const, 0x92, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x463d7c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (const, 0x92, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x463d7c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff51, 1) (stack, 0xffffffffffffff51, 1), (const, 0x92, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x463d7c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff52, 1) (stack, 0xffffffffffffff52, 1), (const, 0x92, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x463d7c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff53, 1) (stack, 0xffffffffffffff53, 1), (const, 0x92, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x463d7c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x92, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x463d7c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff55, 1) (stack, 0xffffffffffffff55, 1), (const, 0x92, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x463d7c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff56, 1) (stack, 0xffffffffffffff56, 1), (const, 0x92, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x463d7c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff57, 1) (stack, 0xffffffffffffff57, 1), (const, 0x92, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x463d7c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 1) (stack, 0xffffffffffffff58, 1), (const, 0x92, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x463d7c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff59, 1) (stack, 0xffffffffffffff59, 1), (const, 0x92, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x463d7c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff5a, 1) (stack, 0xffffffffffffff5a, 1), (const, 0x92, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x463d7c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff5b, 1) (stack, 0xffffffffffffff5b, 1), (const, 0x92, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x463d7c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x92, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x463d7c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff5d, 1) (stack, 0xffffffffffffff5d, 1), (const, 0x92, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x463d7c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x92, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x463d7c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff5f, 1) (stack, 0xffffffffffffff5f, 1), (const, 0x92, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x463d7c | 203 |
| expr_407 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x92, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x463d7c | 204 |
| expr_409 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x92, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x463d7c | 205 |
| expr_411 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x92, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x463d7c | 206 |
| expr_413 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x92, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x463d7c | 207 |
| expr_415 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x92, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x463d7c | 208 |
| expr_417 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x92, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x463d7c | 209 |
| expr_419 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x92, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x463d7c | 210 |
| expr_421 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x92, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x463d7c | 211 |
| expr_423 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x92, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x463d7c | 212 |
| expr_425 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x92, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x463d7c | 213 |
| expr_427 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x92, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x463d7c | 214 |
| expr_429 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x92, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x463d7c | 215 |
| expr_431 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x92, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x463d7c | 216 |
| expr_433 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x92, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x463d7c | 217 |
| expr_435 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x92, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x463d7c | 218 |
| expr_437 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x92, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x463d7c | 219 |
| expr_439 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x92, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x463d7c | 220 |
| expr_441 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x92, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x463d7c | 221 |
| expr_443 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x92, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x463d7c | 222 |
| expr_445 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x92, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x463d7c | 223 |
| expr_447 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x92, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x463d7c | 224 |
| expr_449 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x92, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x463d7c | 225 |
| expr_451 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x92, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x463d7c | 226 |
| expr_453 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x92, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x463d7c | 227 |
| expr_455 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x92, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x463d7c | 228 |
| expr_457 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x92, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x463d7c | 229 |
| expr_459 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x92, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x463d7c | 230 |
| expr_461 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x92, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x463d7c | 231 |
| expr_463 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x92, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x463d7c | 232 |
| expr_465 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x92, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x463d7c | 233 |
| expr_467 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x92, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x463d7c | 234 |
| expr_469 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x92, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x463d7c | 235 |
| expr_471 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x92, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x463d7c | 236 |
| expr_473 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x92, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x463d7c | 237 |
| expr_475 | ExprNode | (unique, 0x10000366, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x463d7c | 238 |
| expr_477 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x463d80 | 239 |
| expr_479 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x4, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x463d80 | 240 |
| expr_481 | ExprNode | (unique, 0x10000376, 8) (unique, 0x23700, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x463d80 | 241 |
| expr_483 | ExprNode | (register, 0x4000, 8) (unique, 0x1000037e, 8) | — | — |
| stmt_484 | StmtNode | call | 0x463d94 | 242 |
| expr_485 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_486 | StmtNode | assignment | 0x463d94 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x9d, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x463d94 | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x9d, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x463d94 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x9d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463d24 | (unique, 0x176400, 4) = float_mult((unique, 0x100000dc, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000dc, 4), (const, 0x3f000000, 4) | inferred |
| 1 | 0x463d24 | (register, 0x5000, 4) = float_add((unique, 0x100000d4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x100000d4, 4), (unique, 0x176400, 4) | inferred |
| 2 | 0x463d24 | (unique, 0x100000d4, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (unique, 0x100000d4, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 3 | 0x463d24 | (unique, 0x100000dc, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 4 | 0x463d28 | (register, 0x5040, 4) = float_add((unique, 0x100000dc, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (unique, 0x100000dc, 4), (const, 0x40000000, 4) | inferred |
| 5 | 0x463d2c | (register, 0x5080, 4) = float_add((unique, 0x100000e4, 4), (const, 0x40000000, 4)) | (register, 0x5080, 4) | (unique, 0x100000e4, 4), (const, 0x40000000, 4) | inferred |
| 6 | 0x463d2c | (unique, 0x100000e4, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (unique, 0x100000e4, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 7 | 0x463d30 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x41400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x41400000, 4) | inferred |
| 8 | 0x463d34 | (unique, 0x176400, 4) = float_mult((unique, 0x100000e4, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000e4, 4), (const, 0x3f000000, 4) | inferred |
| 9 | 0x463d34 | (register, 0x5020, 4) = float_add((unique, 0x100000ec, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x100000ec, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x463d34 | (unique, 0x100000ec, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (unique, 0x100000ec, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 11 | 0x463d3c | (unique, 0x10000362, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x10000362, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x463d3c | (register, 0x5040, 4) = cast((unique, 0x10000362, 4)) | (register, 0x5040, 4) | (unique, 0x10000362, 4) | inferred |
| 13 | 0x463d40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0xc0c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0xc0c00000, 4) | inferred |
| 14 | 0x463d40 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 15 | 0x463d44 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 16 | 0x463d44 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 17 | 0x463d50 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41400000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41400000, 4) | inferred |
| 18 | 0x463d50 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x463d54 | (register, 0x5180, 4) = float_add((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 20 | 0x463d58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 21 | 0x463d6c | *((unique, 0x1000015a, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (register, 0x5160, 4) | exact |
| 22 | 0x463d6c | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 23 | 0x463d6c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x81, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x81, 4) | inferred |
| 24 | 0x463d6c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x83, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x83, 4) | inferred |
| 25 | 0x463d6c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x81, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x81, 4) | inferred |
| 26 | 0x463d6c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x83, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x83, 4) | inferred |
| 27 | 0x463d6c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x81, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x81, 4) | inferred |
| 28 | 0x463d6c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x83, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x83, 4) | inferred |
| 29 | 0x463d6c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x81, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x81, 4) | inferred |
| 30 | 0x463d6c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x83, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x83, 4) | inferred |
| 31 | 0x463d6c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x81, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x81, 4) | inferred |
| 32 | 0x463d6c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x83, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x83, 4) | inferred |
| 33 | 0x463d6c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x81, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x81, 4) | inferred |
| 34 | 0x463d6c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x83, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x83, 4) | inferred |
| 35 | 0x463d6c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x81, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x81, 4) | inferred |
| 36 | 0x463d6c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x83, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x83, 4) | inferred |
| 37 | 0x463d6c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x81, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x81, 4) | inferred |
| 38 | 0x463d6c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x83, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x83, 4) | inferred |
| 39 | 0x463d6c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x81, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x81, 4) | inferred |
| 40 | 0x463d6c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x83, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x83, 4) | inferred |
| 41 | 0x463d6c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x81, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x81, 4) | inferred |
| 42 | 0x463d6c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x83, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x83, 4) | inferred |
| 43 | 0x463d6c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x81, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x81, 4) | inferred |
| 44 | 0x463d6c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x83, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x83, 4) | inferred |
| 45 | 0x463d6c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x81, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x81, 4) | inferred |
| 46 | 0x463d6c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x83, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x83, 4) | inferred |
| 47 | 0x463d6c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x81, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x81, 4) | inferred |
| 48 | 0x463d6c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x83, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x83, 4) | inferred |
| 49 | 0x463d6c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x81, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x81, 4) | inferred |
| 50 | 0x463d6c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x83, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x83, 4) | inferred |
| 51 | 0x463d6c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x81, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x81, 4) | inferred |
| 52 | 0x463d6c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x83, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x83, 4) | inferred |
| 53 | 0x463d6c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x81, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x81, 4) | inferred |
| 54 | 0x463d6c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x83, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x83, 4) | inferred |
| 55 | 0x463d6c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x81, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x81, 4) | inferred |
| 56 | 0x463d6c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x83, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x83, 4) | inferred |
| 57 | 0x463d6c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x81, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x81, 4) | inferred |
| 58 | 0x463d6c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x83, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x83, 4) | inferred |
| 59 | 0x463d6c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x81, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x81, 4) | inferred |
| 60 | 0x463d6c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x83, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x83, 4) | inferred |
| 61 | 0x463d6c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x81, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x81, 4) | inferred |
| 62 | 0x463d6c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x83, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x83, 4) | inferred |
| 63 | 0x463d6c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x81, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x81, 4) | inferred |
| 64 | 0x463d6c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x83, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x83, 4) | inferred |
| 65 | 0x463d6c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x81, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x81, 4) | inferred |
| 66 | 0x463d6c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x83, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x83, 4) | inferred |
| 67 | 0x463d6c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x81, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x81, 4) | inferred |
| 68 | 0x463d6c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x83, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x83, 4) | inferred |
| 69 | 0x463d6c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x81, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x81, 4) | inferred |
| 70 | 0x463d6c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x83, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x83, 4) | inferred |
| 71 | 0x463d6c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x81, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x81, 4) | inferred |
| 72 | 0x463d6c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x83, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x83, 4) | inferred |
| 73 | 0x463d6c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x81, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x81, 4) | inferred |
| 74 | 0x463d6c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x83, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x83, 4) | inferred |
| 75 | 0x463d6c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x81, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x81, 4) | inferred |
| 76 | 0x463d6c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x83, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x83, 4) | inferred |
| 77 | 0x463d6c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x81, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x81, 4) | inferred |
| 78 | 0x463d6c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x83, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x83, 4) | inferred |
| 79 | 0x463d6c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x81, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x81, 4) | inferred |
| 80 | 0x463d6c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x83, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x83, 4) | inferred |
| 81 | 0x463d6c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x81, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x81, 4) | inferred |
| 82 | 0x463d6c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x83, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x83, 4) | inferred |
| 83 | 0x463d6c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x81, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x81, 4) | inferred |
| 84 | 0x463d6c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x83, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x83, 4) | inferred |
| 85 | 0x463d6c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x81, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x81, 4) | inferred |
| 86 | 0x463d6c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x83, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x83, 4) | inferred |
| 87 | 0x463d6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x81, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x81, 4) | inferred |
| 88 | 0x463d6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x83, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x83, 4) | inferred |
| 89 | 0x463d6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x81, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x81, 4) | inferred |
| 90 | 0x463d6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 91 | 0x463d6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 92 | 0x463d6c | (unique, 0x1000015a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x463d6c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 94 | 0x463d6c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 95 | 0x463d74 | *((unique, 0x1000017a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (register, 0x5000, 4) | exact |
| 96 | 0x463d74 | *((unique, 0x282500, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5180, 4) | exact |
| 97 | 0x463d74 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x87, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x87, 4) | inferred |
| 98 | 0x463d74 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x89, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x89, 4) | inferred |
| 99 | 0x463d74 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x87, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x87, 4) | inferred |
| 100 | 0x463d74 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x89, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x89, 4) | inferred |
| 101 | 0x463d74 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x87, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x87, 4) | inferred |
| 102 | 0x463d74 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x89, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x89, 4) | inferred |
| 103 | 0x463d74 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x87, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x87, 4) | inferred |
| 104 | 0x463d74 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x89, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x89, 4) | inferred |
| 105 | 0x463d74 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x87, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x87, 4) | inferred |
| 106 | 0x463d74 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x89, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x89, 4) | inferred |
| 107 | 0x463d74 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x87, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x87, 4) | inferred |
| 108 | 0x463d74 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x89, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x89, 4) | inferred |
| 109 | 0x463d74 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x87, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x87, 4) | inferred |
| 110 | 0x463d74 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x89, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x89, 4) | inferred |
| 111 | 0x463d74 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x87, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x87, 4) | inferred |
| 112 | 0x463d74 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x89, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x89, 4) | inferred |
| 113 | 0x463d74 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x87, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x87, 4) | inferred |
| 114 | 0x463d74 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x89, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x89, 4) | inferred |
| 115 | 0x463d74 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x87, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x87, 4) | inferred |
| 116 | 0x463d74 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x89, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x89, 4) | inferred |
| 117 | 0x463d74 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x87, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x87, 4) | inferred |
| 118 | 0x463d74 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x89, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x89, 4) | inferred |
| 119 | 0x463d74 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x87, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x87, 4) | inferred |
| 120 | 0x463d74 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x89, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x89, 4) | inferred |
| 121 | 0x463d74 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x87, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x87, 4) | inferred |
| 122 | 0x463d74 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x89, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x89, 4) | inferred |
| 123 | 0x463d74 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x87, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x87, 4) | inferred |
| 124 | 0x463d74 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x89, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x89, 4) | inferred |
| 125 | 0x463d74 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x87, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x87, 4) | inferred |
| 126 | 0x463d74 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x89, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x89, 4) | inferred |
| 127 | 0x463d74 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x87, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x87, 4) | inferred |
| 128 | 0x463d74 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x89, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x89, 4) | inferred |
| 129 | 0x463d74 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x87, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x87, 4) | inferred |
| 130 | 0x463d74 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x89, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x89, 4) | inferred |
| 131 | 0x463d74 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x87, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x87, 4) | inferred |
| 132 | 0x463d74 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x89, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x89, 4) | inferred |
| 133 | 0x463d74 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x87, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x87, 4) | inferred |
| 134 | 0x463d74 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x89, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x89, 4) | inferred |
| 135 | 0x463d74 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x87, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x87, 4) | inferred |
| 136 | 0x463d74 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x89, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x89, 4) | inferred |
| 137 | 0x463d74 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x87, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x87, 4) | inferred |
| 138 | 0x463d74 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x89, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x89, 4) | inferred |
| 139 | 0x463d74 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x87, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x87, 4) | inferred |
| 140 | 0x463d74 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x89, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x89, 4) | inferred |
| 141 | 0x463d74 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x87, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x87, 4) | inferred |
| 142 | 0x463d74 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x89, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x89, 4) | inferred |
| 143 | 0x463d74 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x87, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x87, 4) | inferred |
| 144 | 0x463d74 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x89, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x89, 4) | inferred |
| 145 | 0x463d74 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x87, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x87, 4) | inferred |
| 146 | 0x463d74 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x89, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x89, 4) | inferred |
| 147 | 0x463d74 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x87, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x87, 4) | inferred |
| 148 | 0x463d74 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x89, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x89, 4) | inferred |
| 149 | 0x463d74 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x87, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x87, 4) | inferred |
| 150 | 0x463d74 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x89, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x89, 4) | inferred |
| 151 | 0x463d74 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x87, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x87, 4) | inferred |
| 152 | 0x463d74 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x89, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x89, 4) | inferred |
| 153 | 0x463d74 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x87, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x87, 4) | inferred |
| 154 | 0x463d74 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x89, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x89, 4) | inferred |
| 155 | 0x463d74 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x87, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x87, 4) | inferred |
| 156 | 0x463d74 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x89, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x89, 4) | inferred |
| 157 | 0x463d74 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x87, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x87, 4) | inferred |
| 158 | 0x463d74 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x89, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x89, 4) | inferred |
| 159 | 0x463d74 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x87, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x87, 4) | inferred |
| 160 | 0x463d74 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x89, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x89, 4) | inferred |
| 161 | 0x463d74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x87, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x87, 4) | inferred |
| 162 | 0x463d74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x89, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x89, 4) | inferred |
| 163 | 0x463d74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x87, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x87, 4) | inferred |
| 164 | 0x463d74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x89, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x89, 4) | inferred |
| 165 | 0x463d74 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 166 | 0x463d74 | (unique, 0x1000017a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x463d74 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 168 | 0x463d74 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 169 | 0x463d78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 170 | 0x463d7c | (ram, 0x327980, 8)((unique, 0x1000036e, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000036e, 8), (const, 0x0, 1), (cons... | inferred |
| 171 | 0x463d7c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x92, 4) | inferred |
| 172 | 0x463d7c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x92, 4) | inferred |
| 173 | 0x463d7c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x92, 4) | inferred |
| 174 | 0x463d7c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x92, 4) | inferred |
| 175 | 0x463d7c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x92, 4) | inferred |
| 176 | 0x463d7c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x92, 4) | inferred |
| 177 | 0x463d7c | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x92, 4) | inferred |
| 178 | 0x463d7c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x92, 4) | inferred |
| 179 | 0x463d7c | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x92, 4) | inferred |
| 180 | 0x463d7c | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x92, 4) | inferred |
| 181 | 0x463d7c | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x92, 4) | inferred |
| 182 | 0x463d7c | (stack, 0xffffffffffffff4b, 1) = indirect((stack, 0xffffffffffffff4b, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff4b, 1) | (stack, 0xffffffffffffff4b, 1), (const, 0x92, 4) | inferred |
| 183 | 0x463d7c | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x92, 4) | inferred |
| 184 | 0x463d7c | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0x92, 4) | inferred |
| 185 | 0x463d7c | (stack, 0xffffffffffffff4e, 1) = indirect((stack, 0xffffffffffffff4e, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff4e, 1) | (stack, 0xffffffffffffff4e, 1), (const, 0x92, 4) | inferred |
| 186 | 0x463d7c | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0x92, 4) | inferred |
| 187 | 0x463d7c | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x92, 4) | inferred |
| 188 | 0x463d7c | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0x92, 4) | inferred |
| 189 | 0x463d7c | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0x92, 4) | inferred |
| 190 | 0x463d7c | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x92, 4) | inferred |
| 191 | 0x463d7c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x92, 4) | inferred |
| 192 | 0x463d7c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x92, 4) | inferred |
| 193 | 0x463d7c | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x92, 4) | inferred |
| 194 | 0x463d7c | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x92, 4) | inferred |
| 195 | 0x463d7c | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x92, 4) | inferred |
| 196 | 0x463d7c | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x92, 4) | inferred |
| 197 | 0x463d7c | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x92, 4) | inferred |
| 198 | 0x463d7c | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x92, 4) | inferred |
| 199 | 0x463d7c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x92, 4) | inferred |
| 200 | 0x463d7c | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x92, 4) | inferred |
| 201 | 0x463d7c | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x92, 4) | inferred |
| 202 | 0x463d7c | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x92, 4) | inferred |
| 203 | 0x463d7c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x92, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x92, 4) | inferred |
| 204 | 0x463d7c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x92, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x92, 4) | inferred |
| 205 | 0x463d7c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x92, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x92, 4) | inferred |
| 206 | 0x463d7c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x92, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x92, 4) | inferred |
| 207 | 0x463d7c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x92, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x92, 4) | inferred |
| 208 | 0x463d7c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x92, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x92, 4) | inferred |
| 209 | 0x463d7c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x92, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x92, 4) | inferred |
| 210 | 0x463d7c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x92, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x92, 4) | inferred |
| 211 | 0x463d7c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x92, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x92, 4) | inferred |
| 212 | 0x463d7c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x92, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x92, 4) | inferred |
| 213 | 0x463d7c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x92, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x92, 4) | inferred |
| 214 | 0x463d7c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x92, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x92, 4) | inferred |
| 215 | 0x463d7c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x92, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x92, 4) | inferred |
| 216 | 0x463d7c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x92, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x92, 4) | inferred |
| 217 | 0x463d7c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x92, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x92, 4) | inferred |
| 218 | 0x463d7c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x92, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x92, 4) | inferred |
| 219 | 0x463d7c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x92, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x92, 4) | inferred |
| 220 | 0x463d7c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x92, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x92, 4) | inferred |
| 221 | 0x463d7c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x92, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x92, 4) | inferred |
| 222 | 0x463d7c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x92, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x92, 4) | inferred |
| 223 | 0x463d7c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x92, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x92, 4) | inferred |
| 224 | 0x463d7c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x92, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x92, 4) | inferred |
| 225 | 0x463d7c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x92, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x92, 4) | inferred |
| 226 | 0x463d7c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x92, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x92, 4) | inferred |
| 227 | 0x463d7c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x92, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x92, 4) | inferred |
| 228 | 0x463d7c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x92, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x92, 4) | inferred |
| 229 | 0x463d7c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x92, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x92, 4) | inferred |
| 230 | 0x463d7c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x92, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x92, 4) | inferred |
| 231 | 0x463d7c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x92, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x92, 4) | inferred |
| 232 | 0x463d7c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x92, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x92, 4) | inferred |
| 233 | 0x463d7c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x92, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x92, 4) | inferred |
| 234 | 0x463d7c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x92, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x92, 4) | inferred |
| 235 | 0x463d7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x92, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x92, 4) | inferred |
| 236 | 0x463d7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x92, 4) | inferred |
| 237 | 0x463d7c | (unique, 0x10000366, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000366, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 238 | 0x463d7c | (unique, 0x1000036e, 8) = cast((unique, 0x10000366, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8) | inferred |
| 239 | 0x463d80 | (unique, 0x1000037e, 8) = int_or((unique, 0x10000376, 8), (const, 0x4, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x4, 8) | inferred |
| 240 | 0x463d80 | (unique, 0x10000376, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000376, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x463d80 | (register, 0x4000, 8) = cast((unique, 0x1000037e, 8)) | (register, 0x4000, 8) | (unique, 0x1000037e, 8) | inferred |
| 242 | 0x463d94 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 243 | 0x463d94 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x9d, 4) | inferred |
| 244 | 0x463d94 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x9d, 4) | inferred |
| 245 | 0x463d94 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x9d, 4) | inferred |
| 246 | 0x463d94 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x9d, 4) | inferred |
| 247 | 0x463d94 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x9d, 4) | inferred |
| 248 | 0x463d94 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x9d, 4) | inferred |
| 249 | 0x463d94 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x9d, 4) | inferred |
| 250 | 0x463d94 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x9d, 4) | inferred |
| 251 | 0x463d94 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x9d, 4) | inferred |
| 252 | 0x463d94 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0x9d, 4) | inferred |
| 253 | 0x463d94 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0x9d, 4) | inferred |
| 254 | 0x463d94 | (stack, 0xffffffffffffff4b, 1) = indirect((stack, 0xffffffffffffff4b, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff4b, 1) | (stack, 0xffffffffffffff4b, 1), (const, 0x9d, 4) | inferred |
| 255 | 0x463d94 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0x9d, 4) | inferred |
| 256 | 0x463d94 | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0x9d, 4) | inferred |
| 257 | 0x463d94 | (stack, 0xffffffffffffff4e, 1) = indirect((stack, 0xffffffffffffff4e, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff4e, 1) | (stack, 0xffffffffffffff4e, 1), (const, 0x9d, 4) | inferred |
| 258 | 0x463d94 | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0x9d, 4) | inferred |
| 259 | 0x463d94 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0x9d, 4) | inferred |
| 260 | 0x463d94 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0x9d, 4) | inferred |
| 261 | 0x463d94 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0x9d, 4) | inferred |
| 262 | 0x463d94 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0x9d, 4) | inferred |
| 263 | 0x463d94 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x9d, 4) | inferred |
| 264 | 0x463d94 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0x9d, 4) | inferred |
| 265 | 0x463d94 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0x9d, 4) | inferred |
| 266 | 0x463d94 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0x9d, 4) | inferred |
| 267 | 0x463d94 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0x9d, 4) | inferred |
| 268 | 0x463d94 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0x9d, 4) | inferred |
| 269 | 0x463d94 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0x9d, 4) | inferred |
| 270 | 0x463d94 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0x9d, 4) | inferred |
| 271 | 0x463d94 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x9d, 4) | inferred |
| 272 | 0x463d94 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0x9d, 4) | inferred |
| 273 | 0x463d94 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x9d, 4) | inferred |
| 274 | 0x463d94 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0x9d, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0x9d, 4) | inferred |
| 275 | 0x463d94 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x9d, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x9d, 4) | inferred |
| 276 | 0x463d94 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x9d, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x9d, 4) | inferred |
| 277 | 0x463d94 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x9d, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x9d, 4) | inferred |
| 278 | 0x463d94 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x9d, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x9d, 4) | inferred |
| 279 | 0x463d94 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x9d, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x9d, 4) | inferred |
| 280 | 0x463d94 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x9d, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x9d, 4) | inferred |
| 281 | 0x463d94 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x9d, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x9d, 4) | inferred |
| 282 | 0x463d94 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x9d, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x9d, 4) | inferred |
| 283 | 0x463d94 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x9d, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x9d, 4) | inferred |
| 284 | 0x463d94 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x9d, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x9d, 4) | inferred |
| 285 | 0x463d94 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x9d, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x9d, 4) | inferred |
| 286 | 0x463d94 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x9d, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x9d, 4) | inferred |
| 287 | 0x463d94 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x9d, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x9d, 4) | inferred |
| 288 | 0x463d94 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x9d, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x9d, 4) | inferred |
| 289 | 0x463d94 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x9d, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x9d, 4) | inferred |
| 290 | 0x463d94 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x9d, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x9d, 4) | inferred |
| 291 | 0x463d94 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x9d, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x9d, 4) | inferred |
| 292 | 0x463d94 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x9d, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x9d, 4) | inferred |
| 293 | 0x463d94 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x9d, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x9d, 4) | inferred |
| 294 | 0x463d94 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x9d, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x9d, 4) | inferred |
| 295 | 0x463d94 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x9d, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x9d, 4) | inferred |
| 296 | 0x463d94 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x9d, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x9d, 4) | inferred |
| 297 | 0x463d94 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x9d, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x9d, 4) | inferred |
| 298 | 0x463d94 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x9d, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x9d, 4) | inferred |
| 299 | 0x463d94 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x9d, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x9d, 4) | inferred |
| 300 | 0x463d94 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x9d, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x9d, 4) | inferred |
| 301 | 0x463d94 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x9d, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x9d, 4) | inferred |
| 302 | 0x463d94 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x9d, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x9d, 4) | inferred |
| 303 | 0x463d94 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x9d, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x9d, 4) | inferred |
| 304 | 0x463d94 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x9d, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x9d, 4) | inferred |
| 305 | 0x463d94 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x9d, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x9d, 4) | inferred |
| 306 | 0x463d94 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x9d, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x9d, 4) | inferred |
| 307 | 0x463d94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9d, 4) | inferred |
| 308 | 0x463d94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9d, 4) | inferred |
| 309 | 0x463d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 310 | 0x463dac | (ram, 0x327980, 8)((unique, 0x1000038e, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0x60, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000038e, 8), (const, 0xf0, 1), (con... | inferred |
| 311 | 0x463dac | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xb2, 4) | inferred |
| 312 | 0x463dac | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xb2, 4) | inferred |
| 313 | 0x463dac | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xb2, 4) | inferred |
| 314 | 0x463dac | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xb2, 4) | inferred |
| 315 | 0x463dac | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xb2, 4) | inferred |
| 316 | 0x463dac | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0xb2, 4) | inferred |
| 317 | 0x463dac | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0xb2, 4) | inferred |
| 318 | 0x463dac | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xb2, 4) | inferred |
| 319 | 0x463dac | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xb2, 4) | inferred |
| 320 | 0x463dac | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xb2, 4) | inferred |
| 321 | 0x463dac | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xb2, 4) | inferred |
| 322 | 0x463dac | (stack, 0xffffffffffffff4b, 1) = indirect((stack, 0xffffffffffffff4b, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff4b, 1) | (stack, 0xffffffffffffff4b, 1), (const, 0xb2, 4) | inferred |
| 323 | 0x463dac | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0xb2, 4) | inferred |
| 324 | 0x463dac | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0xb2, 4) | inferred |
| 325 | 0x463dac | (stack, 0xffffffffffffff4e, 1) = indirect((stack, 0xffffffffffffff4e, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff4e, 1) | (stack, 0xffffffffffffff4e, 1), (const, 0xb2, 4) | inferred |
| 326 | 0x463dac | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0xb2, 4) | inferred |
| 327 | 0x463dac | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xb2, 4) | inferred |
| 328 | 0x463dac | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0xb2, 4) | inferred |
| 329 | 0x463dac | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xb2, 4) | inferred |
| 330 | 0x463dac | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xb2, 4) | inferred |
| 331 | 0x463dac | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xb2, 4) | inferred |
| 332 | 0x463dac | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xb2, 4) | inferred |
| 333 | 0x463dac | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0xb2, 4) | inferred |
| 334 | 0x463dac | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0xb2, 4) | inferred |
| 335 | 0x463dac | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0xb2, 4) | inferred |
| 336 | 0x463dac | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0xb2, 4) | inferred |
| 337 | 0x463dac | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0xb2, 4) | inferred |
| 338 | 0x463dac | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0xb2, 4) | inferred |
| 339 | 0x463dac | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xb2, 4) | inferred |
| 340 | 0x463dac | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0xb2, 4) | inferred |
| 341 | 0x463dac | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0xb2, 4) | inferred |
| 342 | 0x463dac | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0xb2, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0xb2, 4) | inferred |
| 343 | 0x463dac | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xb2, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xb2, 4) | inferred |
| 344 | 0x463dac | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xb2, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xb2, 4) | inferred |
| 345 | 0x463dac | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xb2, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xb2, 4) | inferred |
| 346 | 0x463dac | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xb2, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xb2, 4) | inferred |
| 347 | 0x463dac | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xb2, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xb2, 4) | inferred |
| 348 | 0x463dac | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xb2, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xb2, 4) | inferred |
| 349 | 0x463dac | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xb2, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xb2, 4) | inferred |
| 350 | 0x463dac | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xb2, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xb2, 4) | inferred |
| 351 | 0x463dac | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xb2, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xb2, 4) | inferred |
| 352 | 0x463dac | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xb2, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xb2, 4) | inferred |
| 353 | 0x463dac | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xb2, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xb2, 4) | inferred |
| 354 | 0x463dac | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xb2, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xb2, 4) | inferred |
| 355 | 0x463dac | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xb2, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xb2, 4) | inferred |
| 356 | 0x463dac | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xb2, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xb2, 4) | inferred |
| 357 | 0x463dac | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xb2, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xb2, 4) | inferred |
| 358 | 0x463dac | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xb2, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xb2, 4) | inferred |
| 359 | 0x463dac | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xb2, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xb2, 4) | inferred |
| 360 | 0x463dac | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xb2, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xb2, 4) | inferred |
| 361 | 0x463dac | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xb2, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xb2, 4) | inferred |
| 362 | 0x463dac | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xb2, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xb2, 4) | inferred |
| 363 | 0x463dac | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xb2, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xb2, 4) | inferred |
| 364 | 0x463dac | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xb2, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xb2, 4) | inferred |
| 365 | 0x463dac | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xb2, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xb2, 4) | inferred |
| 366 | 0x463dac | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xb2, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xb2, 4) | inferred |
| 367 | 0x463dac | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xb2, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xb2, 4) | inferred |
| 368 | 0x463dac | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xb2, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xb2, 4) | inferred |
| 369 | 0x463dac | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xb2, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xb2, 4) | inferred |
| 370 | 0x463dac | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xb2, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xb2, 4) | inferred |
| 371 | 0x463dac | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xb2, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xb2, 4) | inferred |
| 372 | 0x463dac | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xb2, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xb2, 4) | inferred |
| 373 | 0x463dac | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xb2, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xb2, 4) | inferred |
| 374 | 0x463dac | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xb2, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xb2, 4) | inferred |
| 375 | 0x463dac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb2, 4) | inferred |
| 376 | 0x463dac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb2, 4) | inferred |
| 377 | 0x463dac | (unique, 0x10000386, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000386, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 378 | 0x463dac | (unique, 0x1000038e, 8) = cast((unique, 0x10000386, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000386, 8) | inferred |
| 379 | 0x463db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 380 | 0x463dc4 | (ram, 0x327980, 8)((unique, 0x1000039e, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0x60, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000039e, 8), (const, 0xf0, 1), (con... | inferred |
| 381 | 0x463dc4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xc7, 4) | inferred |
| 382 | 0x463dc4 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xc7, 4) | inferred |
| 383 | 0x463dc4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xc7, 4) | inferred |
| 384 | 0x463dc4 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xc7, 4) | inferred |
| 385 | 0x463dc4 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xc7, 4) | inferred |
| 386 | 0x463dc4 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0xc7, 4) | inferred |
| 387 | 0x463dc4 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0xc7, 4) | inferred |
| 388 | 0x463dc4 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xc7, 4) | inferred |
| 389 | 0x463dc4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xc7, 4) | inferred |
| 390 | 0x463dc4 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xc7, 4) | inferred |
| 391 | 0x463dc4 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xc7, 4) | inferred |
| 392 | 0x463dc4 | (stack, 0xffffffffffffff4b, 1) = indirect((stack, 0xffffffffffffff4b, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff4b, 1) | (stack, 0xffffffffffffff4b, 1), (const, 0xc7, 4) | inferred |
| 393 | 0x463dc4 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0xc7, 4) | inferred |
| 394 | 0x463dc4 | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0xc7, 4) | inferred |
| 395 | 0x463dc4 | (stack, 0xffffffffffffff4e, 1) = indirect((stack, 0xffffffffffffff4e, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff4e, 1) | (stack, 0xffffffffffffff4e, 1), (const, 0xc7, 4) | inferred |
| 396 | 0x463dc4 | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0xc7, 4) | inferred |
| 397 | 0x463dc4 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xc7, 4) | inferred |
| 398 | 0x463dc4 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0xc7, 4) | inferred |
| 399 | 0x463dc4 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xc7, 4) | inferred |
| 400 | 0x463dc4 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xc7, 4) | inferred |
| 401 | 0x463dc4 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xc7, 4) | inferred |
| 402 | 0x463dc4 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xc7, 4) | inferred |
| 403 | 0x463dc4 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0xc7, 4) | inferred |
| 404 | 0x463dc4 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0xc7, 4) | inferred |
| 405 | 0x463dc4 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0xc7, 4) | inferred |
| 406 | 0x463dc4 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0xc7, 4) | inferred |
| 407 | 0x463dc4 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0xc7, 4) | inferred |
| 408 | 0x463dc4 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0xc7, 4) | inferred |
| 409 | 0x463dc4 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xc7, 4) | inferred |
| 410 | 0x463dc4 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0xc7, 4) | inferred |
| 411 | 0x463dc4 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0xc7, 4) | inferred |
| 412 | 0x463dc4 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0xc7, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0xc7, 4) | inferred |
| 413 | 0x463dc4 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xc7, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xc7, 4) | inferred |
| 414 | 0x463dc4 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xc7, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xc7, 4) | inferred |
| 415 | 0x463dc4 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xc7, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xc7, 4) | inferred |
| 416 | 0x463dc4 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xc7, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xc7, 4) | inferred |
| 417 | 0x463dc4 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xc7, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xc7, 4) | inferred |
| 418 | 0x463dc4 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xc7, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xc7, 4) | inferred |
| 419 | 0x463dc4 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xc7, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xc7, 4) | inferred |
| 420 | 0x463dc4 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xc7, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xc7, 4) | inferred |
| 421 | 0x463dc4 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xc7, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xc7, 4) | inferred |
| 422 | 0x463dc4 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xc7, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xc7, 4) | inferred |
| 423 | 0x463dc4 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xc7, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xc7, 4) | inferred |
| 424 | 0x463dc4 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xc7, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xc7, 4) | inferred |
| 425 | 0x463dc4 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xc7, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xc7, 4) | inferred |
| 426 | 0x463dc4 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xc7, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xc7, 4) | inferred |
| 427 | 0x463dc4 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xc7, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xc7, 4) | inferred |
| 428 | 0x463dc4 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xc7, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xc7, 4) | inferred |
| 429 | 0x463dc4 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xc7, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xc7, 4) | inferred |
| 430 | 0x463dc4 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xc7, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xc7, 4) | inferred |
| 431 | 0x463dc4 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xc7, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xc7, 4) | inferred |
| 432 | 0x463dc4 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xc7, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xc7, 4) | inferred |
| 433 | 0x463dc4 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xc7, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xc7, 4) | inferred |
| 434 | 0x463dc4 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xc7, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xc7, 4) | inferred |
| 435 | 0x463dc4 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xc7, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xc7, 4) | inferred |
| 436 | 0x463dc4 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xc7, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xc7, 4) | inferred |
| 437 | 0x463dc4 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xc7, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xc7, 4) | inferred |
| 438 | 0x463dc4 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xc7, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xc7, 4) | inferred |
| 439 | 0x463dc4 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xc7, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xc7, 4) | inferred |
| 440 | 0x463dc4 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xc7, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xc7, 4) | inferred |
| 441 | 0x463dc4 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xc7, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xc7, 4) | inferred |
| 442 | 0x463dc4 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xc7, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xc7, 4) | inferred |
| 443 | 0x463dc4 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xc7, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xc7, 4) | inferred |
| 444 | 0x463dc4 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xc7, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xc7, 4) | inferred |
| 445 | 0x463dc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc7, 4) | inferred |
| 446 | 0x463dc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc7, 4) | inferred |
| 447 | 0x463dc4 | (unique, 0x10000396, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000396, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 448 | 0x463dc4 | (unique, 0x1000039e, 8) = cast((unique, 0x10000396, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8) | inferred |
| 449 | 0x463dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 450 | 0x463ddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 451 | 0x463de0 | (ram, 0x327980, 8)((unique, 0x100003ae, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x100003ae, 8), (const, 0xff, 1), (con... | inferred |
| 452 | 0x463de0 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xe1, 4) | inferred |
| 453 | 0x463de0 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xe1, 4) | inferred |
| 454 | 0x463de0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xe1, 4) | inferred |
| 455 | 0x463de0 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xe1, 4) | inferred |
| 456 | 0x463de0 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xe1, 4) | inferred |
| 457 | 0x463de0 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0xe1, 4) | inferred |
| 458 | 0x463de0 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0xe1, 4) | inferred |
| 459 | 0x463de0 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xe1, 4) | inferred |
| 460 | 0x463de0 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xe1, 4) | inferred |
| 461 | 0x463de0 | (stack, 0xffffffffffffff49, 1) = indirect((stack, 0xffffffffffffff49, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff49, 1) | (stack, 0xffffffffffffff49, 1), (const, 0xe1, 4) | inferred |
| 462 | 0x463de0 | (stack, 0xffffffffffffff4a, 1) = indirect((stack, 0xffffffffffffff4a, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4a, 1) | (stack, 0xffffffffffffff4a, 1), (const, 0xe1, 4) | inferred |
| 463 | 0x463de0 | (stack, 0xffffffffffffff4b, 1) = indirect((stack, 0xffffffffffffff4b, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4b, 1) | (stack, 0xffffffffffffff4b, 1), (const, 0xe1, 4) | inferred |
| 464 | 0x463de0 | (stack, 0xffffffffffffff4c, 1) = indirect((stack, 0xffffffffffffff4c, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4c, 1) | (stack, 0xffffffffffffff4c, 1), (const, 0xe1, 4) | inferred |
| 465 | 0x463de0 | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0xe1, 4) | inferred |
| 466 | 0x463de0 | (stack, 0xffffffffffffff4e, 1) = indirect((stack, 0xffffffffffffff4e, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4e, 1) | (stack, 0xffffffffffffff4e, 1), (const, 0xe1, 4) | inferred |
| 467 | 0x463de0 | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0xe1, 4) | inferred |
| 468 | 0x463de0 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xe1, 4) | inferred |
| 469 | 0x463de0 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0xe1, 4) | inferred |
| 470 | 0x463de0 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xe1, 4) | inferred |
| 471 | 0x463de0 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xe1, 4) | inferred |
| 472 | 0x463de0 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xe1, 4) | inferred |
| 473 | 0x463de0 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xe1, 4) | inferred |
| 474 | 0x463de0 | (stack, 0xffffffffffffff56, 1) = indirect((stack, 0xffffffffffffff56, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff56, 1) | (stack, 0xffffffffffffff56, 1), (const, 0xe1, 4) | inferred |
| 475 | 0x463de0 | (stack, 0xffffffffffffff57, 1) = indirect((stack, 0xffffffffffffff57, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff57, 1) | (stack, 0xffffffffffffff57, 1), (const, 0xe1, 4) | inferred |
| 476 | 0x463de0 | (stack, 0xffffffffffffff58, 1) = indirect((stack, 0xffffffffffffff58, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff58, 1) | (stack, 0xffffffffffffff58, 1), (const, 0xe1, 4) | inferred |
| 477 | 0x463de0 | (stack, 0xffffffffffffff59, 1) = indirect((stack, 0xffffffffffffff59, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff59, 1) | (stack, 0xffffffffffffff59, 1), (const, 0xe1, 4) | inferred |
| 478 | 0x463de0 | (stack, 0xffffffffffffff5a, 1) = indirect((stack, 0xffffffffffffff5a, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5a, 1) | (stack, 0xffffffffffffff5a, 1), (const, 0xe1, 4) | inferred |
| 479 | 0x463de0 | (stack, 0xffffffffffffff5b, 1) = indirect((stack, 0xffffffffffffff5b, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5b, 1) | (stack, 0xffffffffffffff5b, 1), (const, 0xe1, 4) | inferred |
| 480 | 0x463de0 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xe1, 4) | inferred |
| 481 | 0x463de0 | (stack, 0xffffffffffffff5d, 1) = indirect((stack, 0xffffffffffffff5d, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5d, 1) | (stack, 0xffffffffffffff5d, 1), (const, 0xe1, 4) | inferred |
| 482 | 0x463de0 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0xe1, 4) | inferred |
| 483 | 0x463de0 | (stack, 0xffffffffffffff5f, 1) = indirect((stack, 0xffffffffffffff5f, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff5f, 1) | (stack, 0xffffffffffffff5f, 1), (const, 0xe1, 4) | inferred |
| 484 | 0x463de0 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xe1, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xe1, 4) | inferred |
| 485 | 0x463de0 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xe1, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xe1, 4) | inferred |
| 486 | 0x463de0 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xe1, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xe1, 4) | inferred |
| 487 | 0x463de0 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xe1, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xe1, 4) | inferred |
| 488 | 0x463de0 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xe1, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xe1, 4) | inferred |
| 489 | 0x463de0 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xe1, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xe1, 4) | inferred |
| 490 | 0x463de0 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xe1, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xe1, 4) | inferred |
| 491 | 0x463de0 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xe1, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xe1, 4) | inferred |
| 492 | 0x463de0 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xe1, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xe1, 4) | inferred |
| 493 | 0x463de0 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xe1, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xe1, 4) | inferred |
| 494 | 0x463de0 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xe1, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xe1, 4) | inferred |
| 495 | 0x463de0 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xe1, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xe1, 4) | inferred |
| 496 | 0x463de0 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xe1, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xe1, 4) | inferred |
| 497 | 0x463de0 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xe1, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xe1, 4) | inferred |
| 498 | 0x463de0 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xe1, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xe1, 4) | inferred |
| 499 | 0x463de0 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xe1, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xe1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -191 | local_bf | undefined1 | local | 0 | 0 | 0 |
| -190 | local_be | undefined1 | local | 0 | 0 | 0 |
| -189 | local_bd | undefined1 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined1 | local | 0 | 0 | 0 |
| -187 | local_bb | undefined1 | local | 0 | 0 | 0 |
| -186 | local_ba | undefined1 | local | 0 | 0 | 0 |
| -185 | local_b9 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -183 | local_b7 | undefined1 | local | 0 | 0 | 0 |
| -182 | local_b6 | undefined1 | local | 0 | 0 | 0 |
| -181 | local_b5 | undefined1 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined1 | local | 0 | 0 | 0 |
| -179 | local_b3 | undefined1 | local | 0 | 0 | 0 |
| -178 | local_b2 | undefined1 | local | 0 | 0 | 0 |
| -177 | local_b1 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -175 | local_af | undefined1 | local | 0 | 0 | 0 |
| -174 | local_ae | undefined1 | local | 0 | 0 | 0 |
| -173 | local_ad | undefined1 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined1 | local | 0 | 0 | 0 |
| -171 | local_ab | undefined1 | local | 0 | 0 | 0 |
| -170 | local_aa | undefined1 | local | 0 | 0 | 0 |
| -169 | local_a9 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -167 | local_a7 | undefined1 | local | 0 | 0 | 0 |
| -166 | local_a6 | undefined1 | local | 0 | 0 | 0 |
| -165 | local_a5 | undefined1 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -163 | local_a3 | undefined1 | local | 0 | 0 | 0 |
| -162 | local_a2 | undefined1 | local | 0 | 0 | 0 |
| -161 | local_a1 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x463ce8\n0x463e84"]
    BB1["Block 1\n0x463e88\n0x463ec4"]
    BB2["Block 2\n0x463ec4\n0x463ec4"]
    BB3["Block 3\n0x463ec4\n0x463efc"]
    BB4["Block 4\n0x463f00\n0x464620"]
    BB5["Block 5\n0x464624\n0x464630"]
    BB6["Block 6\n0x464634\n0x464660"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463ce8 | 0x463e84 | 0 | 1 |
| 1 | 0x463e88 | 0x463ec4 | 2 | 2 |
| 2 | 0x463ec4 | 0x463ec4 | 1 | 1 |
| 3 | 0x463ec4 | 0x463efc | 2 | 2 |
| 4 | 0x463f00 | 0x464620 | 1 | 1 |
| 5 | 0x464624 | 0x464630 | 2 | 2 |
| 6 | 0x464634 | 0x464660 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x463ce8\n0x463e87"]
    BB1["Block 1\n0x463e88\n0x463eff"]
    BB2["Block 2\n0x463f00\n0x464623"]
    BB3["Block 3\n0x464624\n0x464633"]
    BB4["Block 4\n0x464634\n0x464663"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463ce8 | 0x463e87 | 104 |
| 1 | 0x463e88 | 0x463eff | 30 |
| 2 | 0x463f00 | 0x464623 | 457 |
| 3 | 0x464624 | 0x464633 | 4 |
| 4 | 0x464634 | 0x464663 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromScreen | SelectScreen * |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | location | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | selectAlpha | float |
| parameter | this | RadioSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31a610, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    None_callee[""]
    Render -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    Render -->|"call"| DrawSprite_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Render -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Render -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Render -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Render -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Render -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x463d3c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463d7c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463d94` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463dac` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463dc4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463de0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463df8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463e10` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463e28` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x463ec8` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x31a610` | `0x463ef4` | No | Yes | DrawSprite |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x463f10` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x463f2c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x463f48` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x463f6c` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x463fac` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x46406c` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464084` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4640a0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4640bc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4640ec` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x464130` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x4641f0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464204` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464220` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x46423c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464258` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x464290` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x464350` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464364` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464380` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x46439c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4643b8` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4643f0` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x4644b0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4644c4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4644e0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4644fc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x464518` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x464554` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x464620` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ed40` | — | — | INDIRECTION | No | Yes |
| `0x8a8940` | — | — | DATA | No | Yes |
| `0x926220` | — | — | DATA | No | Yes |

## Class Context: `RadioSelection`

```mermaid
classDiagram
    class RadioSelection {
        SettingSelection super_SettingSelection
        RwTexture *[12] radioTex
        CVector2D ul
        CVector2D lr
        RadioSelection()
        ~RadioSelection()
        RadioSelection()
        ~RadioSelection()
        ~RadioSelection()
    }
    note "No inheritance relations found"
```

