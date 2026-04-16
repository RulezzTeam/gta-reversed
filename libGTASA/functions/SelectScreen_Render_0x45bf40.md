# Function: `Render`

> **Qualified Name:** `SelectScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45bf40` |
| **Signature** | `void Render(SelectScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 357 |
| **Body Range** | `0x45bf40` .. `0x45c4d3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1893
DWARF DIE: 2d4f1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(SelectScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45bf40
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void Render(SelectScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: SetScissor @ 0x330480 | CWidget
 * CALLEE: OS_TimeAccurate @ 0x3208d0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: ? @ (register, 0x40d0, 8) | (global)
 * TYPE: float | float
 * TYPE: ulong | ulong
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
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: _func_int * | _func_int
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: SelectScreen * | SelectScreen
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
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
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
 */

/* MobileMenu.cpp:1893
   DWARF DIE: 2d4f1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(SelectScreen * this, int stackPos) */

void __thiscall SelectScreen::Render(SelectScreen *this,int stackPos)

{
  GxtChar *text;
  char *Ident;
  ulong uVar1;
  MenuSelection *pMVar2;
  _func_int *p_Var3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar4;
  undefined8 extraout_d0_01;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector2D position;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c8;
  uchar local_c4;
  uchar local_c3;
  uchar local_c2;
  byte local_c1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c0;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_bc;
  CRect local_b8;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_a4;
  CVector2D CVar15;
  
                    /* Unresolved local var: CRect RectScissor@[???]
                       Unresolved local var: float yCoord@[???] */
  Ident = this->titleTag;
  CRGBA::CRGBA((CRGBA *)&local_a4.field_0,0xf0,0xf0,0xf0,0xff);
  (*(this->super_MenuScreen)._vptr_MenuScreen[0xc])(this);
  (*(this->super_MenuScreen)._vptr_MenuScreen[0xd])(this);
  (*(this->super_MenuScreen)._vptr_MenuScreen[0xc])(this);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  fVar12 = extraout_s0 - extraout_s0_00;
  text = CText::Get(&TheText,Ident);
  local_b8.left = (float)local_a4;
  fVar6 = 38.0;
  CVar15.y = 38.0;
  CVar15.x = fVar12;
  position.x = (float)extraout_d0;
  position.y = 30.0;
  CVar15 = MenuScreen::DrawTextDirect
                     (&this->super_MenuScreen,text,TA_Left,0,(RwRGBA)SUB84(&local_b8,0),true,
                      position,CVar15,false,(int *)0x0);
  fVar9 = CVar15.y;
  CFont::RenderFontBuffer();
  (*(this->super_MenuScreen)._vptr_MenuScreen[0x13])(this);
  local_b8.top = fVar9;
  local_b8.left = extraout_s0_01;
  local_b8.bottom = fVar6;
  local_b8.right = fVar12;
  CWidget::SetScissor(&local_b8);
  (*(this->super_MenuScreen)._vptr_MenuScreen[0x10])(this);
  (*(this->super_MenuScreen)._vptr_MenuScreen[0xf])(this);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???] */
  if ((this->items).numEntries != 0) {
    fVar9 = extraout_s0_02 + extraout_s0_03;
    uVar1 = 0;
    do {
      uVar11 = (ulong)(uint)fVar9;
                    /* Begin: lexical_block_1_1
                       Unresolved local var: float ySize@[???]
                       Unresolved local var: float fDialogAlpha@[???] */
      (*(this->super_MenuScreen)._vptr_MenuScreen[0x11])(this,uVar1 & 0xffffffff);
      fVar9 = (float)extraout_d0_00;
      if (((uVar1 == (this->items).numEntries - 1) && ((long)uVar1 < 8)) &&
         (this->renderLastAtBottom != false)) {
        (*(this->super_MenuScreen)._vptr_MenuScreen[0x12])(this);
        uVar11 = (ulong)(uint)(extraout_s0_04 + fVar9 * -1.5);
      }
      fVar12 = 1.0;
      if ((bInputDialogActive == '\x01') && (fVar12 = 0.0, uVar1 == (uint)this->selectedItem)) {
        dVar4 = OS_TimeAccurate();
        fVar12 = sinf((float)(dVar4 * 4.0));
        fVar12 = (fVar12 * 0.5 + 0.5) * 0.67 + 0.33;
      }
      fVar6 = (this->selected).dataPtr[uVar1];
      fVar10 = (float)uVar11;
      if (fVar6 != 0.0) {
                    /* Begin: lexical_block_1_1_2
                       Unresolved local var: CRGBA[4] colors@[DW_OP_breg31(sp): +24] */
        CRGBA::CRGBA((CRGBA *)&local_c8.field_0,0xf0,0xf0,0xf0,(UInt8)(int)(fVar12 * fVar6 * 255.0))
        ;
        CRGBA::CRGBA((CRGBA *)((ulong)&local_c8 | 4),0xf0,0xf0,0xf0,
                     (UInt8)(int)(fVar12 * (this->selected).dataPtr[uVar1] * 255.0));
                    /* Begin: inline float * operator[](OSArray<float> * this, uint index) */
        CRGBA::CRGBA((CRGBA *)&local_c0.field_0,0xf0,0xf0,0xf0,
                     (UInt8)(int)(fVar12 * (this->selected).dataPtr[uVar1] * 127.0));
        CRGBA::CRGBA((CRGBA *)&local_bc.field_0,0xf0,0xf0,0xf0,
                     (UInt8)(int)(fVar12 * (this->selected).dataPtr[uVar1] * 127.0));
        (*(this->super_MenuScreen)._vptr_MenuScreen[0xc])(this);
        (*(this->super_MenuScreen)._vptr_MenuScreen[0xd])(this);
                    /* Begin: inline void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr,
                       CRGBA * col) */
        fVar6 = (this->super_MenuScreen).opacity;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
        fVar12 = (float)NEON_ucvtf((uint)local_c8.field_0.alpha);
        local_c8.field_0.alpha = (RwUInt8)(int)(fVar6 * fVar12);
        fVar12 = (float)NEON_ucvtf((uint)local_c1);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
        fVar8 = (float)RsGlobal.screenHeight;
        fVar5 = (float)NEON_ucvtf((uint)local_c0.field_0.alpha);
        local_c1 = (byte)(int)(fVar6 * fVar12);
        fVar13 = (float)RsGlobal.screenWidth * 0.5 + ((extraout_s0_06 + -320.0) * fVar8) / 480.0;
        fVar12 = (float)NEON_ucvtf((uint)local_bc.field_0.alpha);
        local_c0.field_0.alpha = (RwUInt8)(int)(fVar6 * fVar5);
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
        fVar5 = (float)RsGlobal.screenWidth * 0.5 +
                ((extraout_s0_05 + -5.0 + -320.0) * fVar8) / 480.0;
        fVar14 = ((fVar10 + 4.0) * fVar8) / 480.0;
        local_bc.field_0.alpha = (RwUInt8)(int)(fVar6 * fVar12);
        fVar12 = ((fVar9 + fVar10 + -4.0) * fVar8) / 480.0;
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].r = local_c8.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].g = local_c8.field_0.green;
        maVertices[0].b = local_c8.field_0.blue;
        maVertices[1].r = local_c4;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[0].a = local_c8.field_0.alpha;
        maVertices[2].r = local_c0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
        maVertices[1].g = local_c3;
        maVertices[1].b = local_c2;
        maVertices[3].r = local_bc.field_0.red;
        maVertices[1].a = local_c1;
        maVertices[3].g = local_bc.field_0.green;
        maVertices[2].g = local_c0.field_0.green;
        maVertices[1].s = 1.0;
        maVertices[1].t = 0.0;
        maVertices[3].b = local_bc.field_0.blue;
        maVertices[2].b = local_c0.field_0.blue;
        maVertices[2].a = local_c0.field_0.alpha;
        maVertices[0].z = 1.0;
        maVertices[0].rhw = 1.0;
        maVertices[0].s = 0.0;
        maVertices[0].t = 0.0;
        maVertices[1].z = 1.0;
        maVertices[1].rhw = 1.0;
        maVertices[2].z = 1.0;
        maVertices[2].rhw = 1.0;
        maVertices[2].s = 0.0;
        maVertices[2].t = 1.0;
        maVertices[3].z = 1.0;
        maVertices[3].rhw = 1.0;
        maVertices[3].s = 1.0;
        maVertices[3].t = 1.0;
        maVertices[3].a = local_bc.field_0.alpha;
        maVertices[0].x = fVar5;
        maVertices[0].y = fVar14;
        maVertices[1].x = fVar13;
        maVertices[1].y = fVar14;
        maVertices[2].x = fVar5;
        maVertices[2].y = fVar12;
        maVertices[3].x = fVar13;
        maVertices[3].y = fVar12;
        RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
      }
      fVar9 = fVar9 + fVar10;
      pMVar2 = (this->items).dataPtr[uVar1];
      p_Var3 = pMVar2->_vptr_MenuSelection[2];
      (*(this->super_MenuScreen)._vptr_MenuScreen[0xc])(this);
      (*(this->super_MenuScreen)._vptr_MenuScreen[0xd])(this);
      (*(this->super_MenuScreen)._vptr_MenuScreen[0xc])(this);
      uVar7 = 0x3f800000;
      if (uVar1 != (uint)this->selectedItem) {
        uVar7 = 0;
      }
      (*p_Var3)(extraout_d0_01,uVar11,(ulong)(uint)((extraout_s0_07 - extraout_s0_08) + -10.0),
                extraout_d0_00,uVar7,pMVar2,this);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (this->items).numEntries);
  }
  CFont::RenderFontBuffer();
  local_b8.left = 0.0;
  local_b8.top = 0.0;
  local_b8.right = 0.0;
  local_b8.bottom = 0.0;
  CWidget::SetScissor(&local_b8);
                    /* Begin: inline void Render(MenuScreen * this, int stackPos) */
  if ((this->super_MenuScreen).hasBack != false) {
    (*(this->super_MenuScreen)._vptr_MenuScreen[10])(this,1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45bf40` | **SUBPIECE** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff48, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x45bf74` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x45bf74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45bf78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45bf8c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000048f, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 5 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45bf8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x45bf8c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45bf8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x45bf8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x45bf8c` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x45bf8c` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 60 | `0x45bf90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 61 | `0x45bf90` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x45bf90` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x45bf98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x45bf98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x45bf9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x45bf9c` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x45bf9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45bf9c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45bf9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x45bf9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45bfa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 121 | `0x45bfa0` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x45bfa0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x45bfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x45bfac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x45bfb0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x45bfb0` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x45bfb0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45bfb0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x45bfb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45bfb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x45bfb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 181 | `0x45bfb4` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x45bfb4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x45bfc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x45bfc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x45bfc4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 186 | `0x45bfc4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x45bfc4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x45bfc4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x45bfc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x45bfc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x45bfd4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 241 | `0x45bfd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000017e, 8), (register, 0x40a0, 8)` | Direct function call |
| 242 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x45bfd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x45bfd8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x45bfd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x45bfd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x45bfd8` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x45bfe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x45bfec` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 298 | `0x45bfec` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000497, 4)` | Direct copy/assignment of a value |
| 299 | `0x45bfec` | **CAST** | `(unique, 0x10000497, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 300 | `0x45bff4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42180000, 4)` | Direct copy/assignment of a value |
| 301 | `0x45c018` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x32be50, 8), (unique, 0x1000049f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 302 | `0x45c018` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 303 | `0x45c018` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 304 | `0x45c018` | **SUBPIECE** | `(unique, 0x1000049b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x45c018` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x45c018` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x45c018` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x45c018` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x45c018` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x45c018` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x45c018` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x45c018` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x45c018` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x45c018` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x45c018` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x45c018` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x45c018` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x45c018` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45c018` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x45c018` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x45c018` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x45c018` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x45c018` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x45c018` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x45c018` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45c018` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45c018` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x45c018` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x45c018` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x42180000, 4)` | Direct copy/assignment of a value |
| 362 | `0x45c018` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 363 | `0x45c018` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 364 | `0x45c018` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 365 | `0x45c018` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 366 | `0x45c01c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 367 | `0x45c01c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x45c01c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x45c01c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x45c01c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x45c01c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x45c01c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x45c01c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x45c020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 423 | `0x45c020` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x45c020` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x45c028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x45c028` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x45c02c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 428 | `0x45c02c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x45c02c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x45c02c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x45c02c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x45c02c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x45c02c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x45c02c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x45c02c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x45c030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x45c034` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 486 | `0x45c034` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 487 | `0x45c034` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 488 | `0x45c038` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 489 | `0x45c038` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 490 | `0x45c038` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 491 | `0x45c03c` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x23700, 8)` | Direct function call |
| 492 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x45c03c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x45c03c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x45c03c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x45c03c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x45c040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 546 | `0x45c040` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x45c040` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x45c048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x45c048` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x45c04c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 551 | `0x45c04c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x45c04c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x45c04c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x45c04c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x45c04c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x45c050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 606 | `0x45c050` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x45c050` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x45c05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x45c05c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x45c060` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 611 | `0x45c060` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x45c060` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x45c060` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x45c060` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x45c060` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x45c060` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x45c060` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x45c060` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x45c060` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x45c060` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x45c060` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x45c060` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x45c060` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x45c060` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x45c060` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x45c060` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x45c060` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x45c060` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x45c060` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x45c060` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x45c060` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x45c064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 666 | `0x45c064` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x45c064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x45c068` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 669 | `0x45c068` | **CBRANCH** | `` | `(ram, 0x45c478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 670 | `0x45c070` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 671 | `0x45c070` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x100004b7, 4)` | Zero-extend integer to a larger bit-width |
| 672 | `0x45c070` | **CAST** | `(unique, 0x100004b7, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| 673 | `0x45c0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x45c0b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 675 | `0x45c0bc` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 676 | `0x45c0bc` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 677 | `0x45c0cc` | **INT_OR** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (const, 0x4, 8)` | Bitwise OR |
| 678 | `0x45c0cc` | **CAST** | `(unique, 0x100004a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 679 | `0x45c0cc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100004af, 8)` | Type cast without changing bit representation |
| 680 | `0x45c0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x45c0dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x45c0e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 683 | `0x45c0e4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x45c0e4` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(register, 0x5100, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff46, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x45c0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x45c0e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x45c0e4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x45c0e4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x45c0ec` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 741 | `0x45c0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x45c0f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x45c0f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 744 | `0x45c0f4` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x45c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x45c0f4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x45c0f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x45c0f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x45c0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 799 | `0x45c0f8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x45c0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x45c100` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 802 | `0x45c100` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 803 | `0x45c104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 804 | `0x45c108` | **CBRANCH** | `` | `(ram, 0x45c134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 805 | `0x45c108` | **SUBPIECE** | `(register, 0x5120, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x45c110` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100004bb, 8), (const, 0x8, 8)` | Signed integer less-than (<) |
| 807 | `0x45c110` | **CBRANCH** | `` | `(ram, 0x45c134, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 808 | `0x45c110` | **CAST** | `(unique, 0x100004bb, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 809 | `0x45c114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 810 | `0x45c114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x45c118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 812 | `0x45c118` | **CBRANCH** | `` | `(ram, 0x45c134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 813 | `0x45c11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8)` | Load value from memory address |
| 814 | `0x45c11c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x45c11c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x45c124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 817 | `0x45c124` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x45c128` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 819 | `0x45c128` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x45c128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x45c128` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x45c128` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x45c128` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x45c128` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x45c128` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x45c128` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x45c128` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x45c128` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x45c128` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x45c128` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x45c128` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x45c128` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x45c128` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x45c128` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x45c128` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x45c128` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x45c128` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x45c128` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x45c128` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x45c130` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 874 | `0x45c130` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 875 | `0x45c130` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x100004c3, 4)` | Zero-extend integer to a larger bit-width |
| 876 | `0x45c130` | **CAST** | `(unique, 0x100004c3, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 877 | `0x45c134` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff46, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x45c134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x45c134` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x45c134` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x45c134` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x45c140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 932 | `0x45c144` | **CBRANCH** | `` | `(ram, 0x45c17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 933 | `0x45c144` | **COPY** | `(unique, 0x10000463, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 934 | `0x45c148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 935 | `0x45c148` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004c7, 4)` | Zero-extend integer to a larger bit-width |
| 936 | `0x45c148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x45c148` | **CAST** | `(unique, 0x100004c7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 938 | `0x45c14c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 939 | `0x45c150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 940 | `0x45c154` | **CBRANCH** | `` | `(ram, 0x45c17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x45c158` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x3208d0, 8)` | Direct function call |
| 942 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x45c158` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x45c158` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x45c158` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x45c158` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x45c158` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x45c158` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x45c158` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x45c158` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x45c158` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x45c158` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x45c158` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x45c158` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x45c158` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x45c158` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x45c158` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x45c158` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x45c158` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x45c158` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x45c158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x45c158` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x45c160` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4010000000000000, 8)` | Floating-point multiplication |
| 996 | `0x45c164` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 997 | `0x45c168` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 998 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x45c168` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x45c168` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x45c168` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x45c168` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x45c168` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x45c168` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x45c168` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x45c168` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x45c168` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x45c168` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x45c168` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x45c168` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x45c168` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x45c168` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x45c168` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x45c168` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x45c168` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x45c168` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x45c168` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x45c168` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x45c170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1052 | `0x45c170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1053 | `0x45c178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f2b851f, 4)` | Floating-point multiplication |
| 1054 | `0x45c178` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3ea8f5c3, 4)` | Floating-point addition |
| 1055 | `0x45c17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1056 | `0x45c17c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000463, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff46, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x45c17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x45c17c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x45c17c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x45c17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x45c180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1113 | `0x45c180` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x45c184` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1115 | `0x45c188` | **CBRANCH** | `` | `(ram, 0x45c3e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x45c188` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1117 | `0x45c190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x45c19c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1119 | `0x45c1a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1120 | `0x45c1a4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1121 | `0x45c1ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004d3, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1122 | `0x45c1ac` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1123 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x45c1ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x45c1ac` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x45c1ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x45c1ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x45c1ac` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1177 | `0x45c1ac` | **CAST** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 1178 | `0x45c1b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1179 | `0x45c1b0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x45c1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x45c1c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1182 | `0x45c1c0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x45c1cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1184 | `0x45c1d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1185 | `0x45c1d4` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1186 | `0x45c1d8` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x40b0, 8), (const, 0xf0, 1), (const, ...` | Direct function call |
| 1187 | `0x45c1d8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1188 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x45c1d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x45c1d8` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x45c1d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x45c1d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x45c1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1242 | `0x45c1dc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x45c1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x45c1ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1245 | `0x45c1ec` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x45c1f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 1247 | `0x45c1fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1248 | `0x45c200` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1249 | `0x45c204` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004e3, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1250 | `0x45c204` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x45c204` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x45c204` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x45c204` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x45c204` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x45c204` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x45c204` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x45c204` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x45c204` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x45c204` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x45c204` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x45c204` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x45c204` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x45c204` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x45c204` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x45c204` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x45c204` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x45c204` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x45c204` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x45c204` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x45c204` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x45c204` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1305 | `0x45c204` | **CAST** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8)` | Type cast without changing bit representation |
| 1306 | `0x45c208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1307 | `0x45c208` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x45c208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x45c218` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1310 | `0x45c218` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1311 | `0x45c220` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42fe0000, 4)` | Floating-point multiplication |
| 1312 | `0x45c224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1313 | `0x45c228` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1314 | `0x45c22c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100004f3, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 1315 | `0x45c22c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1316 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x45c22c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x45c22c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x45c22c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x45c22c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x45c22c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1370 | `0x45c22c` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 1371 | `0x45c230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 1372 | `0x45c230` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x45c230` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x45c238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1375 | `0x45c238` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x45c23c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1377 | `0x45c23c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x45c23c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x45c23c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x45c23c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x45c23c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x45c240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 1432 | `0x45c240` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x45c240` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x45c248` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1435 | `0x45c250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1436 | `0x45c250` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1437 | `0x45c258` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (const, 0x40800000, 4)` | Floating-point addition |
| 1438 | `0x45c25c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1439 | `0x45c25c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x45c25c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x45c25c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x45c25c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x45c25c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x45c264` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1494 | `0x45c264` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x45c264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x45c270` | **CALLOTHER** | `(unique, 0x100004fb, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1497 | `0x45c270` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff3b, 1)` | Zero-extend integer to a larger bit-width |
| 1498 | `0x45c270` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| 1499 | `0x45c274` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1500 | `0x45c278` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1501 | `0x45c280` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1502 | `0x45c284` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1503 | `0x45c288` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 1504 | `0x45c28c` | **CALLOTHER** | `(unique, 0x100004ff, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1505 | `0x45c28c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff3f, 1)` | Zero-extend integer to a larger bit-width |
| 1506 | `0x45c28c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| 1507 | `0x45c290` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1508 | `0x45c294` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1509 | `0x45c29c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 1510 | `0x45c2a4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x51c0, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 1511 | `0x45c2a8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1512 | `0x45c2ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1513 | `0x45c2b0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1514 | `0x45c2b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1515 | `0x45c2b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1516 | `0x45c2bc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1517 | `0x45c2c4` | **CALLOTHER** | `(unique, 0x10000503, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1518 | `0x45c2c4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff43, 1)` | Zero-extend integer to a larger bit-width |
| 1519 | `0x45c2c4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| 1520 | `0x45c2c8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1521 | `0x45c2d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1522 | `0x45c2d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1523 | `0x45c2d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1524 | `0x45c2e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1525 | `0x45c2e4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1526 | `0x45c2e8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1527 | `0x45c2ec` | **CALLOTHER** | `(unique, 0x10000507, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1528 | `0x45c2ec` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff47, 1)` | Zero-extend integer to a larger bit-width |
| 1529 | `0x45c2ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| 1530 | `0x45c2f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1531 | `0x45c2f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1532 | `0x45c2f8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1533 | `0x45c304` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1534 | `0x45c308` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x50e0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1535 | `0x45c30c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1536 | `0x45c310` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 1537 | `0x45c314` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1538 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(unique, 0x74700, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(unique, 0x74700, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(unique, 0x74700, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(unique, 0x74700, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x45c314` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x45c314` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x45c314` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x45c314` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x45c314` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x45c314` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x45c314` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x45c314` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x45c314` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x45c314` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x45c314` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x45c314` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x45c314` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x45c314` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x45c314` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x45c314` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x45c314` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x45c314` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x45c314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x45c314` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x45c328` | **COPY** | `(ram, 0x9be878, 1)` | `(stack, 0xffffffffffffff38, 1)` | Direct copy/assignment of a value |
| 1592 | `0x45c330` | **COPY** | `(ram, 0x9be879, 1)` | `(stack, 0xffffffffffffff39, 1)` | Direct copy/assignment of a value |
| 1593 | `0x45c338` | **COPY** | `(ram, 0x9be87a, 1)` | `(stack, 0xffffffffffffff3a, 1)` | Direct copy/assignment of a value |
| 1594 | `0x45c33c` | **COPY** | `(ram, 0x9be894, 1)` | `(stack, 0xffffffffffffff3c, 1)` | Direct copy/assignment of a value |
| 1595 | `0x45c348` | **COPY** | `(ram, 0x9be87b, 1)` | `(stack, 0xffffffffffffff3b, 1)` | Direct copy/assignment of a value |
| 1596 | `0x45c350` | **COPY** | `(ram, 0x9be8b0, 1)` | `(stack, 0xffffffffffffff40, 1)` | Direct copy/assignment of a value |
| 1597 | `0x45c358` | **COPY** | `(ram, 0x9be895, 1)` | `(stack, 0xffffffffffffff3d, 1)` | Direct copy/assignment of a value |
| 1598 | `0x45c360` | **COPY** | `(ram, 0x9be896, 1)` | `(stack, 0xffffffffffffff3e, 1)` | Direct copy/assignment of a value |
| 1599 | `0x45c364` | **COPY** | `(ram, 0x9be8cc, 1)` | `(stack, 0xffffffffffffff44, 1)` | Direct copy/assignment of a value |
| 1600 | `0x45c370` | **COPY** | `(ram, 0x9be897, 1)` | `(stack, 0xffffffffffffff3f, 1)` | Direct copy/assignment of a value |
| 1601 | `0x45c378` | **COPY** | `(ram, 0x9be8cd, 1)` | `(stack, 0xffffffffffffff45, 1)` | Direct copy/assignment of a value |
| 1602 | `0x45c380` | **COPY** | `(ram, 0x9be8b1, 1)` | `(stack, 0xffffffffffffff41, 1)` | Direct copy/assignment of a value |
| 1603 | `0x45c388` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 1604 | `0x45c388` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1605 | `0x45c388` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1606 | `0x45c38c` | **COPY** | `(ram, 0x9be8ce, 1)` | `(stack, 0xffffffffffffff46, 1)` | Direct copy/assignment of a value |
| 1607 | `0x45c3a4` | **COPY** | `(ram, 0x9be8b2, 1)` | `(stack, 0xffffffffffffff42, 1)` | Direct copy/assignment of a value |
| 1608 | `0x45c3a8` | **COPY** | `(ram, 0x9be8b3, 1)` | `(stack, 0xffffffffffffff43, 1)` | Direct copy/assignment of a value |
| 1609 | `0x45c3b0` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 1610 | `0x45c3b0` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1611 | `0x45c3b0` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1612 | `0x45c3b4` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 1613 | `0x45c3b4` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1614 | `0x45c3b4` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1615 | `0x45c3bc` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 1616 | `0x45c3bc` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1617 | `0x45c3bc` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1618 | `0x45c3c4` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 1619 | `0x45c3c4` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1620 | `0x45c3c4` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1621 | `0x45c3c8` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 1622 | `0x45c3c8` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1623 | `0x45c3c8` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1624 | `0x45c3d0` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 1625 | `0x45c3d0` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1626 | `0x45c3d0` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1627 | `0x45c3d4` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 1628 | `0x45c3d4` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1629 | `0x45c3d4` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1630 | `0x45c3d8` | **COPY** | `(ram, 0x9be8cf, 1)` | `(stack, 0xffffffffffffff47, 1)` | Direct copy/assignment of a value |
| 1631 | `0x45c3dc` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000176, 8), (const,...` | Direct function call |
| 1632 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x45c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000467, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x1000046b, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000046f, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000473, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000477, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000047b, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000047f, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000483, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x45c3dc` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x45c3dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x45c3dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x45c3dc` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x45c3dc` | **COPY** | `(unique, 0x10000467, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1687 | `0x45c3dc` | **COPY** | `(unique, 0x1000046b, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1688 | `0x45c3dc` | **COPY** | `(unique, 0x1000046f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1689 | `0x45c3dc` | **COPY** | `(unique, 0x10000473, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1690 | `0x45c3dc` | **COPY** | `(unique, 0x10000477, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1691 | `0x45c3dc` | **COPY** | `(unique, 0x1000047b, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1692 | `0x45c3dc` | **COPY** | `(unique, 0x1000047f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 1693 | `0x45c3dc` | **COPY** | `(unique, 0x10000483, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1694 | `0x45c3e0` | **BRANCH** | `` | `(ram, 0x45c3e8, 1)` | Unconditional jump to target address |
| 1695 | `0x45c3e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1696 | `0x45c3e8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1697 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff38, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (stack, 0xffffffffffffff39, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (stack, 0xffffffffffffff3a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (stack, 0xffffffffffffff3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff41, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff42, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff46, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x45c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x45c3e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x45c3e8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x45c3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x45c3ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8)` | Load value from memory address |
| 1753 | `0x45c3ec` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x45c3ec` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x45c3f4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1756 | `0x45c3f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1757 | `0x45c3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 1758 | `0x45c3f8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x45c3fc` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1760 | `0x45c3fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1761 | `0x45c400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1762 | `0x45c400` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1763 | `0x45c404` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1764 | `0x45c404` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x45c404` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x45c404` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x45c404` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x45c404` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x45c404` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x45c404` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x45c404` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x45c404` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x45c404` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x45c404` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x45c404` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x45c404` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x45c404` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x45c404` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x45c404` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x45c404` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x45c404` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x45c404` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x45c404` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x45c404` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x45c408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 1819 | `0x45c408` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x45c408` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1821 | `0x45c414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1822 | `0x45c414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1823 | `0x45c418` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1824 | `0x45c418` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x45c418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x45c418` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x45c418` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x45c418` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x45c418` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x45c418` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x45c418` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x45c418` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x45c418` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x45c418` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x45c418` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x45c418` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x45c418` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x45c418` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x45c418` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x45c418` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x45c418` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x45c418` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x45c418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x45c418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x45c41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8)` | Load value from memory address |
| 1879 | `0x45c41c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x45c41c` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x45c428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1882 | `0x45c428` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x45c42c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1884 | `0x45c42c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x45c42c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x45c42c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x45c42c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x45c42c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x45c430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1939 | `0x45c430` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000050b, 4)` | Zero-extend integer to a larger bit-width |
| 1940 | `0x45c430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x45c430` | **CAST** | `(unique, 0x1000050b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1942 | `0x45c434` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1943 | `0x45c43c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point addition |
| 1944 | `0x45c43c` | **INT_ZEXT** | `(register, 0x5040, 8)` | `(unique, 0x1000050f, 4)` | Zero-extend integer to a larger bit-width |
| 1945 | `0x45c43c` | **CAST** | `(unique, 0x1000050f, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1946 | `0x45c440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1947 | `0x45c448` | **CBRANCH** | `` | `(ram, 0x45c44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1948 | `0x45c448` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1949 | `0x45c448` | **COPY** | `(unique, 0x1000045f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1950 | `0x45c44c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000045f, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x45c460` | **CALLIND** | `` | `(register, 0x40d0, 8), (register, 0x5000, 8), (register, 0x5100, 8), ...` | Indirect (virtual/computed) function call |
| 1952 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff39, 1)` | `(stack, 0xffffffffffffff39, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff3a, 1)` | `(stack, 0xffffffffffffff3a, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff3d, 1)` | `(stack, 0xffffffffffffff3d, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x45c460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x45c460` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x45c460` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x45c460` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x45c460` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x45c460` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x45c460` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x45c460` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x45c460` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x45c460` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x45c460` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x45c460` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x45c460` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x45c460` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x45c460` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x45c460` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x45c460` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x45c460` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x45c460` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x45c460` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x45c464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2006 | `0x45c464` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2007 | `0x45c464` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2008 | `0x45c464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x45c468` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2010 | `0x45c470` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 2011 | `0x45c474` | **CBRANCH** | `` | `(ram, 0x45c0e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2012 | `0x45c478` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 2013 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x45c478` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x45c478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (stack, 0xffffffffffffff3b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x45c478` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x45c478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (stack, 0xffffffffffffff3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x45c478` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x45c478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x45c478` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x45c478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x45c478` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x45c478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x45c478` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x45c478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x45c478` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x45c478` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x45c478` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x45c478` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x45c478` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x45c478` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x45c478` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x45c478` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x45c478` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x45c478` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x45c478` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x45c478` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x45c478` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x45c478` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x45c478` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x45c478` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x45c478` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x45c478` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x45c478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x45c478` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x45c478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x45c478` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x45c47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x45c480` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)` | Concatenate two values into a larger one |
| 2097 | `0x45c480` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2098 | `0x45c480` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2099 | `0x45c480` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2100 | `0x45c480` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2101 | `0x45c480` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2102 | `0x45c484` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x23700, 8)` | Direct function call |
| 2103 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x45c484` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x45c484` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x45c484` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x45c484` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x45c484` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x45c484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x45c484` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x45c484` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x45c484` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x45c484` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x45c484` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x45c484` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x45c484` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x45c484` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x45c484` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x45c484` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x45c484` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x45c484` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x45c484` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x45c484` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x45c484` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x45c484` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x45c484` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x45c484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x45c484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x45c488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2145 | `0x45c488` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x45c488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x45c48c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2148 | `0x45c48c` | **CBRANCH** | `` | `(ram, 0x45c4a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2149 | `0x45c490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8)` | Load value from memory address |
| 2150 | `0x45c490` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x45c490` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x45c49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2153 | `0x45c49c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2154 | `0x45c4a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 2155 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x45c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff3b, 1)` | `(stack, 0xffffffffffffff3b, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x45c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff3f, 1)` | `(stack, 0xffffffffffffff3f, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x45c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x45c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x45c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x45c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x45c4a0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x45c4a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x45c4a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2205 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x45c4a4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x45c4d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2232 | `0x45c4d0` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 2233 | `0x45c4d0` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 2234 | `0x45c4d0` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 2235 | `0x45c4d0` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 2236 | `0x45c4d0` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 2237 | `0x45c4d0` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 2238 | `0x45c4d0` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 2239 | `0x45c4d0` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 2240 | `0x45c4d0` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 2241 | `0x45c4d0` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 2242 | `0x45c4d0` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 2243 | `0x45c4d0` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 2244 | `0x45c4d0` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 2245 | `0x45c4d0` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 2246 | `0x45c4d0` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 2247 | `0x45c4d0` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 2248 | `0x45c4d0` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 2249 | `0x45c4d0` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 2250 | `0x45c4d0` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 2251 | `0x45c4d0` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 2252 | `0x45c4d0` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 2253 | `0x45c4d0` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 2254 | `0x45c4d0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 2255 | `0x45c4d0` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 2256 | `0x45c4d0` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 2257 | `0x45c4d0` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 2258 | `0x45c4d0` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 2259 | `0x45c4d0` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 2260 | `0x45c4d0` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 2261 | `0x45c4d0` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 2262 | `0x45c4d0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 2263 | `0x45c4d0` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 2264 | `0x45c4d0` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 2265 | `0x45c4d0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 2266 | `0x45c4d0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| TRUNC | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5160, 4) | ? | — | 807 | 8439 | 7632 |
| fVar12 | (unique, 0x10000463, 4) | ? | — | 5116 | 8432 | 3316 |
| fVar12 | (register, 0x5000, 4) | ? | — | 430 | 436 | 6 |
| fVar12 | (register, 0x5000, 4) | ? | — | 818 | 8461 | 7643 |
| fVar12 | (register, 0x5040, 4) | ? | — | 5100 | 8400 | 3300 |
| fVar12 | (register, 0x5040, 4) | ? | — | 5100 | 5314 | 214 |
| fVar12 | (register, 0x5040, 4) | ? | — | 5314 | 5318 | 4 |
| fVar12 | (register, 0x5040, 4) | ? | — | 684 | 8458 | 7774 |
| fVar12 | (register, 0x5040, 4) | ? | — | 711 | 8459 | 7748 |
| fVar12 | (register, 0x5120, 4) | ? | — | 118 | 8395 | 8277 |
| fVar12 | (register, 0x5140, 4) | ? | — | 499 | 5116 | 4617 |
| fVar12 | (register, 0x5140, 4) | ? | — | 5116 | 5118 | 2 |
| fVar12 | (register, 0x5140, 4) | ? | — | 451 | 5116 | 4665 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 843 | 8440 | 7597 |
| uVar11 | (register, 0x5100, 8) | ? | — | 1093 | 5197 | 4104 |
| uVar11 | (register, 0x5100, 8) | ? | — | 4114 | 4117 | 3 |
| uVar11 | (register, 0x5100, 8) | ? | — | 4112 | 4117 | 5 |
| fVar10 | (register, 0x5100, 4) | ? | — | 645 | 5297 | 4652 |
| fVar14 | (register, 0x5180, 4) | ? | — | 835 | 8436 | 7601 |
| fVar5 | (register, 0x5040, 4) | ? | — | 786 | 8460 | 7674 |
| fVar5 | (register, 0x5140, 4) | ? | — | 830 | 8437 | 7607 |
| CVar15 | (VARIABLE, 0x10, 8) | ? | — | 166 | 1319 | 1153 |
| CVar15 | (VARIABLE, 0x0, 8) | ? | — | 166 | 5311 | 5145 |
| extraout_d0_01 | (register, 0x5000, 8) | ? | — | 1093 | 2703 | 1610 |
| dVar4 | (register, 0x5000, 8) | ? | — | 415 | 420 | 5 |
| fVar9 | (unique, 0x10000161, 4) | ? | — | 5309 | 8448 | 3139 |
| fVar9 | (register, 0x5020, 4) | ? | — | 5098 | 8397 | 3299 |
| fVar9 | (register, 0x5020, 4) | ? | — | 5098 | 5312 | 214 |
| fVar9 | (register, 0x5020, 4) | ? | — | 5311 | 5312 | 1 |
| fVar9 | (register, 0x5100, 4) | ? | — | 219 | 5309 | 5090 |
| fVar9 | (register, 0x5120, 4) | ? | — | 373 | 5297 | 4924 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 5297 | 5309 | 12 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 739 | 759 | 20 |
| stackPos | (register, 0x4008, 4) | ? | — | — | — | — |
| uVar7 | (unique, 0x1000045f, 4) | ? | — | 3412 | 8431 | 5019 |
| uVar7 | (register, 0x5080, 4) | ? | — | 1093 | 3412 | 2319 |
| uVar7 | (register, 0x5080, 4) | ? | — | 1075 | 3412 | 2337 |
| fVar6 | (register, 0x5000, 4) | ? | — | 456 | 5145 | 4689 |
| fVar6 | (register, 0x5020, 4) | ? | — | 660 | 818 | 158 |
| fVar6 | (register, 0x5060, 4) | ? | — | 5102 | 8399 | 3297 |
| fVar6 | (register, 0x5060, 4) | ? | — | 5102 | 5316 | 214 |
| fVar6 | (register, 0x5060, 4) | ? | — | 5316 | 5320 | 4 |
| fVar6 | (register, 0x5060, 4) | ? | — | 145 | 5320 | 5175 |
| extraout_s0_06 | (register, 0x5000, 4) | ? | — | 724 | 5218 | 4494 |
| extraout_s0_05 | (register, 0x5000, 4) | ? | — | 632 | 5194 | 4562 |
| extraout_s0_04 | (register, 0x5000, 4) | ? | — | 374 | 5128 | 4754 |
| extraout_s0_03 | (register, 0x5000, 4) | ? | — | 219 | 5104 | 4885 |
| extraout_d0_00 | (register, 0x5000, 8) | ? | — | 1093 | 5129 | 4036 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 2566 | 2682 | 116 |
| extraout_s0_08 | (register, 0x5000, 4) | ? | — | 1038 | 5298 | 4260 |
| extraout_s0_07 | (register, 0x5000, 4) | ? | — | 1038 | 5310 | 4272 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 118 | 5307 | 5189 |
| p_Var3 | (register, 0x40d0, 8) | ? | — | 1007 | 1093 | 86 |
| pMVar2 | (register, 0x40c8, 8) | ? | — | 1003 | 8343 | 7340 |
| this | (register, 0x4000, 8) | ? | — | 91 | 8445 | 8354 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 1100 | 2508 | 1408 |
| uVar1 | (register, 0x40a0, 8) | ? | — | 316 | 8449 | 8133 |
| uVar1 | (register, 0x40a0, 8) | ? | — | 272 | 2508 | 2236 |
| extraout_s0_02 | (register, 0x5000, 4) | ? | — | 219 | 5308 | 5089 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 5096 | 8398 | 3302 |
| local_c8 | (unique, 0x74700, 1) | ? | — | 1452 | 5735 | 4283 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5714 | 5714 | 0 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5714 | 5715 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5715 | 5716 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5716 | 5717 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5717 | 5718 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5718 | 5719 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5719 | 5720 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5720 | 5721 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5721 | 5722 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5722 | 5723 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5723 | 5724 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5724 | 5745 | 21 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5725 | 5745 | 20 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5725 | 5748 | 23 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5726 | 5748 | 22 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5727 | 5748 | 21 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5727 | 5728 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5728 | 5747 | 19 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5729 | 5747 | 18 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5729 | 5730 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5730 | 5731 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5731 | 5732 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5732 | 5733 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5733 | 5734 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 3014 | 5734 | 2720 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 888 | 5736 | 4848 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5736 | 5746 | 10 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5737 | 5746 | 9 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5737 | 5738 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5738 | 5739 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5739 | 5740 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5740 | 5745 | 5 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5741 | 5742 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5741 | 5744 | 3 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5742 | 5743 | 1 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | ? | — | 5743 | 5743 | 0 |
| position | (VARIABLE, 0x0, 8) | ? | — | 166 | 1324 | 1158 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 118 | 5085 | 4967 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5822 | 5822 | 0 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5822 | 5823 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5823 | 5824 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5824 | 5825 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5825 | 5826 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5826 | 5827 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5827 | 5828 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5828 | 5829 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5829 | 5830 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5830 | 5831 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5831 | 5832 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5832 | 5853 | 21 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5833 | 5853 | 20 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5833 | 5856 | 23 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5834 | 5856 | 22 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5835 | 5856 | 21 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5835 | 5836 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5836 | 5855 | 19 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5837 | 5855 | 18 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5837 | 5838 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5838 | 5839 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5839 | 5840 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5840 | 5841 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5841 | 5842 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5842 | 5843 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 906 | 5844 | 4938 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5844 | 5854 | 10 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5845 | 5854 | 9 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5845 | 5846 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5846 | 5847 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5847 | 5848 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | ? | — | 5848 | 5853 | 5 |
| local_c1 | (unique, 0x74700, 1) | ? | — | 1453 | 5879 | 4426 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5858 | 5858 | 0 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5858 | 5859 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5859 | 5860 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5860 | 5861 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5861 | 5862 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5862 | 5863 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5863 | 5864 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5864 | 5865 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5865 | 5866 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5866 | 5867 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5867 | 5868 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5868 | 5889 | 21 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5869 | 5889 | 20 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5869 | 5892 | 23 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5870 | 5892 | 22 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5871 | 5892 | 21 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5871 | 5872 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5872 | 5891 | 19 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5873 | 5891 | 18 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5873 | 5874 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5874 | 5875 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5875 | 5876 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5876 | 5877 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5877 | 5878 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 3017 | 5878 | 2861 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 918 | 5880 | 4962 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5880 | 5890 | 10 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5881 | 5890 | 9 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5881 | 5882 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5882 | 5883 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5883 | 5884 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5884 | 5889 | 5 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5885 | 5886 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5885 | 5888 | 3 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5886 | 5887 | 1 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | ? | — | 5887 | 5887 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5750 | 5750 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5750 | 5751 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5751 | 5752 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5752 | 5753 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5753 | 5754 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5754 | 5755 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5755 | 5756 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5756 | 5757 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5757 | 5758 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5758 | 5759 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5759 | 5760 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5760 | 5781 | 21 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5761 | 5781 | 20 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5761 | 5784 | 23 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5762 | 5784 | 22 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5763 | 5784 | 21 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5763 | 5764 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5764 | 5783 | 19 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5765 | 5783 | 18 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5765 | 5766 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5766 | 5767 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5767 | 5768 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5768 | 5769 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5769 | 5770 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5770 | 5771 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 879 | 5772 | 4893 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5772 | 5782 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5773 | 5782 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5773 | 5774 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5774 | 5775 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5775 | 5776 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | ? | — | 5776 | 5781 | 5 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5786 | 5786 | 0 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5786 | 5787 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5787 | 5788 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5788 | 5789 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5789 | 5790 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5790 | 5791 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5791 | 5792 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5792 | 5793 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5793 | 5794 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5794 | 5795 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5795 | 5796 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5796 | 5817 | 21 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5797 | 5817 | 20 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5797 | 5820 | 23 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5798 | 5820 | 22 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5799 | 5820 | 21 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5799 | 5800 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5800 | 5819 | 19 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5801 | 5819 | 18 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5801 | 5802 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5802 | 5803 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5803 | 5804 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5804 | 5805 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5805 | 5806 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5806 | 5807 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 900 | 5808 | 4908 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5808 | 5818 | 10 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5809 | 5818 | 9 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5809 | 5810 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5810 | 5811 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5811 | 5812 | 1 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | ? | — | 5812 | 5817 | 5 |
| Ident | (register, 0x40a0, 8) | ? | — | 62 | 124 | 62 |
| text | (register, 0x4000, 8) | ? | — | 124 | 166 | 42 |
| local_c0 | (unique, 0x74700, 1) | ? | — | 1454 | 6023 | 4569 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6002 | 6002 | 0 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6002 | 6003 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6003 | 6004 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6004 | 6005 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6005 | 6006 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6006 | 6007 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6007 | 6008 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6008 | 6009 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6009 | 6010 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6010 | 6011 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6011 | 6012 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6012 | 6033 | 21 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6013 | 6033 | 20 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6013 | 6036 | 23 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6014 | 6036 | 22 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6015 | 6036 | 21 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6015 | 6016 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6016 | 6035 | 19 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6017 | 6035 | 18 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6017 | 6018 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6018 | 6019 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6019 | 6020 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6020 | 6021 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6021 | 6022 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 3020 | 6022 | 3002 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 952 | 6024 | 5072 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6024 | 6034 | 10 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6025 | 6034 | 9 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6025 | 6026 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6026 | 6027 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6027 | 6028 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6028 | 6033 | 5 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6029 | 6030 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6029 | 6032 | 3 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6030 | 6031 | 1 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | ? | — | 6031 | 6031 | 0 |
| local_bc | (unique, 0x74700, 1) | ? | — | 1455 | 6167 | 4712 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6146 | 6146 | 0 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6146 | 6147 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6147 | 6148 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6148 | 6149 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6149 | 6150 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6150 | 6151 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6151 | 6152 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6152 | 6153 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6153 | 6154 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6154 | 6155 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6155 | 6156 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6156 | 6177 | 21 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6157 | 6177 | 20 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6157 | 6180 | 23 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6158 | 6180 | 22 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6159 | 6180 | 21 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6159 | 6160 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6160 | 6179 | 19 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6161 | 6179 | 18 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6161 | 6162 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6162 | 6163 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6163 | 6164 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6164 | 6165 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6165 | 6166 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 3023 | 6166 | 3143 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 990 | 6168 | 5178 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6168 | 6178 | 10 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6169 | 6178 | 9 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6169 | 6170 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6170 | 6171 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6171 | 6172 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6172 | 6177 | 5 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6173 | 6174 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6173 | 6176 | 3 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6174 | 6175 | 1 |
| local_bc | (stack, 0xffffffffffffff47, 1) | ? | — | 6175 | 6175 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 6264 | 6264 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 6264 | 6265 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 6265 | 6266 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 6266 | 6267 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 6267 | 6268 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 6268 | 8443 | 2175 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 7039 | 7039 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6183 | 6193 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6193 | 6194 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6194 | 6195 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6195 | 6195 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6187 | 6196 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6196 | 6197 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6197 | 6198 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6198 | 6219 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6199 | 6219 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6199 | 6222 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6200 | 6222 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6201 | 6222 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6201 | 6202 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6202 | 6221 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6203 | 6221 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6203 | 6204 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6204 | 6205 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6205 | 6206 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6206 | 6207 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6207 | 6208 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6208 | 6209 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6209 | 6210 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6210 | 6220 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6211 | 6220 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6211 | 6212 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6212 | 6213 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6213 | 6214 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6214 | 6219 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6215 | 6215 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6215 | 6218 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6216 | 8425 | 2209 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6216 | 6217 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 6217 | 6217 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stackPos | int | 1 |
| this | SelectScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5140, 4) | 0x45c17c | FLOAT_MULT@0x45c1a0, FLOAT_MULT@0x45c1d0, FLOAT_MULT@0x45c1fc, FLOAT_MULT@0x45c224 |
| uVar11 | (register, 0x5100, 8) | 0x45c134 | SUBPIECE@0x45c188, CALLIND@0x45c460 |
| fVar9 | (unique, 0x10000161, 4) | 0x45c0e4 | CAST@0x45c070 |
| uVar7 | (register, 0x5080, 4) | 0x45c44c | CALLIND@0x45c460 |
| uVar1 | (register, 0x40a0, 8) | 0x45c0e4 | INT_AND@0x45c0ec, INT_EQUAL@0x45c104, CAST@0x45c110, INT_EQUAL@0x45c150, PTRADD@0x45c18... |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_c8 | (stack, 0xffffffffffffff3b, 1) | 0x45c478 | INDIRECT@0x45c478 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_c2 | (stack, 0xffffffffffffff3e, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_c1 | (stack, 0xffffffffffffff3f, 1) | 0x45c478 | INDIRECT@0x45c478 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_c4 | (stack, 0xffffffffffffff3c, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_c3 | (stack, 0xffffffffffffff3d, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_c0 | (stack, 0xffffffffffffff43, 1) | 0x45c478 | INDIRECT@0x45c478 |
| local_bc | (stack, 0xffffffffffffff47, 1) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_bc | (stack, 0xffffffffffffff47, 1) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_bc | (stack, 0xffffffffffffff47, 1) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_bc | (stack, 0xffffffffffffff47, 1) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_bc | (stack, 0xffffffffffffff47, 1) | 0x45c478 | INDIRECT@0x45c478 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x45c0e4 | INDIRECT@0x45c0f4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x45c134 | INDIRECT@0x45c158, MULTIEQUAL@0x45c17c, MULTIEQUAL@0x45c17c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x45c17c | INDIRECT@0x45c1ac, MULTIEQUAL@0x45c3e8 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x45c3e8 | INDIRECT@0x45c404 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x45c478 | INDIRECT@0x45c478 |

### SSA Def-Use Graph

Nodes: 348 | Edges: 820

## Decompiler AST

Nodes: 4552 | Edges: 4551

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45bf40 | — |
| block_1 | BlockNode | B1 | 0x45c06c | — |
| block_2 | BlockNode | B2 | 0x45c0e4 | — |
| block_3 | BlockNode | B3 | 0x45c10c | — |
| block_4 | BlockNode | B4 | 0x45c114 | — |
| block_5 | BlockNode | B5 | 0x45c11c | — |
| block_6 | BlockNode | B6 | 0x45c134 | — |
| block_7 | BlockNode | B7 | 0x45c148 | — |
| block_8 | BlockNode | B8 | 0x45c158 | — |
| block_9 | BlockNode | B9 | 0x45c17c | — |
| block_10 | BlockNode | B10 | 0x45c18c | — |
| block_11 | BlockNode | B11 | 0x45c3e8 | — |
| block_12 | BlockNode | B12 | 0x45c448 | — |
| block_13 | BlockNode | B13 | 0x45c44c | — |
| block_14 | BlockNode | B14 | 0x45c478 | — |
| block_15 | BlockNode | B15 | 0x45c490 | — |
| block_16 | BlockNode | B16 | 0x45c4a4 | — |
| stmt_0 | StmtNode | assignment | 0x45bf40 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x45bf74 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45bf74 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45bf78 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_8 | StmtNode | call | 0x45bf8c | 4 |
| expr_9 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000048f, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x45bf8c | 5 |
| expr_11 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x53, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45bf8c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x53, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45bf8c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x53, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45bf8c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x53, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45bf8c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x53, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45bf8c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45bf8c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0x53, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45bf8c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45bf8c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45bf8c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x53, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45bf8c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45bf8c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45bf8c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45bf8c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45bf8c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45bf8c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45bf8c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45bf8c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45bf8c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45bf8c | 24 |
| expr_49 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45bf8c | 25 |
| expr_51 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45bf8c | 26 |
| expr_53 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45bf8c | 27 |
| expr_55 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45bf8c | 28 |
| expr_57 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45bf8c | 29 |
| expr_59 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45bf8c | 30 |
| expr_61 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45bf8c | 31 |
| expr_63 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45bf8c | 32 |
| expr_65 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45bf8c | 33 |
| expr_67 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45bf8c | 34 |
| expr_69 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45bf8c | 35 |
| expr_71 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45bf8c | 36 |
| expr_73 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45bf8c | 37 |
| expr_75 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45bf8c | 38 |
| expr_77 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45bf8c | 39 |
| expr_79 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45bf8c | 40 |
| expr_81 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45bf8c | 41 |
| expr_83 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45bf8c | 42 |
| expr_85 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45bf8c | 43 |
| expr_87 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45bf8c | 44 |
| expr_89 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45bf8c | 45 |
| expr_91 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45bf8c | 46 |
| expr_93 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45bf8c | 47 |
| expr_95 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45bf8c | 48 |
| expr_97 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45bf8c | 49 |
| expr_99 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45bf8c | 50 |
| expr_101 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45bf8c | 51 |
| expr_103 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x45bf8c | 52 |
| expr_105 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45bf8c | 53 |
| expr_107 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x53, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45bf8c | 54 |
| expr_109 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45bf8c | 55 |
| expr_111 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45bf8c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45bf8c | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45bf8c | 58 |
| expr_117 | ExprNode | (unique, 0x10000487, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45bf8c | 59 |
| expr_119 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8) | — | — |
| stmt_120 | StmtNode | load | 0x45bf90 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x45bf90 | 61 |
| expr_123 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45bf90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x45bf98 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45bf98 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x45bf9c | 65 |
| expr_131 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45bf9c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45bf9c | 67 |
| expr_135 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x5b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x45bf9c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x45bf9c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x5b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x45bf9c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x5b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x45bf9c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x5b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45bf9c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x5b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x45bf9c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0x5b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45bf9c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0x5b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45bf9c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x5b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45bf9c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x5b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45bf9c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x5b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x45bf9c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x5b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x45bf9c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x5b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45bf9c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x5b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45bf9c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x5b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45bf9c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x5b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45bf9c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x5b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45bf9c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x5b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45bf9c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x45bf9c | 86 |
| expr_173 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x5b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45bf9c | 87 |
| expr_175 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x5b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x45bf9c | 88 |
| expr_177 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x5b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x45bf9c | 89 |
| expr_179 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x5b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x45bf9c | 90 |
| expr_181 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x5b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x45bf9c | 91 |
| expr_183 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x5b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x45bf9c | 92 |
| expr_185 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x5b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x45bf9c | 93 |
| expr_187 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x5b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45bf9c | 94 |
| expr_189 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x5b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45bf9c | 95 |
| expr_191 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x5b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x45bf9c | 96 |
| expr_193 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x5b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45bf9c | 97 |
| expr_195 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x5b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45bf9c | 98 |
| expr_197 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x5b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45bf9c | 99 |
| expr_199 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x5b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45bf9c | 100 |
| expr_201 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x5b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45bf9c | 101 |
| expr_203 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x5b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45bf9c | 102 |
| expr_205 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x5b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x45bf9c | 103 |
| expr_207 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x5b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45bf9c | 104 |
| expr_209 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x5b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45bf9c | 105 |
| expr_211 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x5b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x45bf9c | 106 |
| expr_213 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x5b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45bf9c | 107 |
| expr_215 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x5b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x45bf9c | 108 |
| expr_217 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x5b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45bf9c | 109 |
| expr_219 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x5b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x45bf9c | 110 |
| expr_221 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x5b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x45bf9c | 111 |
| expr_223 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x5b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x45bf9c | 112 |
| expr_225 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x5b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45bf9c | 113 |
| expr_227 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x5b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45bf9c | 114 |
| expr_229 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x5b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45bf9c | 115 |
| expr_231 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x5b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45bf9c | 116 |
| expr_233 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x5b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45bf9c | 117 |
| expr_235 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x5b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45bf9c | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x45bf9c | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5b, 4) | — | — |
| stmt_240 | StmtNode | load | 0x45bfa0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x45bfa0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x45bfa0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x45bfac | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x45bfac | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x45bfb0 | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x45bfb0 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x66, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x45bfb0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x66, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x45bfb0 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x66, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x45bfb0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x66, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45bfb0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x66, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45bfb0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x66, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45bfb0 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x66, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45bfb0 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0x66, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45bfb0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0x66, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45bfb0 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x66, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x45bfb0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x66, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x45bfb0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x66, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45bfb0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x66, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45bfb0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x66, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45bfb0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x66, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45bfb0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x66, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x45bfb0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x66, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45bfb0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x66, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45bfb0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x66, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45bfb0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x66, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45bfb0 | 146 |
| expr_293 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x66, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45bfb0 | 147 |
| expr_295 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x66, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45bfb0 | 148 |
| expr_297 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x66, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45bfb0 | 149 |
| expr_299 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x66, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x45bfb0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x66, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45bfb0 | 151 |
| expr_303 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x66, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x45bfb0 | 152 |
| expr_305 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x66, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45bfb0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x66, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x45bfb0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x66, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45bfb0 | 155 |
| expr_311 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x66, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45bfb0 | 156 |
| expr_313 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x66, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45bfb0 | 157 |
| expr_315 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x66, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x45bfb0 | 158 |
| expr_317 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x66, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45bfb0 | 159 |
| expr_319 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x66, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45bfb0 | 160 |
| expr_321 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x66, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x45bfb0 | 161 |
| expr_323 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x66, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x45bfb0 | 162 |
| expr_325 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x66, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x45bfb0 | 163 |
| expr_327 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x66, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45bfb0 | 164 |
| expr_329 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x66, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x45bfb0 | 165 |
| expr_331 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x66, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x45bfb0 | 166 |
| expr_333 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x66, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x45bfb0 | 167 |
| expr_335 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x66, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45bfb0 | 168 |
| expr_337 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x66, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x45bfb0 | 169 |
| expr_339 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x66, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x45bfb0 | 170 |
| expr_341 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x66, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45bfb0 | 171 |
| expr_343 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x66, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x45bfb0 | 172 |
| expr_345 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x66, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x45bfb0 | 173 |
| expr_347 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x66, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45bfb0 | 174 |
| expr_349 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x66, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x45bfb0 | 175 |
| expr_351 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x66, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45bfb0 | 176 |
| expr_353 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x66, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45bfb0 | 177 |
| expr_355 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x66, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x45bfb0 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x66, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x45bfb0 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x66, 4) | — | — |
| stmt_360 | StmtNode | load | 0x45bfb4 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x45bfb4 | 181 |
| expr_363 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x45bfb4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | load | 0x45bfc0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x45bfc0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | call | 0x45bfc4 | 185 |
| expr_371 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x45bfc4 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x71, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x45bfc4 | 187 |
| expr_375 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x71, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x45bfc4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff38, 1) (stack, 0xffffffffffffff38, 1), (const, 0x71, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x45bfc4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff39, 1) (stack, 0xffffffffffffff39, 1), (const, 0x71, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x45bfc4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff3a, 1) (stack, 0xffffffffffffff3a, 1), (const, 0x71, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x45bfc4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff3b, 1) (stack, 0xffffffffffffff3b, 1), (const, 0x71, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x45bfc4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 1), (const, 0x71, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x45bfc4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff3d, 1) (stack, 0xffffffffffffff3d, 1), (const, 0x71, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x45bfc4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (const, 0x71, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x45bfc4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff3f, 1) (stack, 0xffffffffffffff3f, 1), (const, 0x71, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x45bfc4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (const, 0x71, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x45bfc4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff41, 1) (stack, 0xffffffffffffff41, 1), (const, 0x71, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x45bfc4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff42, 1) (stack, 0xffffffffffffff42, 1), (const, 0x71, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x45bfc4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff43, 1) (stack, 0xffffffffffffff43, 1), (const, 0x71, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x45bfc4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x71, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x45bfc4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x71, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x45bfc4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x71, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x45bfc4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x71, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x45bfc4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x71, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x45bfc4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x71, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x45bfc4 | 206 |
| expr_413 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x71, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x45bfc4 | 207 |
| expr_415 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x71, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x45bfc4 | 208 |
| expr_417 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x71, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x45bfc4 | 209 |
| expr_419 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x71, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x45bfc4 | 210 |
| expr_421 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x71, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x45bfc4 | 211 |
| expr_423 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x71, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x45bfc4 | 212 |
| expr_425 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x71, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x45bfc4 | 213 |
| expr_427 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x71, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x45bfc4 | 214 |
| expr_429 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x71, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x45bfc4 | 215 |
| expr_431 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x71, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x45bfc4 | 216 |
| expr_433 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x71, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x45bfc4 | 217 |
| expr_435 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x71, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x45bfc4 | 218 |
| expr_437 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x71, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x45bfc4 | 219 |
| expr_439 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x71, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x45bfc4 | 220 |
| expr_441 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x71, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x45bfc4 | 221 |
| expr_443 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x71, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x45bfc4 | 222 |
| expr_445 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x71, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x45bfc4 | 223 |
| expr_447 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x71, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x45bfc4 | 224 |
| expr_449 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x71, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x45bfc4 | 225 |
| expr_451 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x71, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x45bfc4 | 226 |
| expr_453 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x71, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45bfc4 | 227 |
| expr_455 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x71, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45bfc4 | 228 |
| expr_457 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x71, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x45bfc4 | 229 |
| expr_459 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x71, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x45bfc4 | 230 |
| expr_461 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x71, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x45bfc4 | 231 |
| expr_463 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x71, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x45bfc4 | 232 |
| expr_465 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x71, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x45bfc4 | 233 |
| expr_467 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x71, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x45bfc4 | 234 |
| expr_469 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x71, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x45bfc4 | 235 |
| expr_471 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x71, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x45bfc4 | 236 |
| expr_473 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x71, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x45bfc4 | 237 |
| expr_475 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x71, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x45bfc4 | 238 |
| expr_477 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x45bfc4 | 239 |
| expr_479 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x71, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x45bfd4 | 240 |
| expr_481 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45bf40 | (stack, 0xffffffffffffff4c, 4) = subpiece((stack, 0xffffffffffffff48, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff48, 8), (const, 0x4, 4) | inferred |
| 1 | 0x45bf74 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x45bf74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x45bf78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 4 | 0x45bf8c | (ram, 0x327980, 8)((unique, 0x1000048f, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000048f, 8), (const, 0xf0, 1), (con... | inferred |
| 5 | 0x45bf8c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x53, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x53, 4) | inferred |
| 6 | 0x45bf8c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x53, 4) | inferred |
| 7 | 0x45bf8c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x53, 4) | inferred |
| 8 | 0x45bf8c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x53, 4) | inferred |
| 9 | 0x45bf8c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x53, 4) | inferred |
| 10 | 0x45bf8c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x53, 4) | inferred |
| 11 | 0x45bf8c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x53, 4) | inferred |
| 12 | 0x45bf8c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x53, 4) | inferred |
| 13 | 0x45bf8c | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x53, 4) | inferred |
| 14 | 0x45bf8c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x53, 4) | inferred |
| 15 | 0x45bf8c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x53, 4) | inferred |
| 16 | 0x45bf8c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x53, 4) | inferred |
| 17 | 0x45bf8c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x53, 4) | inferred |
| 18 | 0x45bf8c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x53, 4) | inferred |
| 19 | 0x45bf8c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x53, 4) | inferred |
| 20 | 0x45bf8c | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x53, 4) | inferred |
| 21 | 0x45bf8c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x53, 4) | inferred |
| 22 | 0x45bf8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x53, 4) | inferred |
| 23 | 0x45bf8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x53, 4) | inferred |
| 24 | 0x45bf8c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x53, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x53, 4) | inferred |
| 25 | 0x45bf8c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x53, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x53, 4) | inferred |
| 26 | 0x45bf8c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x53, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x53, 4) | inferred |
| 27 | 0x45bf8c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x53, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x53, 4) | inferred |
| 28 | 0x45bf8c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x53, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x53, 4) | inferred |
| 29 | 0x45bf8c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x53, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x53, 4) | inferred |
| 30 | 0x45bf8c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x53, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x53, 4) | inferred |
| 31 | 0x45bf8c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x53, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x53, 4) | inferred |
| 32 | 0x45bf8c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x53, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x53, 4) | inferred |
| 33 | 0x45bf8c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x53, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x53, 4) | inferred |
| 34 | 0x45bf8c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x53, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x53, 4) | inferred |
| 35 | 0x45bf8c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x53, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x53, 4) | inferred |
| 36 | 0x45bf8c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x53, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x53, 4) | inferred |
| 37 | 0x45bf8c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x53, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x53, 4) | inferred |
| 38 | 0x45bf8c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x53, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x53, 4) | inferred |
| 39 | 0x45bf8c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x53, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x53, 4) | inferred |
| 40 | 0x45bf8c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x53, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x53, 4) | inferred |
| 41 | 0x45bf8c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x53, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x53, 4) | inferred |
| 42 | 0x45bf8c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x53, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x53, 4) | inferred |
| 43 | 0x45bf8c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x53, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x53, 4) | inferred |
| 44 | 0x45bf8c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x53, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x53, 4) | inferred |
| 45 | 0x45bf8c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x53, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x53, 4) | inferred |
| 46 | 0x45bf8c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x53, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x53, 4) | inferred |
| 47 | 0x45bf8c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x53, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x53, 4) | inferred |
| 48 | 0x45bf8c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x53, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x53, 4) | inferred |
| 49 | 0x45bf8c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x53, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x53, 4) | inferred |
| 50 | 0x45bf8c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x53, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x53, 4) | inferred |
| 51 | 0x45bf8c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x53, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x53, 4) | inferred |
| 52 | 0x45bf8c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x53, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x53, 4) | inferred |
| 53 | 0x45bf8c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x53, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x53, 4) | inferred |
| 54 | 0x45bf8c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x53, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x53, 4) | inferred |
| 55 | 0x45bf8c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x53, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x53, 4) | inferred |
| 56 | 0x45bf8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x53, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x53, 4) | inferred |
| 57 | 0x45bf8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x53, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x53, 4) | inferred |
| 58 | 0x45bf8c | (unique, 0x10000487, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 59 | 0x45bf8c | (unique, 0x1000048f, 8) = cast((unique, 0x10000487, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8) | inferred |
| 60 | 0x45bf90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 61 | 0x45bf90 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x45bf90 | (unique, 0x10000327, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 63 | 0x45bf98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x45bf98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 65 | 0x45bf9c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x45bf9c | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x5b, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x5b, 4) | inferred |
| 67 | 0x45bf9c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x5b, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x5b, 4) | inferred |
| 68 | 0x45bf9c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x5b, 4) | inferred |
| 69 | 0x45bf9c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x5b, 4) | inferred |
| 70 | 0x45bf9c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x5b, 4) | inferred |
| 71 | 0x45bf9c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x5b, 4) | inferred |
| 72 | 0x45bf9c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x5b, 4) | inferred |
| 73 | 0x45bf9c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x5b, 4) | inferred |
| 74 | 0x45bf9c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x5b, 4) | inferred |
| 75 | 0x45bf9c | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x5b, 4) | inferred |
| 76 | 0x45bf9c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x5b, 4) | inferred |
| 77 | 0x45bf9c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x5b, 4) | inferred |
| 78 | 0x45bf9c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x5b, 4) | inferred |
| 79 | 0x45bf9c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x5b, 4) | inferred |
| 80 | 0x45bf9c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x5b, 4) | inferred |
| 81 | 0x45bf9c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x5b, 4) | inferred |
| 82 | 0x45bf9c | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x5b, 4) | inferred |
| 83 | 0x45bf9c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x5b, 4) | inferred |
| 84 | 0x45bf9c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x5b, 4) | inferred |
| 85 | 0x45bf9c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4) | inferred |
| 86 | 0x45bf9c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x5b, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x5b, 4) | inferred |
| 87 | 0x45bf9c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x5b, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x5b, 4) | inferred |
| 88 | 0x45bf9c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x5b, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x5b, 4) | inferred |
| 89 | 0x45bf9c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x5b, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x5b, 4) | inferred |
| 90 | 0x45bf9c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x5b, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x5b, 4) | inferred |
| 91 | 0x45bf9c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x5b, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x5b, 4) | inferred |
| 92 | 0x45bf9c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x5b, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x5b, 4) | inferred |
| 93 | 0x45bf9c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x5b, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x5b, 4) | inferred |
| 94 | 0x45bf9c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x5b, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x5b, 4) | inferred |
| 95 | 0x45bf9c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x5b, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x5b, 4) | inferred |
| 96 | 0x45bf9c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x5b, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x5b, 4) | inferred |
| 97 | 0x45bf9c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x5b, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x5b, 4) | inferred |
| 98 | 0x45bf9c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x5b, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x5b, 4) | inferred |
| 99 | 0x45bf9c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x5b, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x5b, 4) | inferred |
| 100 | 0x45bf9c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x5b, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x5b, 4) | inferred |
| 101 | 0x45bf9c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x5b, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x5b, 4) | inferred |
| 102 | 0x45bf9c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x5b, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x5b, 4) | inferred |
| 103 | 0x45bf9c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x5b, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x5b, 4) | inferred |
| 104 | 0x45bf9c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x5b, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x5b, 4) | inferred |
| 105 | 0x45bf9c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x5b, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x5b, 4) | inferred |
| 106 | 0x45bf9c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x5b, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x5b, 4) | inferred |
| 107 | 0x45bf9c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x5b, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x5b, 4) | inferred |
| 108 | 0x45bf9c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x5b, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x5b, 4) | inferred |
| 109 | 0x45bf9c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x5b, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x5b, 4) | inferred |
| 110 | 0x45bf9c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x5b, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x5b, 4) | inferred |
| 111 | 0x45bf9c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x5b, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x5b, 4) | inferred |
| 112 | 0x45bf9c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x5b, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x5b, 4) | inferred |
| 113 | 0x45bf9c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x5b, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x5b, 4) | inferred |
| 114 | 0x45bf9c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x5b, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x5b, 4) | inferred |
| 115 | 0x45bf9c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x5b, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x5b, 4) | inferred |
| 116 | 0x45bf9c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x5b, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x5b, 4) | inferred |
| 117 | 0x45bf9c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x5b, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x5b, 4) | inferred |
| 118 | 0x45bf9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5b, 4) | inferred |
| 119 | 0x45bf9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5b, 4) | inferred |
| 120 | 0x45bfa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 121 | 0x45bfa0 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x45bfa0 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 123 | 0x45bfac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x45bfac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 125 | 0x45bfb0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x45bfb0 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x66, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x66, 4) | inferred |
| 127 | 0x45bfb0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x66, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x66, 4) | inferred |
| 128 | 0x45bfb0 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x66, 4) | inferred |
| 129 | 0x45bfb0 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x66, 4) | inferred |
| 130 | 0x45bfb0 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x66, 4) | inferred |
| 131 | 0x45bfb0 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x66, 4) | inferred |
| 132 | 0x45bfb0 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x66, 4) | inferred |
| 133 | 0x45bfb0 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x66, 4) | inferred |
| 134 | 0x45bfb0 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x66, 4) | inferred |
| 135 | 0x45bfb0 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x66, 4) | inferred |
| 136 | 0x45bfb0 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x66, 4) | inferred |
| 137 | 0x45bfb0 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x66, 4) | inferred |
| 138 | 0x45bfb0 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x66, 4) | inferred |
| 139 | 0x45bfb0 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x66, 4) | inferred |
| 140 | 0x45bfb0 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x66, 4) | inferred |
| 141 | 0x45bfb0 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x66, 4) | inferred |
| 142 | 0x45bfb0 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x66, 4) | inferred |
| 143 | 0x45bfb0 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x66, 4) | inferred |
| 144 | 0x45bfb0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x66, 4) | inferred |
| 145 | 0x45bfb0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x66, 4) | inferred |
| 146 | 0x45bfb0 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x66, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x66, 4) | inferred |
| 147 | 0x45bfb0 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x66, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x66, 4) | inferred |
| 148 | 0x45bfb0 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x66, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x66, 4) | inferred |
| 149 | 0x45bfb0 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x66, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x66, 4) | inferred |
| 150 | 0x45bfb0 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x66, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x66, 4) | inferred |
| 151 | 0x45bfb0 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x66, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x66, 4) | inferred |
| 152 | 0x45bfb0 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x66, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x66, 4) | inferred |
| 153 | 0x45bfb0 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x66, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x66, 4) | inferred |
| 154 | 0x45bfb0 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x66, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x66, 4) | inferred |
| 155 | 0x45bfb0 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x66, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x66, 4) | inferred |
| 156 | 0x45bfb0 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x66, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x66, 4) | inferred |
| 157 | 0x45bfb0 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x66, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x66, 4) | inferred |
| 158 | 0x45bfb0 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x66, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x66, 4) | inferred |
| 159 | 0x45bfb0 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x66, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x66, 4) | inferred |
| 160 | 0x45bfb0 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x66, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x66, 4) | inferred |
| 161 | 0x45bfb0 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x66, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x66, 4) | inferred |
| 162 | 0x45bfb0 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x66, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x66, 4) | inferred |
| 163 | 0x45bfb0 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x66, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x66, 4) | inferred |
| 164 | 0x45bfb0 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x66, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x66, 4) | inferred |
| 165 | 0x45bfb0 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x66, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x66, 4) | inferred |
| 166 | 0x45bfb0 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x66, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x66, 4) | inferred |
| 167 | 0x45bfb0 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x66, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x66, 4) | inferred |
| 168 | 0x45bfb0 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x66, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x66, 4) | inferred |
| 169 | 0x45bfb0 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x66, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x66, 4) | inferred |
| 170 | 0x45bfb0 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x66, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x66, 4) | inferred |
| 171 | 0x45bfb0 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x66, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x66, 4) | inferred |
| 172 | 0x45bfb0 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x66, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x66, 4) | inferred |
| 173 | 0x45bfb0 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x66, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x66, 4) | inferred |
| 174 | 0x45bfb0 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x66, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x66, 4) | inferred |
| 175 | 0x45bfb0 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x66, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x66, 4) | inferred |
| 176 | 0x45bfb0 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x66, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x66, 4) | inferred |
| 177 | 0x45bfb0 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x66, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x66, 4) | inferred |
| 178 | 0x45bfb0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x66, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x66, 4) | inferred |
| 179 | 0x45bfb0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x66, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x66, 4) | inferred |
| 180 | 0x45bfb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 181 | 0x45bfb4 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x45bfb4 | (unique, 0x10000337, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 183 | 0x45bfc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x45bfc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 185 | 0x45bfc4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x45bfc4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x71, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x71, 4) | inferred |
| 187 | 0x45bfc4 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x71, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x71, 4) | inferred |
| 188 | 0x45bfc4 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x71, 4) | inferred |
| 189 | 0x45bfc4 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x71, 4) | inferred |
| 190 | 0x45bfc4 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x71, 4) | inferred |
| 191 | 0x45bfc4 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x71, 4) | inferred |
| 192 | 0x45bfc4 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x71, 4) | inferred |
| 193 | 0x45bfc4 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x71, 4) | inferred |
| 194 | 0x45bfc4 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x71, 4) | inferred |
| 195 | 0x45bfc4 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x71, 4) | inferred |
| 196 | 0x45bfc4 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x71, 4) | inferred |
| 197 | 0x45bfc4 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x71, 4) | inferred |
| 198 | 0x45bfc4 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x71, 4) | inferred |
| 199 | 0x45bfc4 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x71, 4) | inferred |
| 200 | 0x45bfc4 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x71, 4) | inferred |
| 201 | 0x45bfc4 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x71, 4) | inferred |
| 202 | 0x45bfc4 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x71, 4) | inferred |
| 203 | 0x45bfc4 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x71, 4) | inferred |
| 204 | 0x45bfc4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x71, 4) | inferred |
| 205 | 0x45bfc4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x71, 4) | inferred |
| 206 | 0x45bfc4 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x71, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x71, 4) | inferred |
| 207 | 0x45bfc4 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x71, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x71, 4) | inferred |
| 208 | 0x45bfc4 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x71, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x71, 4) | inferred |
| 209 | 0x45bfc4 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x71, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x71, 4) | inferred |
| 210 | 0x45bfc4 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x71, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x71, 4) | inferred |
| 211 | 0x45bfc4 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x71, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x71, 4) | inferred |
| 212 | 0x45bfc4 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x71, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x71, 4) | inferred |
| 213 | 0x45bfc4 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x71, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x71, 4) | inferred |
| 214 | 0x45bfc4 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x71, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x71, 4) | inferred |
| 215 | 0x45bfc4 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x71, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x71, 4) | inferred |
| 216 | 0x45bfc4 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x71, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x71, 4) | inferred |
| 217 | 0x45bfc4 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x71, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x71, 4) | inferred |
| 218 | 0x45bfc4 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x71, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x71, 4) | inferred |
| 219 | 0x45bfc4 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x71, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x71, 4) | inferred |
| 220 | 0x45bfc4 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x71, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x71, 4) | inferred |
| 221 | 0x45bfc4 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x71, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x71, 4) | inferred |
| 222 | 0x45bfc4 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x71, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x71, 4) | inferred |
| 223 | 0x45bfc4 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x71, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x71, 4) | inferred |
| 224 | 0x45bfc4 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x71, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x71, 4) | inferred |
| 225 | 0x45bfc4 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x71, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x71, 4) | inferred |
| 226 | 0x45bfc4 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x71, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x71, 4) | inferred |
| 227 | 0x45bfc4 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x71, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x71, 4) | inferred |
| 228 | 0x45bfc4 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x71, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x71, 4) | inferred |
| 229 | 0x45bfc4 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x71, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x71, 4) | inferred |
| 230 | 0x45bfc4 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x71, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x71, 4) | inferred |
| 231 | 0x45bfc4 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x71, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x71, 4) | inferred |
| 232 | 0x45bfc4 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x71, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x71, 4) | inferred |
| 233 | 0x45bfc4 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x71, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x71, 4) | inferred |
| 234 | 0x45bfc4 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x71, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x71, 4) | inferred |
| 235 | 0x45bfc4 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x71, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x71, 4) | inferred |
| 236 | 0x45bfc4 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x71, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x71, 4) | inferred |
| 237 | 0x45bfc4 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x71, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x71, 4) | inferred |
| 238 | 0x45bfc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 239 | 0x45bfc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x71, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x71, 4) | inferred |
| 240 | 0x45bfd4 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x45bfd8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000017e, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000017e, 8), (register, 0x40a0, 8) | inferred |
| 242 | 0x45bfd8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x7c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x7c, 4) | inferred |
| 243 | 0x45bfd8 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0x7c, 4) | inferred |
| 244 | 0x45bfd8 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0x7c, 4) | inferred |
| 245 | 0x45bfd8 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0x7c, 4) | inferred |
| 246 | 0x45bfd8 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0x7c, 4) | inferred |
| 247 | 0x45bfd8 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0x7c, 4) | inferred |
| 248 | 0x45bfd8 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0x7c, 4) | inferred |
| 249 | 0x45bfd8 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0x7c, 4) | inferred |
| 250 | 0x45bfd8 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0x7c, 4) | inferred |
| 251 | 0x45bfd8 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0x7c, 4) | inferred |
| 252 | 0x45bfd8 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0x7c, 4) | inferred |
| 253 | 0x45bfd8 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0x7c, 4) | inferred |
| 254 | 0x45bfd8 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0x7c, 4) | inferred |
| 255 | 0x45bfd8 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x7c, 4) | inferred |
| 256 | 0x45bfd8 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x7c, 4) | inferred |
| 257 | 0x45bfd8 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x7c, 4) | inferred |
| 258 | 0x45bfd8 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x7c, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x7c, 4) | inferred |
| 259 | 0x45bfd8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x7c, 4) | inferred |
| 260 | 0x45bfd8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x7c, 4) | inferred |
| 261 | 0x45bfd8 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x7c, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x7c, 4) | inferred |
| 262 | 0x45bfd8 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x7c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x7c, 4) | inferred |
| 263 | 0x45bfd8 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x7c, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x7c, 4) | inferred |
| 264 | 0x45bfd8 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x7c, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x7c, 4) | inferred |
| 265 | 0x45bfd8 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x7c, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x7c, 4) | inferred |
| 266 | 0x45bfd8 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x7c, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x7c, 4) | inferred |
| 267 | 0x45bfd8 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x7c, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x7c, 4) | inferred |
| 268 | 0x45bfd8 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x7c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x7c, 4) | inferred |
| 269 | 0x45bfd8 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x7c, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x7c, 4) | inferred |
| 270 | 0x45bfd8 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x7c, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x7c, 4) | inferred |
| 271 | 0x45bfd8 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x7c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x7c, 4) | inferred |
| 272 | 0x45bfd8 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x7c, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x7c, 4) | inferred |
| 273 | 0x45bfd8 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x7c, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x7c, 4) | inferred |
| 274 | 0x45bfd8 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x7c, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x7c, 4) | inferred |
| 275 | 0x45bfd8 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x7c, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x7c, 4) | inferred |
| 276 | 0x45bfd8 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x7c, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x7c, 4) | inferred |
| 277 | 0x45bfd8 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x7c, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x7c, 4) | inferred |
| 278 | 0x45bfd8 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x7c, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x7c, 4) | inferred |
| 279 | 0x45bfd8 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x7c, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x7c, 4) | inferred |
| 280 | 0x45bfd8 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x7c, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x7c, 4) | inferred |
| 281 | 0x45bfd8 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x7c, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x7c, 4) | inferred |
| 282 | 0x45bfd8 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x7c, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x7c, 4) | inferred |
| 283 | 0x45bfd8 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x7c, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x7c, 4) | inferred |
| 284 | 0x45bfd8 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x7c, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x7c, 4) | inferred |
| 285 | 0x45bfd8 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x7c, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x7c, 4) | inferred |
| 286 | 0x45bfd8 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x7c, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x7c, 4) | inferred |
| 287 | 0x45bfd8 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x7c, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x7c, 4) | inferred |
| 288 | 0x45bfd8 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x7c, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x7c, 4) | inferred |
| 289 | 0x45bfd8 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x7c, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x7c, 4) | inferred |
| 290 | 0x45bfd8 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x7c, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x7c, 4) | inferred |
| 291 | 0x45bfd8 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x7c, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x7c, 4) | inferred |
| 292 | 0x45bfd8 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x7c, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x7c, 4) | inferred |
| 293 | 0x45bfd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7c, 4) | inferred |
| 294 | 0x45bfd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7c, 4) | inferred |
| 295 | 0x45bfd8 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 296 | 0x45bfe8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 297 | 0x45bfec | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 298 | 0x45bfec | (stack, 0xffffffffffffff48, 4) = copy((unique, 0x10000497, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000497, 4) | inferred |
| 299 | 0x45bfec | (unique, 0x10000497, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000497, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 300 | 0x45bff4 | (register, 0x5060, 4) = copy((const, 0x42180000, 4)) | (register, 0x5060, 4) | (const, 0x42180000, 4) | inferred |
| 301 | 0x45c018 | (VARIABLE, 0x0, 8) = (ram, 0x32be50, 8)((unique, 0x1000049f, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x0, 8), (VARIABLE, 0x10, 8), (const, 0x0, 1), (const, 0x0, 8)) | (VARIABLE, 0x0, 8) | (ram, 0x32be50, 8), (unique, 0x1000049f, 8), (register, 0x4000, 8),... | inferred |
| 302 | 0x45c018 | (VARIABLE, 0x10, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x45c018 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 304 | 0x45c018 | (unique, 0x1000049b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000049b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 305 | 0x45c018 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 306 | 0x45c018 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 307 | 0x45c018 | (register, 0x5040, 4) = indirect((register, 0x5120, 4), (const, 0xa6, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (const, 0xa6, 4) | inferred |
| 308 | 0x45c018 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xa6, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xa6, 4) | inferred |
| 309 | 0x45c018 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa6, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa6, 4) | inferred |
| 310 | 0x45c018 | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xa6, 4) | inferred |
| 311 | 0x45c018 | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xa6, 4) | inferred |
| 312 | 0x45c018 | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xa6, 4) | inferred |
| 313 | 0x45c018 | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xa6, 4) | inferred |
| 314 | 0x45c018 | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xa6, 4) | inferred |
| 315 | 0x45c018 | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xa6, 4) | inferred |
| 316 | 0x45c018 | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xa6, 4) | inferred |
| 317 | 0x45c018 | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xa6, 4) | inferred |
| 318 | 0x45c018 | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xa6, 4) | inferred |
| 319 | 0x45c018 | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xa6, 4) | inferred |
| 320 | 0x45c018 | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xa6, 4) | inferred |
| 321 | 0x45c018 | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xa6, 4) | inferred |
| 322 | 0x45c018 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xa6, 4) | inferred |
| 323 | 0x45c018 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0xa6, 4) | inferred |
| 324 | 0x45c018 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0xa6, 4) | inferred |
| 325 | 0x45c018 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xa6, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xa6, 4) | inferred |
| 326 | 0x45c018 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa6, 4) | inferred |
| 327 | 0x45c018 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xa6, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xa6, 4) | inferred |
| 328 | 0x45c018 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xa6, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xa6, 4) | inferred |
| 329 | 0x45c018 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xa6, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xa6, 4) | inferred |
| 330 | 0x45c018 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xa6, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xa6, 4) | inferred |
| 331 | 0x45c018 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xa6, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xa6, 4) | inferred |
| 332 | 0x45c018 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xa6, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xa6, 4) | inferred |
| 333 | 0x45c018 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xa6, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xa6, 4) | inferred |
| 334 | 0x45c018 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xa6, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xa6, 4) | inferred |
| 335 | 0x45c018 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xa6, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xa6, 4) | inferred |
| 336 | 0x45c018 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xa6, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xa6, 4) | inferred |
| 337 | 0x45c018 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xa6, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xa6, 4) | inferred |
| 338 | 0x45c018 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xa6, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xa6, 4) | inferred |
| 339 | 0x45c018 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xa6, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xa6, 4) | inferred |
| 340 | 0x45c018 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xa6, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xa6, 4) | inferred |
| 341 | 0x45c018 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xa6, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xa6, 4) | inferred |
| 342 | 0x45c018 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xa6, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xa6, 4) | inferred |
| 343 | 0x45c018 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xa6, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xa6, 4) | inferred |
| 344 | 0x45c018 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xa6, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xa6, 4) | inferred |
| 345 | 0x45c018 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xa6, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xa6, 4) | inferred |
| 346 | 0x45c018 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xa6, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xa6, 4) | inferred |
| 347 | 0x45c018 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xa6, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xa6, 4) | inferred |
| 348 | 0x45c018 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xa6, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xa6, 4) | inferred |
| 349 | 0x45c018 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xa6, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xa6, 4) | inferred |
| 350 | 0x45c018 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xa6, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xa6, 4) | inferred |
| 351 | 0x45c018 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xa6, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xa6, 4) | inferred |
| 352 | 0x45c018 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xa6, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xa6, 4) | inferred |
| 353 | 0x45c018 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xa6, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xa6, 4) | inferred |
| 354 | 0x45c018 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xa6, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xa6, 4) | inferred |
| 355 | 0x45c018 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xa6, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xa6, 4) | inferred |
| 356 | 0x45c018 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xa6, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xa6, 4) | inferred |
| 357 | 0x45c018 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xa6, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xa6, 4) | inferred |
| 358 | 0x45c018 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xa6, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xa6, 4) | inferred |
| 359 | 0x45c018 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 360 | 0x45c018 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 361 | 0x45c018 | (register, 0x5060, 4) = copy((const, 0x42180000, 4)) | (register, 0x5060, 4) | (const, 0x42180000, 4) | inferred |
| 362 | 0x45c018 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 363 | 0x45c018 | (register, 0x5020, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5020, 4) | (const, 0x41f00000, 4) | inferred |
| 364 | 0x45c018 | (register, 0x4020, 4) = cast((unique, 0x1000049b, 4)) | (register, 0x4020, 4) | (unique, 0x1000049b, 4) | inferred |
| 365 | 0x45c018 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 366 | 0x45c01c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 367 | 0x45c01c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xa8, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xa8, 4) | inferred |
| 368 | 0x45c01c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xa8, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xa8, 4) | inferred |
| 369 | 0x45c01c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xa8, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xa8, 4) | inferred |
| 370 | 0x45c01c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xa8, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xa8, 4) | inferred |
| 371 | 0x45c01c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xa8, 4) | inferred |
| 372 | 0x45c01c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xa8, 4) | inferred |
| 373 | 0x45c01c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xa8, 4) | inferred |
| 374 | 0x45c01c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xa8, 4) | inferred |
| 375 | 0x45c01c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xa8, 4) | inferred |
| 376 | 0x45c01c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xa8, 4) | inferred |
| 377 | 0x45c01c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xa8, 4) | inferred |
| 378 | 0x45c01c | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xa8, 4) | inferred |
| 379 | 0x45c01c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xa8, 4) | inferred |
| 380 | 0x45c01c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xa8, 4) | inferred |
| 381 | 0x45c01c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xa8, 4) | inferred |
| 382 | 0x45c01c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xa8, 4) | inferred |
| 383 | 0x45c01c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xa8, 4) | inferred |
| 384 | 0x45c01c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0xa8, 4) | inferred |
| 385 | 0x45c01c | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0xa8, 4) | inferred |
| 386 | 0x45c01c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xa8, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xa8, 4) | inferred |
| 387 | 0x45c01c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa8, 4) | inferred |
| 388 | 0x45c01c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xa8, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xa8, 4) | inferred |
| 389 | 0x45c01c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xa8, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xa8, 4) | inferred |
| 390 | 0x45c01c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xa8, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xa8, 4) | inferred |
| 391 | 0x45c01c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xa8, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xa8, 4) | inferred |
| 392 | 0x45c01c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xa8, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xa8, 4) | inferred |
| 393 | 0x45c01c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xa8, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xa8, 4) | inferred |
| 394 | 0x45c01c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xa8, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xa8, 4) | inferred |
| 395 | 0x45c01c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xa8, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xa8, 4) | inferred |
| 396 | 0x45c01c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xa8, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xa8, 4) | inferred |
| 397 | 0x45c01c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xa8, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xa8, 4) | inferred |
| 398 | 0x45c01c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xa8, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xa8, 4) | inferred |
| 399 | 0x45c01c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xa8, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xa8, 4) | inferred |
| 400 | 0x45c01c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xa8, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xa8, 4) | inferred |
| 401 | 0x45c01c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xa8, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xa8, 4) | inferred |
| 402 | 0x45c01c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xa8, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xa8, 4) | inferred |
| 403 | 0x45c01c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xa8, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xa8, 4) | inferred |
| 404 | 0x45c01c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xa8, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xa8, 4) | inferred |
| 405 | 0x45c01c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xa8, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xa8, 4) | inferred |
| 406 | 0x45c01c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xa8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xa8, 4) | inferred |
| 407 | 0x45c01c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xa8, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xa8, 4) | inferred |
| 408 | 0x45c01c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xa8, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xa8, 4) | inferred |
| 409 | 0x45c01c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xa8, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xa8, 4) | inferred |
| 410 | 0x45c01c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xa8, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xa8, 4) | inferred |
| 411 | 0x45c01c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xa8, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xa8, 4) | inferred |
| 412 | 0x45c01c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xa8, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xa8, 4) | inferred |
| 413 | 0x45c01c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xa8, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xa8, 4) | inferred |
| 414 | 0x45c01c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xa8, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xa8, 4) | inferred |
| 415 | 0x45c01c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xa8, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xa8, 4) | inferred |
| 416 | 0x45c01c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xa8, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xa8, 4) | inferred |
| 417 | 0x45c01c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xa8, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xa8, 4) | inferred |
| 418 | 0x45c01c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xa8, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xa8, 4) | inferred |
| 419 | 0x45c01c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xa8, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xa8, 4) | inferred |
| 420 | 0x45c01c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa8, 4) | inferred |
| 421 | 0x45c01c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa8, 4) | inferred |
| 422 | 0x45c020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 423 | 0x45c020 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x45c020 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 425 | 0x45c028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x45c028 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 427 | 0x45c02c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 428 | 0x45c02c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb0, 4) | inferred |
| 429 | 0x45c02c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb0, 4) | inferred |
| 430 | 0x45c02c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xb0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xb0, 4) | inferred |
| 431 | 0x45c02c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xb0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xb0, 4) | inferred |
| 432 | 0x45c02c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xb0, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xb0, 4) | inferred |
| 433 | 0x45c02c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xb0, 4) | inferred |
| 434 | 0x45c02c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xb0, 4) | inferred |
| 435 | 0x45c02c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xb0, 4) | inferred |
| 436 | 0x45c02c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xb0, 4) | inferred |
| 437 | 0x45c02c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xb0, 4) | inferred |
| 438 | 0x45c02c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xb0, 4) | inferred |
| 439 | 0x45c02c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xb0, 4) | inferred |
| 440 | 0x45c02c | (stack, 0xffffffffffffff3f, 1) = indirect((stack, 0xffffffffffffff3f, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff3f, 1) | (stack, 0xffffffffffffff3f, 1), (const, 0xb0, 4) | inferred |
| 441 | 0x45c02c | (stack, 0xffffffffffffff40, 1) = indirect((stack, 0xffffffffffffff40, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (const, 0xb0, 4) | inferred |
| 442 | 0x45c02c | (stack, 0xffffffffffffff41, 1) = indirect((stack, 0xffffffffffffff41, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff41, 1) | (stack, 0xffffffffffffff41, 1), (const, 0xb0, 4) | inferred |
| 443 | 0x45c02c | (stack, 0xffffffffffffff42, 1) = indirect((stack, 0xffffffffffffff42, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff42, 1) | (stack, 0xffffffffffffff42, 1), (const, 0xb0, 4) | inferred |
| 444 | 0x45c02c | (stack, 0xffffffffffffff43, 1) = indirect((stack, 0xffffffffffffff43, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff43, 1) | (stack, 0xffffffffffffff43, 1), (const, 0xb0, 4) | inferred |
| 445 | 0x45c02c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0xb0, 4) | inferred |
| 446 | 0x45c02c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0xb0, 4) | inferred |
| 447 | 0x45c02c | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0xb0, 4) | inferred |
| 448 | 0x45c02c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xb0, 4) | inferred |
| 449 | 0x45c02c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb0, 4) | inferred |
| 450 | 0x45c02c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xb0, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xb0, 4) | inferred |
| 451 | 0x45c02c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xb0, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xb0, 4) | inferred |
| 452 | 0x45c02c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xb0, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xb0, 4) | inferred |
| 453 | 0x45c02c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xb0, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xb0, 4) | inferred |
| 454 | 0x45c02c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xb0, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xb0, 4) | inferred |
| 455 | 0x45c02c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xb0, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xb0, 4) | inferred |
| 456 | 0x45c02c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xb0, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xb0, 4) | inferred |
| 457 | 0x45c02c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xb0, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xb0, 4) | inferred |
| 458 | 0x45c02c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xb0, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xb0, 4) | inferred |
| 459 | 0x45c02c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xb0, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xb0, 4) | inferred |
| 460 | 0x45c02c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xb0, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xb0, 4) | inferred |
| 461 | 0x45c02c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xb0, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xb0, 4) | inferred |
| 462 | 0x45c02c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xb0, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xb0, 4) | inferred |
| 463 | 0x45c02c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xb0, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xb0, 4) | inferred |
| 464 | 0x45c02c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xb0, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xb0, 4) | inferred |
| 465 | 0x45c02c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xb0, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xb0, 4) | inferred |
| 466 | 0x45c02c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xb0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xb0, 4) | inferred |
| 467 | 0x45c02c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xb0, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xb0, 4) | inferred |
| 468 | 0x45c02c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xb0, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xb0, 4) | inferred |
| 469 | 0x45c02c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xb0, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xb0, 4) | inferred |
| 470 | 0x45c02c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xb0, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xb0, 4) | inferred |
| 471 | 0x45c02c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xb0, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xb0, 4) | inferred |
| 472 | 0x45c02c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xb0, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xb0, 4) | inferred |
| 473 | 0x45c02c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xb0, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xb0, 4) | inferred |
| 474 | 0x45c02c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xb0, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xb0, 4) | inferred |
| 475 | 0x45c02c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xb0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xb0, 4) | inferred |
| 476 | 0x45c02c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xb0, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xb0, 4) | inferred |
| 477 | 0x45c02c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xb0, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xb0, 4) | inferred |
| 478 | 0x45c02c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xb0, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xb0, 4) | inferred |
| 479 | 0x45c02c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xb0, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xb0, 4) | inferred |
| 480 | 0x45c02c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xb0, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xb0, 4) | inferred |
| 481 | 0x45c02c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xb0, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xb0, 4) | inferred |
| 482 | 0x45c02c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb0, 4) | inferred |
| 483 | 0x45c02c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb0, 4) | inferred |
| 484 | 0x45c030 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 485 | 0x45c034 | (stack, 0xffffffffffffff48, 8) = piece((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 486 | 0x45c034 | (stack, 0xffffffffffffff4c, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4) | inferred |
| 487 | 0x45c034 | (stack, 0xffffffffffffff48, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4) | inferred |
| 488 | 0x45c038 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 489 | 0x45c038 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5060, 4) | inferred |
| 490 | 0x45c038 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5040, 4) | inferred |
| 491 | 0x45c03c | (ram, 0x330480, 8)((unique, 0x23700, 8)) |  | (ram, 0x330480, 8), (unique, 0x23700, 8) | inferred |
| 492 | 0x45c03c | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xc1, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xc1, 4) | inferred |
| 493 | 0x45c03c | (stack, 0xffffffffffffff38, 1) = indirect((stack, 0xffffffffffffff38, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff38, 1) | (stack, 0xffffffffffffff38, 1), (const, 0xc1, 4) | inferred |
| 494 | 0x45c03c | (stack, 0xffffffffffffff39, 1) = indirect((stack, 0xffffffffffffff39, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff39, 1) | (stack, 0xffffffffffffff39, 1), (const, 0xc1, 4) | inferred |
| 495 | 0x45c03c | (stack, 0xffffffffffffff3a, 1) = indirect((stack, 0xffffffffffffff3a, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff3a, 1) | (stack, 0xffffffffffffff3a, 1), (const, 0xc1, 4) | inferred |
| 496 | 0x45c03c | (stack, 0xffffffffffffff3b, 1) = indirect((stack, 0xffffffffffffff3b, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff3b, 1) | (stack, 0xffffffffffffff3b, 1), (const, 0xc1, 4) | inferred |
| 497 | 0x45c03c | (stack, 0xffffffffffffff3c, 1) = indirect((stack, 0xffffffffffffff3c, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 1), (const, 0xc1, 4) | inferred |
| 498 | 0x45c03c | (stack, 0xffffffffffffff3d, 1) = indirect((stack, 0xffffffffffffff3d, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff3d, 1) | (stack, 0xffffffffffffff3d, 1), (const, 0xc1, 4) | inferred |
| 499 | 0x45c03c | (stack, 0xffffffffffffff3e, 1) = indirect((stack, 0xffffffffffffff3e, 1), (const, 0xc1, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (const, 0xc1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -199 | local_c7 | undefined1 | local | 0 | 0 | 0 |
| -198 | local_c6 | undefined1 | local | 0 | 0 | 0 |
| -197 | local_c5 | undefined1 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined1 | local | 0 | 0 | 0 |
| -195 | local_c3 | undefined1 | local | 0 | 0 | 0 |
| -194 | local_c2 | undefined1 | local | 0 | 0 | 0 |
| -193 | local_c1 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -191 | local_bf | undefined1 | local | 0 | 0 | 0 |
| -190 | local_be | undefined1 | local | 0 | 0 | 0 |
| -189 | local_bd | undefined1 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined1 | local | 0 | 0 | 0 |
| -187 | local_bb | undefined1 | local | 0 | 0 | 0 |
| -186 | local_ba | undefined1 | local | 0 | 0 | 0 |
| -185 | local_b9 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x45bf40\n0x45c068"]
    BB1["Block 1\n0x45c06c\n0x45c0e0"]
    BB2["Block 2\n0x45c0e4\n0x45c108"]
    BB3["Block 3\n0x45c10c\n0x45c110"]
    BB4["Block 4\n0x45c114\n0x45c118"]
    BB5["Block 5\n0x45c11c\n0x45c130"]
    BB6["Block 6\n0x45c134\n0x45c144"]
    BB7["Block 7\n0x45c148\n0x45c154"]
    BB8["Block 8\n0x45c158\n0x45c178"]
    BB9["Block 9\n0x45c17c\n0x45c188"]
    BB10["Block 10\n0x45c18c\n0x45c3e0"]
    BB11["Block 11\n0x45c3e8\n0x45c448"]
    BB12["Block 12\n0x45c448\n0x45c448"]
    BB13["Block 13\n0x45c44c\n0x45c474"]
    BB14["Block 14\n0x45c478\n0x45c48c"]
    BB15["Block 15\n0x45c490\n0x45c4a0"]
    BB16["Block 16\n0x45c4a4\n0x45c4d0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45bf40 | 0x45c068 | 0 | 2 |
| 1 | 0x45c06c | 0x45c0e0 | 1 | 1 |
| 2 | 0x45c0e4 | 0x45c108 | 2 | 2 |
| 3 | 0x45c10c | 0x45c110 | 1 | 2 |
| 4 | 0x45c114 | 0x45c118 | 1 | 2 |
| 5 | 0x45c11c | 0x45c130 | 1 | 1 |
| 6 | 0x45c134 | 0x45c144 | 4 | 2 |
| 7 | 0x45c148 | 0x45c154 | 1 | 2 |
| 8 | 0x45c158 | 0x45c178 | 1 | 1 |
| 9 | 0x45c17c | 0x45c188 | 3 | 2 |
| 10 | 0x45c18c | 0x45c3e0 | 1 | 1 |
| 11 | 0x45c3e8 | 0x45c448 | 2 | 2 |
| 12 | 0x45c448 | 0x45c448 | 1 | 1 |
| 13 | 0x45c44c | 0x45c474 | 2 | 2 |
| 14 | 0x45c478 | 0x45c48c | 2 | 2 |
| 15 | 0x45c490 | 0x45c4a0 | 1 | 1 |
| 16 | 0x45c4a4 | 0x45c4d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x45bf40\n0x45c06b"]
    BB1["Block 1\n0x45c06c\n0x45c0e3"]
    BB2["Block 2\n0x45c0e4\n0x45c10b"]
    BB3["Block 3\n0x45c10c\n0x45c113"]
    BB4["Block 4\n0x45c114\n0x45c11b"]
    BB5["Block 5\n0x45c11c\n0x45c133"]
    BB6["Block 6\n0x45c134\n0x45c147"]
    BB7["Block 7\n0x45c148\n0x45c157"]
    BB8["Block 8\n0x45c158\n0x45c17b"]
    BB9["Block 9\n0x45c17c\n0x45c18b"]
    BB10["Block 10\n0x45c18c\n0x45c3e3"]
    BB11["Block 11\n0x45c3e4\n0x45c3e7"]
    BB12["Block 12\n0x45c3e8\n0x45c477"]
    BB13["Block 13\n0x45c478\n0x45c48f"]
    BB14["Block 14\n0x45c490\n0x45c4a3"]
    BB15["Block 15\n0x45c4a4\n0x45c4d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45bf40 | 0x45c06b | 75 |
| 1 | 0x45c06c | 0x45c0e3 | 30 |
| 2 | 0x45c0e4 | 0x45c10b | 10 |
| 3 | 0x45c10c | 0x45c113 | 2 |
| 4 | 0x45c114 | 0x45c11b | 2 |
| 5 | 0x45c11c | 0x45c133 | 6 |
| 6 | 0x45c134 | 0x45c147 | 5 |
| 7 | 0x45c148 | 0x45c157 | 4 |
| 8 | 0x45c158 | 0x45c17b | 9 |
| 9 | 0x45c17c | 0x45c18b | 4 |
| 10 | 0x45c18c | 0x45c3e3 | 150 |
| 11 | 0x45c3e4 | 0x45c3e7 | 1 |
| 12 | 0x45c3e8 | 0x45c477 | 36 |
| 13 | 0x45c478 | 0x45c48f | 6 |
| 14 | 0x45c490 | 0x45c4a3 | 5 |
| 15 | 0x45c4a4 | 0x45c4d3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stackPos | int |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330480, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3208d0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Render -->|"call"| RenderFontBuffer_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    SetScissor_callee["SetScissor"]
    Render -->|"call"| SetScissor_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    OS_TimeAccurate_callee["OS_TimeAccurate"]
    Render -->|"call"| OS_TimeAccurate_callee
    sinf_callee["sinf"]
    Render -->|"call"| sinf_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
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
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Render -->|"call"| RenderFontBuffer_callee
    SetScissor_callee["SetScissor"]
    Render -->|"call"| SetScissor_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `SelectScreen` | `0x31d6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45bf8c` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bf9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bfb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bfc4` | Yes | No |  |
| `Get` | `CText` | `0x319730` | `0x45bfd8` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x45c018` | No | Yes | DrawTextDirect |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x45c01c` | No | Yes | RenderFontBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c02c` | Yes | No |  |
| `SetScissor` | `CWidget` | `0x330480` | `0x45c03c` | No | Yes | SetScissor |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c04c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c060` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c0f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c128` | Yes | No |  |
| `OS_TimeAccurate` | `—` | `0x3208d0` | `0x45c158` | No | Yes | OS_TimeAccurate |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x45c168` | No | Yes | sinf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45c1ac` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45c1d8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45c204` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45c22c` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c23c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c25c` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x45c270` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x45c28c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x45c2c4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x45c2ec` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x45c314` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x45c3dc` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c404` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c418` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c42c` | Yes | No |  |
| `(register, 0x40d0, 8)` | `—` | `(register, 0x40d0, 8)` | `0x45c460` | Yes | No |  |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x45c478` | No | Yes | RenderFontBuffer |
| `SetScissor` | `CWidget` | `0x330480` | `0x45c484` | No | Yes | SetScissor |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45c4a0` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc18` | — | — | DATA | No | Yes |
| `0x31d6dc` | SelectScreen::Render | SelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eb88` | — | — | INDIRECTION | No | Yes |
| `0x8a81b0` | — | — | DATA | No | Yes |
| `0x925d88` | — | — | DATA | No | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
