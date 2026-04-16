# Function: `Draw`

> **Qualified Name:** `CWidgetSlider::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487f04` |
| **Signature** | `void Draw(CWidgetSlider * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 363 |
| **Body Range** | `0x487f04` .. `0x4884af` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:113
DWARF DIE: 428cbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetSlider * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487f04
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void Draw(CWidgetSlider * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetScreenWidth @ 0x31fd10 | CWidget
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: fmodf @ 0x3250d0 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CRect * | CRect
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[64] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[64
 * TYPE: long | long
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CWidgetSlider * | CWidgetSlider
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
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: uint | uint
 * TYPE: char * | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:113
   DWARF DIE: 428cbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetSlider * this) */

void __thiscall CWidgetSlider::Draw(CWidgetSlider *this)

{
  CRect *Rectangle;
  long lVar1;
  uint uVar2;
  char *__format;
  int iVar3;
  CSprite2d *this_00;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  CRGBA aCStack_1b0 [2];
  CRGBA aCStack_1a8 [2];
  CRGBA aCStack_1a0 [2];
  CRGBA aCStack_198 [2];
  CRect local_190;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_178 [64];
  long local_78;
  
                    /* Unresolved local var: float fThumbSize@[???]
                       Unresolved local var: float fOrigin@[???]
                       Unresolved local var: CRGBA BackgroundColor@[???]
                       Unresolved local var: CRGBA ThumbColor@[???]
                       Unresolved local var: CRect RectThumb@[???] */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if ((this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha == '\0')
  goto LAB_0048841c;
  uVar2 = CWidget::GetScreenWidth();
  fVar7 = (this->super_CWidget).m_RectScreen.right;
  fVar8 = (this->super_CWidget).m_RectScreen.bottom;
  fVar9 = (this->super_CWidget).m_RectScreen.top;
                    /* Begin: inline float Max(float v1, float v2) */
  fVar5 = (float)uVar2 * 0.0125;
  if (fVar5 <= 5.5) {
    fVar5 = 5.5;
  }
                    /* Begin: inline float Height(CRect * this) */
  fVar6 = ABS(fVar9 - fVar8) * 0.2;
  (this->m_RectBar).left = (this->super_CWidget).m_RectScreen.left + fVar5;
  (this->m_RectBar).top = fVar9 - fVar6;
  (this->m_RectBar).right = fVar7 - fVar5;
  (this->m_RectBar).bottom = fVar8 - fVar6;
  this_00 = &(this->super_CWidget).m_Sprite;
  Rectangle = &this->m_RectBar;
  if (this_00->mpTexture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CRGBA BackgroundColor@[???]
                       Unresolved local var: CRGBA BarColor@[???] */
    CRGBA::CRGBA((CRGBA *)&local_178[0].field_0,'\0','\0','\0',
                 (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha)
    ;
    local_3b0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(Rectangle->left + -2.0);
    fStack_3ac = (this->m_RectBar).top + 2.0;
    fStack_3a8 = (this->m_RectBar).right + 2.0;
    fStack_3a4 = (this->m_RectBar).bottom + -2.0;
    CSprite2d::Draw(this_00,(CRect *)&local_3b0.field_0,(CRGBA *)&local_178[0].field_0);
    fVar7 = (float)NEON_ucvtf((uint)(this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.
                                    field_0.alpha);
    fVar8 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                    field_0.field_0.alpha);
    CRGBA::CRGBA((CRGBA *)&local_3b0.field_0,
                 (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
                 (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                 (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
                 (UInt8)(int)((fVar7 / 255.0) * fVar8));
    CSprite2d::Draw(this_00,Rectangle,(CRGBA *)&local_3b0.field_0);
  }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fNotchWidth@[???]
                       Unresolved local var: float fNotchDistance@[???] */
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  if (((this->m_nSliderFlags & 1) != 0) &&
     (iVar3 = *(int *)&(this->super_CWidget).field_0xa4, 0 < iVar3)) {
                    /* Begin: inline float Width(CRect * this) */
    fStack_3a8 = (this->m_RectBar).left;
    iVar4 = 0;
    fVar7 = (this->m_RectBar).right - fStack_3a8;
    while( true ) {
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: CRect RectNotch@[???]
                       Begin: inline float Height(CRect * this) */
      fStack_3a8 = fStack_3a8 + (float)iVar4 * (ABS(fVar7) / (float)(iVar3 + -1));
      fStack_3ac = (this->m_RectBar).bottom;
      local_3b0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fStack_3a8 + -2.5);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      fVar8 = ABS((this->super_CWidget).m_RectScreen.top - (this->super_CWidget).m_RectScreen.bottom
                 ) * 0.2;
      fStack_3a8 = fStack_3a8 + 2.5;
      fStack_3a4 = fStack_3ac - fVar8;
      fStack_3ac = fStack_3ac + fVar8;
      CSprite2d::Draw(&this->m_SpriteNotch,(CRect *)&local_3b0.field_0,
                      &(this->super_CWidget).m_Color);
      iVar4 = iVar4 + 1;
      if (*(int *)&(this->super_CWidget).field_0xa4 <= iVar4) break;
      fStack_3a8 = Rectangle->left;
    }
  }
  local_190.right = (this->m_RectBar).left;
                    /* Begin: inline float Width(CRect * this) */
  local_190.bottom = (this->m_RectBar).bottom;
                    /* Begin: inline float Height(CRect * this) */
  local_190.right =
       local_190.right + ABS((this->m_RectBar).right - local_190.right) * this->m_fSliderPosition;
  local_190.bottom = local_190.bottom + ABS((this->m_RectBar).top - local_190.bottom) * 0.5;
  local_190.left = local_190.right - fVar5;
  local_190.right = fVar5 + local_190.right;
  local_190.top = local_190.bottom + fVar5 * 2.0;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
  CRGBA::CRGBA(aCStack_198,'\0','\0','\0',
               (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
  local_3b0 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(local_190.left + -2.0);
  fStack_3ac = local_190.top + 2.0;
  fStack_3a8 = local_190.right + 2.0;
  fStack_3a4 = local_190.bottom + -2.0;
  CSprite2d::Draw(&this->m_SpriteThumb,(CRect *)&local_3b0.field_0,aCStack_198);
  fVar5 = (float)NEON_ucvtf((uint)(this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.
                                  field_0.alpha);
  fVar7 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                  field_0.field_0.alpha);
  CRGBA::CRGBA(aCStack_1a0,(this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
               (this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
               (this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
               (UInt8)(int)((fVar5 / 255.0) * fVar7));
  CSprite2d::Draw(&this->m_SpriteThumb,&local_190,aCStack_1a0);
  if (((byte)this->m_nSliderFlags >> 5 & 1) != 0) goto LAB_0048841c;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: GxtChar[256] String@[DW_OP_breg31(sp): 0]
                       Unresolved local var: char[256] szText@[DW_OP_breg31(sp): +568] */
  CFont::SetFontStyle('\x01');
  CFont::SetBackground('\0','\0');
  CFont::SetScale((float)(float16)ZEXT416((uint)((float)RsGlobal.screenHeight / 448.0)));
  CFont::SetOrientation('\0');
  CFont::SetCentreSize
            ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
  CFont::SetProportional('\x01');
  CRGBA::CRGBA(aCStack_1a8,0xff,0xff,0xff,
               (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
  CFont::SetColor((RwRGBA)SUB84(aCStack_1a8,0));
  CRGBA::CRGBA(aCStack_1b0,'\0','\0','\0',
               (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
  CFont::SetDropColor((RwRGBA)SUB84(aCStack_1b0,0));
  CFont::SetEdge('\0');
  uVar2 = this->m_nSliderFlags;
  if ((uVar2 >> 1 & 1) == 0) {
    if ((uVar2 >> 4 & 1) != 0) {
                    /* Begin: inline float GetNotchedValue(CWidgetSlider * this) */
      if (this->m_fSliderPosition == 1.0) {
        iVar3 = *(int *)&(this->super_CWidget).field_0xa4 + -1;
      }
      else {
        iVar3 = this->m_nCurrentNotch;
      }
      fVar5 = this->m_fNotchValues[iVar3];
LAB_00488360:
      __format = "%d%%";
      goto LAB_0048836c;
    }
    if ((uVar2 >> 2 & 1) == 0) {
      if ((uVar2 >> 3 & 1) != 0) {
                    /* Begin: inline float GetNotchedValue(CWidgetSlider * this) */
        if (this->m_fSliderPosition == 1.0) {
          iVar3 = *(int *)&(this->super_CWidget).field_0xa4 + -1;
        }
        else {
          iVar3 = this->m_nCurrentNotch;
        }
        fVar5 = this->m_fNotchValues[iVar3];
        goto LAB_0048849c;
      }
LAB_004882d4:
      local_178[0].field_0.red = '\0';
    }
    else {
                    /* Begin: inline float GetNotchedValue(CWidgetSlider * this) */
      if (this->m_fSliderPosition == 1.0) {
        iVar3 = *(int *)&(this->super_CWidget).field_0xa4 + -1;
      }
      else {
        iVar3 = this->m_nCurrentNotch;
      }
      fVar5 = this->m_fNotchValues[iVar3];
LAB_004883e0:
      sprintf((char *)local_178[0].col,"%.2f",(double)fVar5);
    }
  }
  else {
    if ((uVar2 >> 4 & 1) != 0) {
                    /* Begin: inline float GetTweenedValue(CWidgetSlider * this)
                       Unresolved local var: float fPerNotch@[???]
                       Unresolved local var: float fTween@[???]
                       Unresolved local var: float fDiff@[???] */
      if (this->m_fSliderPosition == 1.0) {
        fVar5 = this->m_fNotchValues[this->m_nCurrentNotch];
      }
      else {
        fVar7 = 1.0 / ((float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0);
        fVar5 = fmodf(this->m_fSliderPosition,fVar7);
        fVar5 = this->m_fNotchValues[this->m_nCurrentNotch] +
                fVar5 * (1.0 / fVar7) *
                (this->m_fNotchValues[(long)this->m_nCurrentNotch + 1] -
                this->m_fNotchValues[this->m_nCurrentNotch]);
      }
      goto LAB_00488360;
    }
    if ((uVar2 >> 2 & 1) != 0) {
                    /* Begin: inline float GetTweenedValue(CWidgetSlider * this)
                       Unresolved local var: float fPerNotch@[???]
                       Unresolved local var: float fTween@[???]
                       Unresolved local var: float fDiff@[???] */
      if (this->m_fSliderPosition == 1.0) {
        fVar5 = this->m_fNotchValues[this->m_nCurrentNotch];
      }
      else {
        fVar7 = 1.0 / ((float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0);
        fVar5 = fmodf(this->m_fSliderPosition,fVar7);
        fVar5 = this->m_fNotchValues[this->m_nCurrentNotch] +
                fVar5 * (1.0 / fVar7) *
                (this->m_fNotchValues[(long)this->m_nCurrentNotch + 1] -
                this->m_fNotchValues[this->m_nCurrentNotch]);
      }
      goto LAB_004883e0;
    }
    if ((uVar2 >> 3 & 1) == 0) goto LAB_004882d4;
                    /* Begin: inline float GetTweenedValue(CWidgetSlider * this)
                       Unresolved local var: float fPerNotch@[???]
                       Unresolved local var: float fTween@[???]
                       Unresolved local var: float fDiff@[???] */
    if (this->m_fSliderPosition == 1.0) {
      fVar5 = this->m_fNotchValues[this->m_nCurrentNotch];
    }
    else {
      fVar7 = 1.0 / ((float)*(int *)&(this->super_CWidget).field_0xa4 + -1.0);
      fVar5 = fmodf(this->m_fSliderPosition,fVar7);
      fVar5 = this->m_fNotchValues[this->m_nCurrentNotch] +
              fVar5 * (1.0 / fVar7) *
              (this->m_fNotchValues[(long)this->m_nCurrentNotch + 1] -
              this->m_fNotchValues[this->m_nCurrentNotch]);
    }
LAB_0048849c:
    __format = "%d";
LAB_0048836c:
    sprintf((char *)local_178[0].col,__format,(ulong)(uint)(int)fVar5);
  }
  AsciiToGxtChar(local_178[0].col,(GxtChar *)local_3b0.col);
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  CFont::PrintString((local_190.left + local_190.right) * 0.5,local_190.top,(GxtChar *)local_3b0.col
                    );
LAB_0048841c:
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x487f28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc50, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x487f2c` | **CALLOTHER** | `(unique, 0x10000105, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x487f30` | **INT_ADD** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000105, 8), (const, 0x28, 8)` | Integer addition |
| 9 | `0x487f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x487f30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ec0, 8)` | Type cast without changing bit representation |
| 11 | `0x487f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x487f3c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x487f3c` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x100003da, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x487f3c` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x487f3c` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487f3c` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x487f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x487f3c` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000de0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x487f40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x487f40` | **CBRANCH** | `` | `(ram, 0x48841c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x487f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fd10, 8)` | Direct function call |
| 22 | `0x487f44` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x487f44` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x487f44` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x487f44` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x487f44` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x487f44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x487f44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x487f44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x487f50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x487f50` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x487f50` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x487f50` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x487f50` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x100003ea, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x487f50` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100003fa, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x487f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x487f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x487f54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 39 | `0x487f54` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x487f54` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x487f54` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x487f54` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x487f54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000040a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x487f54` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x10000422, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x487f54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x487f5c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x487f5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 48 | `0x487f68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c4ccccd, 4)` | Floating-point multiplication |
| 49 | `0x487f6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x40b00000, 4)` | Floating-point less-than-or-equal |
| 50 | `0x487f6c` | **CBRANCH** | `` | `(ram, 0x487f70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x487f6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40b00000, 4)` | Direct copy/assignment of a value |
| 52 | `0x487f70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 53 | `0x487f70` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x487f74` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 55 | `0x487f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 56 | `0x487f7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 57 | `0x487f80` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 58 | `0x487f84` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 59 | `0x487f88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 60 | `0x487f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4)` | Store value to memory address |
| 61 | `0x487f8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x487f8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x487f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x487f8c` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x487f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x487f90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x487f90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x487f90` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x487f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000442, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x487f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x487f94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x487f94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x487f94` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x487f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000452, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x487f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 76 | `0x487f98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x487f98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x487f98` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x487f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000462, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x487fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 81 | `0x487fa0` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x487fa0` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x487fa0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000472, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x487fa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x487fa8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x487fa8` | **CBRANCH** | `` | `(ram, 0x488030, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x487fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x487fac` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x487fac` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x10000492, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x487fac` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x487fac` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x487fac` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x487fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ed0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x487fac` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x487fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x487fc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000ee0, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 97 | `0x487fc0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x487fc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x487fc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x487fc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x487fc0` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x487fc0` | **CAST** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000ed8, 8)` | Type cast without changing bit representation |
| 103 | `0x487fc8` | **LOAD** | `(unique, 0x1000030a, 4)` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8)` | Load value from memory address |
| 104 | `0x487fc8` | **LOAD** | `(unique, 0x1000030e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 105 | `0x487fc8` | **LOAD** | `(unique, 0x1000031a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 106 | `0x487fc8` | **LOAD** | `(unique, 0x10000326, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 107 | `0x487fc8` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x487fc8` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x487fc8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x487fc8` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x487fc8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100004b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x487fc8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x100004c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x487fc8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100004d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x487fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x487fdc` | **FLOAT_ADD** | `(unique, 0x10000ee8, 4)` | `(unique, 0x1000030a, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 116 | `0x487fdc` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(unique, 0x1000030e, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 117 | `0x487fdc` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(unique, 0x1000031a, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 118 | `0x487fdc` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(unique, 0x10000326, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 119 | `0x487fdc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000ee8, 4)` | Type cast without changing bit representation |
| 120 | `0x487fe4` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x10000ef4, 8), (...` | Direct function call |
| 121 | `0x487fe4` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(register, 0x5000, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x487fe4` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(register, 0x5004, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x487fe4` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(register, 0x5008, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x487fe4` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(register, 0x500c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x487fe4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x487fe4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x487fe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x487fe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x487fe4` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x487fe4` | **CAST** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000eec, 8)` | Type cast without changing bit representation |
| 131 | `0x487fe4` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x487fe4` | **CAST** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000efc, 8)` | Type cast without changing bit representation |
| 133 | `0x487fe8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x487fe8` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x487fe8` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x487fe8` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x487fe8` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000c30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x487fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f0c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x487fe8` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000d20, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x487ff0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x487ff0` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x487ff0` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0x100004fa, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x487ff0` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000a3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x487ff0` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x487ff0` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000d30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x487ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f14, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x487ff0` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x487ff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x487ff8` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x487ff8` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x487ff8` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x487ff8` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000c50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x487ff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f1c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x487ff8` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000d40, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x487ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x487ffc` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x487ffc` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x487ffc` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x487ffc` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x487ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f24, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x487ffc` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x488000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d60, 8)` | Load value from memory address |
| 163 | `0x488000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x488000` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x488000` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x488000` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x488000` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000f2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x488000` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000c70, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x488004` | **CALLOTHER** | `(unique, 0x10000f34, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x488004` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x488004` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000f34, 4)` | Type cast without changing bit representation |
| 172 | `0x488008` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 173 | `0x48800c` | **CALLOTHER** | `(unique, 0x10000f38, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 174 | `0x48800c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x48800c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000f38, 4)` | Type cast without changing bit representation |
| 176 | `0x488010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 177 | `0x488014` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 178 | `0x48801c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000f44, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 179 | `0x48801c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x48801c` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x48801c` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x48801c` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x48801c` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48801c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x48801c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x48801c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x48801c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x48801c` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x48801c` | **CAST** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000f3c, 8)` | Type cast without changing bit representation |
| 190 | `0x48802c` | **CALL** | `` | `(ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 191 | `0x48802c` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48802c` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48802c` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x48802c` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x48802c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x48802c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x48802c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x48802c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x48802c` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x48802c` | **CAST** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f4c, 8)` | Type cast without changing bit representation |
| 201 | `0x488030` | **LOAD** | `(unique, 0x10000eb8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x488030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x488030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x488030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x488030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x488030` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x488030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x488030` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x488030` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x488030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x488034` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ef, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x488034` | **CBRANCH** | `` | `(ram, 0x4880d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x488034` | **INT_AND** | `(unique, 0x100002ef, 1)` | `(unique, 0x10000eb8, 4), (const, 0x1, 4)` | Bitwise AND |
| 214 | `0x488038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8)` | Load value from memory address |
| 215 | `0x488038` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x488038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000542, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x488038` | **CAST** | `(unique, 0x10000f5c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 218 | `0x48803c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 219 | `0x488040` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 220 | `0x488040` | **CBRANCH** | `` | `(ram, 0x4880d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 221 | `0x488044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x488044` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x488044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000552, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x488048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 225 | `0x488048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x488048` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x48804c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7a800, 4)` | P-code operation |
| 228 | `0x488050` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 229 | `0x488054` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x488054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000572, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x488058` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 232 | `0x48805c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 233 | `0x488060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x488068` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 235 | `0x488070` | **BRANCH** | `` | `(ram, 0x488078, 1)` | Unconditional jump to target address |
| 236 | `0x488074` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 237 | `0x488074` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x488078` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x488078` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x488078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x488078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x488078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x488078` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x488078` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x488078` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x488078` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000592, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x488078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x48807c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x48807c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x48807c` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x100005a2, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x48807c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x488080` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 253 | `0x488084` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 254 | `0x488084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x488088` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x488088` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x488088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x48808c` | **FLOAT_ADD** | `(unique, 0x10000f64, 4)` | `(register, 0x5000, 4), (const, 0xc0200000, 4)` | Floating-point addition |
| 259 | `0x48808c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000f64, 4)` | Type cast without changing bit representation |
| 260 | `0x488094` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 261 | `0x488098` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 262 | `0x48809c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 263 | `0x4880a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point addition |
| 264 | `0x4880a4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 265 | `0x4880a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 266 | `0x4880c0` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000f70, 8), (u...` | Direct function call |
| 267 | `0x4880c0` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(register, 0x5020, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4880c0` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(register, 0x5020, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4880c0` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(register, 0x5000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4880c0` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(register, 0x5060, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4880c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4880c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4880c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4880c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4880c0` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x4880c0` | **CAST** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000f68, 8)` | Type cast without changing bit representation |
| 277 | `0x4880c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f78, 8)` | Load value from memory address |
| 278 | `0x4880c4` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4880c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c2, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4880c4` | **CAST** | `(unique, 0x10000f78, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 281 | `0x4880c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 282 | `0x4880d0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 283 | `0x4880d0` | **CBRANCH** | `` | `(ram, 0x488074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 284 | `0x4880d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 285 | `0x4880d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4880d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4880d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4880d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4880d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4880d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4880d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4880d4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4880d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4880d4` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4880d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x4880d8` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4880d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4880dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x4880dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4880e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x4880e0` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4880e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fa, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4880e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x4880e4` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4880e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4880e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 307 | `0x4880ec` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 308 | `0x4880f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 309 | `0x4880f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 310 | `0x4880f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 311 | `0x4880fc` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 312 | `0x488104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 313 | `0x488104` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x488108` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 315 | `0x48810c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 316 | `0x488110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 317 | `0x488110` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 318 | `0x488124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x488124` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x488124` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(unique, 0x1000061a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x488124` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000ad5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x488124` | **PTRSUB** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000c88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x488124` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000d68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x488124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f80, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x488124` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x488128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x488138` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 328 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(register, 0x5060, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(register, 0x5020, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x5000, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5040, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x488138` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x488138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x488138` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x488138` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x488148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x488150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x488154` | **FLOAT_ADD** | `(unique, 0x10000f88, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 343 | `0x488154` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 344 | `0x488154` | **FLOAT_ADD** | `(register, 0x5008, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 345 | `0x488154` | **FLOAT_ADD** | `(register, 0x500c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 346 | `0x488154` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000f88, 4)` | Type cast without changing bit representation |
| 347 | `0x488160` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000f94, 8), (u...` | Direct function call |
| 348 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(register, 0x5000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(register, 0x5004, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(register, 0x5008, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(register, 0x500c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x488160` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x488160` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x488160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x488160` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x488160` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 361 | `0x488160` | **CAST** | `(unique, 0x10000f94, 8)` | `(unique, 0x10000f8c, 8)` | Type cast without changing bit representation |
| 362 | `0x488164` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x488164` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x488164` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x488164` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x488164` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000c98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x488164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f9c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x488164` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000d78, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x48816c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x48816c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x48816c` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000652, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x48816c` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x48816c` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000ca8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x48816c` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x48816c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fa4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x48816c` | **PTRSUB** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000e40, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x488174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x488174` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x488174` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x488174` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x488174` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000cb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x488174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x488174` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000d98, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x488178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 385 | `0x488178` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x488178` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x488178` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000b15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x488178` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000cc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x488178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fb4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x488178` | **PTRSUB** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 391 | `0x48817c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000db8, 8)` | Load value from memory address |
| 392 | `0x48817c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x48817c` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x48817c` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x48817c` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x48817c` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000fbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x48817c` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000cd8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x488180` | **CALLOTHER** | `(unique, 0x10000fc4, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 399 | `0x488180` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 400 | `0x488180` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000fc4, 4)` | Type cast without changing bit representation |
| 401 | `0x488184` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 402 | `0x488188` | **CALLOTHER** | `(unique, 0x10000fc8, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 403 | `0x488188` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 404 | `0x488188` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000fc8, 4)` | Type cast without changing bit representation |
| 405 | `0x48818c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 406 | `0x488190` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 407 | `0x488194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x488198` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 409 | `0x488198` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x488198` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x488198` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x488198` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x488198` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x48819c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4881a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4881a8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 425 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4881a8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4881a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4881a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4881a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4881ac` | **LOAD** | `(unique, 0x10000ebc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 438 | `0x4881ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4881ac` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000ebc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x4881b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002f1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 441 | `0x4881b0` | **CBRANCH** | `` | `(ram, 0x48841c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 442 | `0x4881b0` | **INT_RIGHT** | `(unique, 0x100002f0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x4881b0` | **INT_AND** | `(unique, 0x100002f1, 1)` | `(unique, 0x100002f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 444 | `0x4881b8` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 445 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4881b8` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4881b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4881b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4881b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4881c4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 458 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4881c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4881c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4881c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4881c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4881dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 471 | `0x4881e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 472 | `0x4881e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000fcc, 4)` | Zero-extend integer to a larger bit-width |
| 473 | `0x4881e0` | **CAST** | `(unique, 0x10000fcc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 474 | `0x4881e4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 475 | `0x4881e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fd0, 16)` | P-code operation |
| 476 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4881e4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4881e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4881e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4881e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4881e4` | **CAST** | `(unique, 0x10000fd0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 489 | `0x4881ec` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x0, 1)` | Direct function call |
| 490 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4881ec` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4881ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4881ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4881ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4881fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 503 | `0x488200` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 504 | `0x488204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 505 | `0x488204` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000fe0, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x488204` | **CAST** | `(unique, 0x10000fe0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 507 | `0x488208` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 508 | `0x488208` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000fe4, 16)` | P-code operation |
| 509 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x488208` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x488208` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x488208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x488208` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x488208` | **CAST** | `(unique, 0x10000fe4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 522 | `0x488210` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 523 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x488210` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x488210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x488210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x488210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x488214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 536 | `0x488214` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x488214` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(unique, 0x100006b2, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x488214` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x488214` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000ce0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x488214` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000dc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x488214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ff4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x488214` | **PTRSUB** | `(unique, 0x10000ff4, 8)` | `(unique, 0x10000e60, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 543 | `0x488218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x488228` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 545 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x488228` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x488228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x488228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x488228` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x48822c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x488230` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 559 | `0x488230` | **SUBPIECE** | `(unique, 0x10000ffc, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x488230` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x488230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x488230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x488230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x488230` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000ffc, 4)` | Type cast without changing bit representation |
| 573 | `0x488234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 574 | `0x488234` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x488234` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0x100006d2, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x488234` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x488234` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000cf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x488234` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000dd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x488234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x488234` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x488238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x488248` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 583 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x488248` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x488248` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x488248` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x488248` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x48824c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x488250` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 597 | `0x488250` | **SUBPIECE** | `(unique, 0x10001008, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x488250` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x488250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x488250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x488250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x488250` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10001008, 4)` | Type cast without changing bit representation |
| 611 | `0x488258` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 612 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x488258` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x488258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x488258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x488258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x48825c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x48825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x488260` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 627 | `0x488260` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 628 | `0x488260` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 629 | `0x488260` | **CBRANCH** | `` | `(ram, 0x488284, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 630 | `0x488264` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 631 | `0x488264` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 632 | `0x488264` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 633 | `0x488264` | **CBRANCH** | `` | `(ram, 0x4882a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x488268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 635 | `0x488268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x488270` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 637 | `0x488274` | **CBRANCH** | `` | `(ram, 0x488318, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 638 | `0x488278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001024, 8)` | Load value from memory address |
| 639 | `0x488278` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x488278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000702, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x488278` | **CAST** | `(unique, 0x10001024, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 642 | `0x48827c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 643 | `0x488280` | **BRANCH** | `` | `(ram, 0x48831c, 1)` | Unconditional jump to target address |
| 644 | `0x488284` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 645 | `0x488284` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 646 | `0x488284` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 647 | `0x488284` | **CBRANCH** | `` | `(ram, 0x4882cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 648 | `0x488288` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 649 | `0x488288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x488290` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 651 | `0x488294` | **CBRANCH** | `` | `(ram, 0x488328, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 652 | `0x488298` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 653 | `0x488298` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 654 | `0x488298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4882a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 656 | `0x4882a0` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4882a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000732, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x4882a4` | **BRANCH** | `` | `(ram, 0x488360, 1)` | Unconditional jump to target address |
| 659 | `0x4882a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 660 | `0x4882a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 661 | `0x4882a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 662 | `0x4882a8` | **CBRANCH** | `` | `(ram, 0x4882dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x4882ac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x4882ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 665 | `0x4882ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 666 | `0x4882ac` | **CBRANCH** | `` | `(ram, 0x4882d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x4882b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x4882b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4882b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 670 | `0x4882bc` | **CBRANCH** | `` | `(ram, 0x488454, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 671 | `0x4882c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001044, 8)` | Load value from memory address |
| 672 | `0x4882c0` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4882c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000074a, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4882c0` | **CAST** | `(unique, 0x10001044, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 675 | `0x4882c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 676 | `0x4882c8` | **BRANCH** | `` | `(ram, 0x488458, 1)` | Unconditional jump to target address |
| 677 | `0x4882cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 678 | `0x4882cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 679 | `0x4882cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 680 | `0x4882cc` | **CBRANCH** | `` | `(ram, 0x4882f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 681 | `0x4882d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 682 | `0x4882d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 683 | `0x4882d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 684 | `0x4882d0` | **CBRANCH** | `` | `(ram, 0x488378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 685 | `0x4882d4` | **COPY** | `(stack, 0xfffffffffffffe88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 686 | `0x4882d8` | **BRANCH** | `` | `(ram, 0x4883f4, 1)` | Unconditional jump to target address |
| 687 | `0x4882dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 688 | `0x4882dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4882e4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 690 | `0x4882e8` | **CBRANCH** | `` | `(ram, 0x488398, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 691 | `0x4882ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000102c, 8)` | Load value from memory address |
| 692 | `0x4882ec` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x4882ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000762, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x4882ec` | **CAST** | `(unique, 0x1000102c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 695 | `0x4882f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 696 | `0x4882f4` | **BRANCH** | `` | `(ram, 0x48839c, 1)` | Unconditional jump to target address |
| 697 | `0x4882f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x4882f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x488300` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 700 | `0x488304` | **CBRANCH** | `` | `(ram, 0x4883a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 701 | `0x488308` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 702 | `0x488308` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 703 | `0x488308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x488310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x488310` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x488310` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000792, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x488314` | **BRANCH** | `` | `(ram, 0x4883e0, 1)` | Unconditional jump to target address |
| 708 | `0x488318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 709 | `0x488318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x48831c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 711 | `0x48831c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x488320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 713 | `0x488320` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x488320` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007ba, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x488324` | **BRANCH** | `` | `(ram, 0x488360, 1)` | Unconditional jump to target address |
| 716 | `0x488328` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000100c, 8)` | Load value from memory address |
| 717 | `0x488328` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x488328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ca, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x488328` | **CAST** | `(unique, 0x1000100c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 720 | `0x488330` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 721 | `0x488334` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 722 | `0x488338` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 723 | `0x488340` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 724 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x488340` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x488340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x488340` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x488340` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x488344` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x488344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x488344` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 739 | `0x488344` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 740 | `0x488348` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 741 | `0x48834c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 742 | `0x488354` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 743 | `0x488354` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 744 | `0x488354` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x488354` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x488354` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000080a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x488354` | **INT_ADD** | `(unique, 0x10000b8d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 748 | `0x488354` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000822, 8), (unique, 0x10000b8d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x488358` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 750 | `0x48835c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 751 | `0x48835c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 752 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x488360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x488360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x488360` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x488360` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x488360` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x488364` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 766 | `0x488364` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000104c, 4)` | Zero-extend integer to a larger bit-width |
| 767 | `0x488364` | **CAST** | `(unique, 0x1000104c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 768 | `0x488368` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ae4a, 8)` | Direct copy/assignment of a value |
| 769 | `0x48836c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x48836c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x48836c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x48836c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x48836c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x48836c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x488370` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10001058, 8), (register, 0x4008, 8), (...` | Direct function call |
| 785 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x488370` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x488370` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x488370` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x488370` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x488370` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 798 | `0x488370` | **CAST** | `(unique, 0x10001058, 8)` | `(unique, 0x10001050, 8)` | Type cast without changing bit representation |
| 799 | `0x488374` | **BRANCH** | `` | `(ram, 0x4883f4, 1)` | Unconditional jump to target address |
| 800 | `0x488378` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 801 | `0x488378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x488380` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 803 | `0x488384` | **CBRANCH** | `` | `(ram, 0x488464, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 804 | `0x488388` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 805 | `0x488388` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 806 | `0x488388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x488390` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 808 | `0x488390` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x488390` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000085a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x488394` | **BRANCH** | `` | `(ram, 0x48849c, 1)` | Unconditional jump to target address |
| 811 | `0x488398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x488398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x48839c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 814 | `0x48839c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4883a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 816 | `0x4883a0` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4883a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000882, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x4883a4` | **BRANCH** | `` | `(ram, 0x4883e0, 1)` | Unconditional jump to target address |
| 819 | `0x4883a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001014, 8)` | Load value from memory address |
| 820 | `0x4883a8` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x4883a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000892, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4883a8` | **CAST** | `(unique, 0x10001014, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 823 | `0x4883b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 824 | `0x4883b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 825 | `0x4883b8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 826 | `0x4883c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 827 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4883c0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4883c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4883c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4883c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4883c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 840 | `0x4883c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x4883c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 842 | `0x4883c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 843 | `0x4883c8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 844 | `0x4883cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 845 | `0x4883d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 846 | `0x4883d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 847 | `0x4883d4` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4883d4` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x4883d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100008d2, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x4883d4` | **INT_ADD** | `(unique, 0x10000bbd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 851 | `0x4883d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008ea, 8), (unique, 0x10000bbd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 852 | `0x4883d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 853 | `0x4883dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 854 | `0x4883dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 855 | `0x4883e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4883e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4883e0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4883e0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4883e4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 869 | `0x4883ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4883f0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000103c, 8), (unique, 0x10000392, 8),...` | Direct function call |
| 871 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4883f0` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4883f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4883f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4883f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4883f0` | **COPY** | `(unique, 0x10000392, 8)` | `(const, 0x85034c, 8)` | Direct copy/assignment of a value |
| 884 | `0x4883f0` | **PTRSUB** | `(unique, 0x10001034, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 885 | `0x4883f0` | **CAST** | `(unique, 0x1000103c, 8)` | `(unique, 0x10001034, 8)` | Type cast without changing bit representation |
| 886 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4883f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x4883f4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x4883f4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4883f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x4883fc` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001060, 8), (unique, 0x10001070, 8)` | Direct function call |
| 900 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4883fc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4883fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4883fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4883fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4883fc` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 913 | `0x4883fc` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 914 | `0x4883fc` | **CAST** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8)` | Type cast without changing bit representation |
| 915 | `0x488410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe78, 4)` | Floating-point addition |
| 916 | `0x488414` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 917 | `0x488418` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (stack, 0xfffffffffffffe74...` | Direct function call |
| 918 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x488418` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x488418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x488418` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x488418` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x488418` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 931 | `0x488418` | **CAST** | `(unique, 0x10001080, 8)` | `(unique, 0x10001078, 8)` | Type cast without changing bit representation |
| 932 | `0x48841c` | **INT_ADD** | `(unique, 0x10001088, 8)` | `(unique, 0x10000105, 8), (const, 0x28, 8)` | Integer addition |
| 933 | `0x48841c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x48841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x48841c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x48841c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x48841c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001088, 8)` | Type cast without changing bit representation |
| 947 | `0x488424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 948 | `0x488428` | **CBRANCH** | `` | `(ram, 0x4884ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 949 | `0x488450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 950 | `0x488450` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 951 | `0x488450` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 952 | `0x488454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 953 | `0x488454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x488458` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 955 | `0x488458` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x48845c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 957 | `0x48845c` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x48845c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000922, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x488460` | **BRANCH** | `` | `(ram, 0x48849c, 1)` | Unconditional jump to target address |
| 960 | `0x488464` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000101c, 8)` | Load value from memory address |
| 961 | `0x488464` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x488464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000932, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x488464` | **CAST** | `(unique, 0x1000101c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 964 | `0x48846c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 965 | `0x488470` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 966 | `0x488474` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 967 | `0x48847c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3250d0, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 968 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x48847c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x48847c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x48847c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x48847c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x488480` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 981 | `0x488480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x488480` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 983 | `0x488480` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 984 | `0x488484` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 985 | `0x488488` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 986 | `0x488490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 987 | `0x488490` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 988 | `0x488490` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x488490` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x488490` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000972, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x488490` | **INT_ADD** | `(unique, 0x10000be5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 992 | `0x488490` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000098a, 8), (unique, 0x10000be5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x488494` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 994 | `0x488498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 995 | `0x488498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 996 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x48849c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x48849c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x48849c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x48849c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x4884a4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 1010 | `0x4884a8` | **BRANCH** | `` | `(ram, 0x48836c, 1)` | Unconditional jump to target address |
| 1011 | `0x4884ac` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1012 | `0x4884ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1013 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffc50, 4)` | `(stack, 0xfffffffffffffc50, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffc54, 4)` | `(stack, 0xfffffffffffffc54, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffc58, 4)` | `(stack, 0xfffffffffffffc58, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffc5c, 4)` | `(stack, 0xfffffffffffffc5c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4884ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 1)` | `(stack, 0xfffffffffffffe88, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4884ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4884ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4884ac` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1025 | `0x4884ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4884ac` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT2FLOAT | P-code operation |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_3a4 | (register, 0x500c, 4) | ? | — | 581 | 5597 | 5016 |
| fStack_3a4 | (register, 0x500c, 4) | ? | — | 218 | 5592 | 5374 |
| fStack_3a4 | (register, 0x5060, 4) | ? | — | 410 | 5595 | 5185 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5590 | 5623 | 33 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5590 | 5627 | 37 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5592 | 5593 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5593 | 5594 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5594 | 5627 | 33 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5625 | 5627 | 2 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5595 | 5625 | 30 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5596 | 5625 | 29 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5596 | 5596 | 0 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5597 | 5598 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5598 | 5599 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5599 | 5623 | 24 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5600 | 5601 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5601 | 5602 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5602 | 5603 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5603 | 5604 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5604 | 5605 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5605 | 5606 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5606 | 5607 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5607 | 5608 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5608 | 5609 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5609 | 5610 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5610 | 5624 | 14 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5613 | 5621 | 8 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5621 | 5622 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5615 | 5622 | 7 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5615 | 5624 | 9 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5611 | 5620 | 9 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5614 | 5620 | 6 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5614 | 5624 | 10 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5616 | 5624 | 8 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5616 | 5617 | 1 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5617 | 5623 | 6 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5618 | 5623 | 5 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5612 | 5619 | 7 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5619 | 5622 | 3 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | ? | — | 5618 | 5618 | 0 |
| fStack_3ac | (register, 0x5004, 4) | ? | — | 579 | 5521 | 4942 |
| fStack_3ac | (register, 0x5004, 4) | ? | — | 216 | 5516 | 5300 |
| fStack_3ac | (register, 0x5020, 4) | ? | — | 415 | 5519 | 5104 |
| fStack_3ac | (register, 0x5040, 4) | ? | — | 378 | 415 | 37 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5514 | 5547 | 33 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5514 | 5551 | 37 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5516 | 5517 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5517 | 5518 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5518 | 5551 | 33 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5549 | 5551 | 2 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5519 | 5549 | 30 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5520 | 5549 | 29 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5520 | 5520 | 0 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5521 | 5522 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5522 | 5523 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5523 | 5547 | 24 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5524 | 5525 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5525 | 5526 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5526 | 5527 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5527 | 5528 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5528 | 5529 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5529 | 5530 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5530 | 5531 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5531 | 5532 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5532 | 5533 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5533 | 5534 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5534 | 5548 | 14 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5537 | 5545 | 8 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5545 | 5546 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5539 | 5546 | 7 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5539 | 5548 | 9 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5535 | 5544 | 9 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5538 | 5544 | 6 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5538 | 5548 | 10 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5540 | 5548 | 8 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5540 | 5541 | 1 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5541 | 5547 | 6 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5542 | 5547 | 5 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5536 | 5543 | 7 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5543 | 5546 | 3 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | ? | — | 5542 | 5542 | 0 |
| fStack_3a8 | (register, 0x5000, 4) | ? | — | 405 | 5557 | 5152 |
| fStack_3a8 | (register, 0x5000, 4) | ? | — | 376 | 405 | 29 |
| fStack_3a8 | (register, 0x5000, 4) | ? | — | 376 | 5392 | 5016 |
| fStack_3a8 | (register, 0x5000, 4) | ? | — | 306 | 5392 | 5086 |
| fStack_3a8 | (register, 0x5000, 4) | ? | — | 1512 | 5392 | 3880 |
| fStack_3a8 | (register, 0x5008, 4) | ? | — | 580 | 5559 | 4979 |
| fStack_3a8 | (register, 0x5008, 4) | ? | — | 217 | 5554 | 5337 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5552 | 5585 | 33 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5552 | 5589 | 37 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5554 | 5555 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5555 | 5556 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5556 | 5589 | 33 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5587 | 5589 | 2 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5557 | 5587 | 30 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5558 | 5587 | 29 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5558 | 5558 | 0 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5559 | 5560 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5560 | 5561 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5561 | 5585 | 24 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5562 | 5563 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5563 | 5564 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5564 | 5565 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5565 | 5566 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5566 | 5567 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5567 | 5568 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5568 | 5569 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5569 | 5570 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5570 | 5571 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5571 | 5572 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5572 | 5586 | 14 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5575 | 5583 | 8 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5583 | 5584 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5577 | 5584 | 7 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5577 | 5586 | 9 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5573 | 5582 | 9 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5576 | 5582 | 6 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5576 | 5586 | 10 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5578 | 5586 | 8 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5578 | 5579 | 1 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5579 | 5585 | 6 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5580 | 5585 | 5 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5574 | 5581 | 7 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5581 | 5584 | 3 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | ? | — | 5580 | 5580 | 0 |
| fVar6 | (register, 0x5000, 4) | ? | — | 134 | 154 | 20 |
| fVar7 | (register, 0x5000, 4) | ? | — | 254 | 6892 | 6638 |
| fVar7 | (register, 0x5020, 4) | ? | — | 325 | 330 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 624 | 6913 | 6289 |
| fVar7 | (register, 0x5040, 4) | ? | — | 66 | 149 | 83 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1223 | 1236 | 13 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1461 | 1474 | 13 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1347 | 1360 | 13 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 437 | 5176 | 4739 |
| iVar4 | (register, 0x40c0, 4) | ? | — | 370 | 5176 | 4806 |
| iVar4 | (register, 0x40c0, 4) | ? | — | 5175 | 5176 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 107 | 5145 | 5038 |
| fVar5 | (register, 0x5000, 4) | ? | — | 618 | 6912 | 6294 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1232 | 1241 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 862 | 5423 | 4561 |
| fVar5 | (register, 0x5000, 4) | ? | — | 5423 | 6405 | 982 |
| fVar5 | (register, 0x5000, 4) | ? | — | 5423 | 6415 | 992 |
| fVar5 | (register, 0x5000, 4) | ? | — | 855 | 6405 | 5550 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1196 | 6405 | 5209 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1272 | 6405 | 5133 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1057 | 6415 | 5358 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1320 | 6415 | 5095 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1396 | 6415 | 5019 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1470 | 1479 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1131 | 5427 | 4296 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1124 | 5427 | 4303 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1434 | 5427 | 3993 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1510 | 5427 | 3917 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1356 | 1365 | 9 |
| fVar5 | (register, 0x5100, 4) | ? | — | 139 | 5145 | 5006 |
| fVar5 | (register, 0x5100, 4) | ? | — | 5145 | 5146 | 1 |
| fVar8 | (register, 0x5020, 4) | ? | — | 260 | 6893 | 6633 |
| fVar8 | (register, 0x5020, 4) | ? | — | 400 | 415 | 15 |
| fVar8 | (register, 0x5060, 4) | ? | — | 72 | 144 | 72 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 84 | 154 | 70 |
| Rectangle | (unique, 0x23700, 8) | ? | — | 274 | 6571 | 6297 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5780 | 5813 | 33 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5780 | 5817 | 37 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5781 | 5782 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5782 | 5783 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5783 | 5784 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5784 | 5817 | 33 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5815 | 5817 | 2 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5785 | 5816 | 31 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5785 | 5816 | 31 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5786 | 5815 | 29 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5786 | 5787 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5787 | 5788 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5788 | 5789 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5789 | 5813 | 24 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5790 | 5791 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5791 | 5792 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5792 | 5793 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5793 | 5794 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5794 | 5795 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5795 | 5796 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5796 | 5797 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5797 | 5798 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5798 | 5799 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5799 | 5800 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5800 | 5811 | 11 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 1080 | 5814 | 4734 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5803 | 5811 | 8 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5811 | 5812 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5805 | 5812 | 7 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5805 | 5814 | 9 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5801 | 5810 | 9 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5804 | 5810 | 6 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5804 | 5814 | 10 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5806 | 5814 | 8 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5806 | 5807 | 1 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5807 | 5813 | 6 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5808 | 5813 | 5 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5802 | 5809 | 7 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5809 | 5812 | 3 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | ? | — | 5808 | 5808 | 0 |
| lVar1 | (unique, 0x10000105, 8) | ? | — | 45 | 1578 | 1533 |
| local_78 | (register, 0x4040, 8) | ? | — | 46 | 5851 | 5805 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5818 | 5855 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5819 | 5820 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5820 | 5821 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5821 | 5822 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5822 | 5855 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5853 | 5855 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5823 | 5854 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5823 | 5854 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5824 | 5853 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5824 | 5825 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5825 | 5826 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5826 | 5827 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5827 | 5851 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5828 | 5829 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5829 | 5830 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5830 | 5831 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5831 | 5832 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5832 | 5833 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5833 | 5834 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5834 | 5835 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5835 | 5836 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5836 | 5837 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5837 | 5838 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5838 | 5852 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5841 | 5849 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5849 | 5850 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5843 | 5850 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5843 | 5852 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5839 | 5848 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5842 | 5848 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5842 | 5852 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5844 | 5852 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5844 | 5845 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5845 | 5851 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 930 | 5851 | 4921 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5840 | 5847 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5847 | 5850 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5846 | 5846 | 0 |
| local_3b0 | (register, 0x5000, 4) | ? | — | 5483 | 6904 | 1421 |
| local_3b0 | (register, 0x5000, 4) | ? | — | 5478 | 6882 | 1404 |
| local_3b0 | (register, 0x5020, 4) | ? | — | 5481 | 6899 | 1418 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5476 | 5509 | 33 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5476 | 5513 | 37 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5478 | 5479 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5479 | 5480 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5480 | 5513 | 33 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5511 | 5513 | 2 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5481 | 5511 | 30 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5482 | 5511 | 29 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5482 | 5482 | 0 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5483 | 5484 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5484 | 5485 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5485 | 5509 | 24 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5486 | 5487 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5487 | 5488 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5488 | 5489 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5489 | 5490 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5490 | 5491 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5491 | 5492 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5492 | 5493 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5493 | 5494 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5494 | 5495 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5495 | 5496 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5496 | 5510 | 14 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5499 | 5507 | 8 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5507 | 5508 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5501 | 5508 | 7 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5501 | 5510 | 9 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5497 | 5506 | 9 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5500 | 5506 | 6 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5500 | 5510 | 10 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5502 | 5510 | 8 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5502 | 5503 | 1 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5503 | 5509 | 6 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5504 | 5509 | 5 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5498 | 5505 | 7 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5505 | 5508 | 3 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | ? | — | 5504 | 5504 | 0 |
| this | (register, 0x4000, 8) | ? | — | 6517 | 6705 | 188 |
| local_190 | (register, 0x5000, 4) | ? | — | 521 | 5710 | 5189 |
| local_190 | (register, 0x5000, 4) | ? | — | 493 | 521 | 28 |
| local_190 | (register, 0x5000, 4) | ? | — | 453 | 493 | 40 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5737 | 5737 | 0 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 580 | 5711 | 5131 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5711 | 5712 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5712 | 5713 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5713 | 5737 | 24 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5714 | 5715 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5715 | 5716 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5716 | 5717 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5717 | 5718 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5718 | 5719 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5719 | 5720 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5720 | 5721 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5721 | 5722 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5722 | 5723 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5723 | 5724 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5724 | 5738 | 14 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5727 | 5735 | 8 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5735 | 5736 | 1 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5729 | 5736 | 7 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5729 | 5738 | 9 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5725 | 5734 | 9 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5728 | 5734 | 6 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5728 | 5738 | 10 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5730 | 5738 | 8 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 910 | 5731 | 4821 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5731 | 5737 | 6 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5732 | 5737 | 5 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5726 | 5733 | 7 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5733 | 5736 | 3 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | ? | — | 5732 | 5732 | 0 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 284 | 297 | 13 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1003 | 5288 | 4285 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1152 | 5316 | 4164 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1075 | 5305 | 4230 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 841 | 5288 | 4447 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 1110 | 5316 | 4206 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 1043 | 5305 | 4262 |
| iVar3 | (register, 0x4040, 4) | ? | — | 844 | 5288 | 4444 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1113 | 5316 | 4203 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1046 | 5305 | 4259 |
| this_00 | (register, 0x40a8, 8) | ? | — | 224 | 6722 | 6498 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 801 | 1278 | 477 |
| uVar2 | (register, 0x4000, 4) | ? | — | 57 | 90 | 33 |
| __format | (unique, 0x23700, 8) | ? | — | 867 | 2277 | 1410 |
| __format | (unique, 0x23700, 8) | ? | — | 1069 | 2277 | 1208 |
| __format | (register, 0x4008, 8) | ? | — | 879 | 2277 | 1398 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSlider * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x488030 | MULTIEQUAL@0x4880d4, MULTIEQUAL@0x4880d4 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x4880d4 | INDIRECT@0x488138 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x488360 | MULTIEQUAL@0x48836c |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x48836c | INDIRECT@0x488370 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x4883e0 | INDIRECT@0x4883f0 |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x4883f4 | INDIRECT@0x4883fc |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x48841c | INDIRECT@0x4884ac |
| fStack_3a4 | (stack, 0xfffffffffffffc5c, 4) | 0x48849c | MULTIEQUAL@0x48836c |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x488030 | MULTIEQUAL@0x4880d4, MULTIEQUAL@0x4880d4 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x4880d4 | INDIRECT@0x488138 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x488360 | MULTIEQUAL@0x48836c |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x48836c | INDIRECT@0x488370 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x4883e0 | INDIRECT@0x4883f0 |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x4883f4 | INDIRECT@0x4883fc |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x48841c | INDIRECT@0x4884ac |
| fStack_3ac | (stack, 0xfffffffffffffc54, 4) | 0x48849c | MULTIEQUAL@0x48836c |
| fStack_3a8 | (register, 0x5000, 4) | 0x488078 | FLOAT_ADD@0x488084 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x488030 | MULTIEQUAL@0x4880d4, MULTIEQUAL@0x4880d4 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x4880d4 | INDIRECT@0x488138 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x488360 | MULTIEQUAL@0x48836c |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x48836c | INDIRECT@0x488370 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x4883e0 | INDIRECT@0x4883f0 |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x4883f4 | INDIRECT@0x4883fc |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x48841c | INDIRECT@0x4884ac |
| fStack_3a8 | (stack, 0xfffffffffffffc58, 4) | 0x48849c | MULTIEQUAL@0x48836c |
| iVar4 | (register, 0x40c0, 4) | 0x488078 | INT2FLOAT@0x488080, INT_ADD@0x4880c8 |
| fVar5 | (register, 0x5000, 4) | 0x48836c | TRUNC@0x488364 |
| fVar5 | (register, 0x5000, 4) | 0x488360 | MULTIEQUAL@0x48836c |
| fVar5 | (register, 0x5000, 4) | 0x48849c | MULTIEQUAL@0x48836c |
| fVar5 | (register, 0x5000, 4) | 0x4883e0 | FLOAT2FLOAT@0x4883e4 |
| fVar5 | (register, 0x5100, 4) | 0x487f70 | FLOAT_ADD@0x487f7c, FLOAT_SUB@0x487f84, FLOAT_SUB@0x488108, FLOAT_ADD@0x48810c, FLOAT_M... |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x488030 | MULTIEQUAL@0x488078, MULTIEQUAL@0x4880d4, MULTIEQUAL@0x4880d4 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x488078 | INDIRECT@0x4880c0 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x4880d4 | INDIRECT@0x488138 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x488360 | MULTIEQUAL@0x48836c |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x48836c | INDIRECT@0x488370 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x4883e0 | INDIRECT@0x4883f0 |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x4883f4 | INDIRECT@0x4883fc |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x48841c | INDIRECT@0x4884ac |
| local_178 | (stack, 0xfffffffffffffe88, 1) | 0x48849c | MULTIEQUAL@0x48836c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x488030 | MULTIEQUAL@0x488078, MULTIEQUAL@0x4880d4, MULTIEQUAL@0x4880d4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x488078 | INDIRECT@0x4880c0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4880d4 | INDIRECT@0x488138 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x488360 | MULTIEQUAL@0x48836c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x48836c | INDIRECT@0x488370 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4883e0 | INDIRECT@0x4883f0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x4883f4 | INDIRECT@0x4883fc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x48841c | INT_EQUAL@0x488424, INDIRECT@0x4884ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x48849c | MULTIEQUAL@0x48836c |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x488030 | MULTIEQUAL@0x4880d4, MULTIEQUAL@0x4880d4 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x4880d4 | INDIRECT@0x488138 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x488360 | MULTIEQUAL@0x48836c |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x48836c | INDIRECT@0x488370 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x4883e0 | INDIRECT@0x4883f0 |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x4883f4 | INDIRECT@0x4883fc |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x48841c | INDIRECT@0x4884ac |
| local_3b0 | (stack, 0xfffffffffffffc50, 4) | 0x48849c | MULTIEQUAL@0x48836c |
| local_190 | (stack, 0xfffffffffffffe78, 4) | 0x488360 | MULTIEQUAL@0x48836c |
| local_190 | (stack, 0xfffffffffffffe78, 4) | 0x48836c | INDIRECT@0x488370 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | 0x4883e0 | INDIRECT@0x4883f0 |
| local_190 | (stack, 0xfffffffffffffe78, 4) | 0x4883f4 | INDIRECT@0x4883fc |
| local_190 | (stack, 0xfffffffffffffe78, 4) | 0x48841c | INDIRECT@0x4884ac |
| local_190 | (stack, 0xfffffffffffffe78, 4) | 0x48849c | MULTIEQUAL@0x48836c |
| iVar3 | (register, 0x4040, 4) | 0x48831c | INT_SEXT@0x48831c |
| iVar3 | (register, 0x4040, 4) | 0x48839c | INT_SEXT@0x48839c |
| iVar3 | (register, 0x4040, 4) | 0x488458 | INT_SEXT@0x488458 |
| __format | (register, 0x4008, 8) | 0x48836c | CALL@0x488370 |

### SSA Def-Use Graph

Nodes: 331 | Edges: 843

## Decompiler AST

Nodes: 2103 | Edges: 2102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487f04 | — |
| block_1 | BlockNode | B1 | 0x487f44 | — |
| block_2 | BlockNode | B2 | 0x487f6c | — |
| block_3 | BlockNode | B3 | 0x487f70 | — |
| block_4 | BlockNode | B4 | 0x487fac | — |
| block_5 | BlockNode | B5 | 0x488030 | — |
| block_6 | BlockNode | B6 | 0x488038 | — |
| block_7 | BlockNode | B7 | 0x488044 | — |
| block_8 | BlockNode | B8 | 0x488078 | — |
| block_9 | BlockNode | B9 | 0x488074 | — |
| block_10 | BlockNode | B10 | 0x4880d4 | — |
| block_11 | BlockNode | B11 | 0x4881b4 | — |
| block_12 | BlockNode | B12 | 0x488284 | — |
| block_13 | BlockNode | B13 | 0x488288 | — |
| block_14 | BlockNode | B14 | 0x488328 | — |
| block_15 | BlockNode | B15 | 0x488298 | — |
| block_16 | BlockNode | B16 | 0x4882cc | — |
| block_17 | BlockNode | B17 | 0x4882f8 | — |
| block_18 | BlockNode | B18 | 0x4883a8 | — |
| block_19 | BlockNode | B19 | 0x488308 | — |
| block_20 | BlockNode | B20 | 0x4882d0 | — |
| block_21 | BlockNode | B21 | 0x488378 | — |
| block_22 | BlockNode | B22 | 0x488464 | — |
| block_23 | BlockNode | B23 | 0x488388 | — |
| block_24 | BlockNode | B24 | 0x488264 | — |
| block_25 | BlockNode | B25 | 0x488268 | — |
| block_26 | BlockNode | B26 | 0x488318 | — |
| block_27 | BlockNode | B27 | 0x488278 | — |
| block_28 | BlockNode | B28 | 0x48831c | — |
| block_29 | BlockNode | B29 | 0x488360 | — |
| block_30 | BlockNode | B30 | 0x4882a8 | — |
| block_31 | BlockNode | B31 | 0x4882dc | — |
| block_32 | BlockNode | B32 | 0x488398 | — |
| block_33 | BlockNode | B33 | 0x4882ec | — |
| block_34 | BlockNode | B34 | 0x48839c | — |
| block_35 | BlockNode | B35 | 0x4883e0 | — |
| block_36 | BlockNode | B36 | 0x4882ac | — |
| block_37 | BlockNode | B37 | 0x4882d4 | — |
| block_38 | BlockNode | B38 | 0x4882b0 | — |
| block_39 | BlockNode | B39 | 0x488454 | — |
| block_40 | BlockNode | B40 | 0x4882c0 | — |
| block_41 | BlockNode | B41 | 0x488458 | — |
| block_42 | BlockNode | B42 | 0x48849c | — |
| block_43 | BlockNode | B43 | 0x48836c | — |
| block_44 | BlockNode | B44 | 0x4883f4 | — |
| block_45 | BlockNode | B45 | 0x48841c | — |
| block_46 | BlockNode | B46 | 0x4884ac | — |
| block_47 | BlockNode | B47 | 0x48842c | — |
| stmt_0 | StmtNode | assignment | 0x487f28 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487f28 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x487f28 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x487f28 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x487f28 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x487f28 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x487f28 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | — | — |
| stmt_14 | StmtNode | call | 0x487f2c | 7 |
| expr_15 | ExprNode | (unique, 0x10000105, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x487f30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000ec0, 8) (unique, 0x10000105, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x487f30 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487f30 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ec0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x487f3c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x487f3c | 12 |
| expr_25 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x487f3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x100003da, 8), (const, 0x55, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x487f3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000bf8, 8) (unique, 0x1000099d, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487f3c | 15 |
| expr_31 | ExprNode | (unique, 0x10000d00, 8) (unique, 0x10000bf8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487f3c | 16 |
| expr_33 | ExprNode | (unique, 0x10000de0, 8) (unique, 0x10000d00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x487f3c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ec8, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x487f3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000ec8, 8) (unique, 0x10000de0, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x487f40 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x487f40 | 20 |
| expr_41 | ExprNode | None (ram, 0x48841c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x487f44 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x31fd10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x487f44 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffc50, 4) (stack, 0xfffffffffffffc50, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x487f44 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffc54, 4) (stack, 0xfffffffffffffc54, 4), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x487f44 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffc58, 4) (stack, 0xfffffffffffffc58, 4), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x487f44 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffc5c, 4) (stack, 0xfffffffffffffc5c, 4), (const, 0x39, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x487f44 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe88, 1) (stack, 0xfffffffffffffe88, 1), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x487f44 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x487f44 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x487f44 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x39, 4) | — | — |
| stmt_60 | StmtNode | load | 0x487f50 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x487f50 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x487f50 | 32 |
| expr_65 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x487f50 | 33 |
| expr_67 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x487f50 | 34 |
| expr_69 | ExprNode | (unique, 0x100009ad, 8) (unique, 0x100003ea, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x487f50 | 35 |
| expr_71 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x100003fa, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x487f50 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x100009ad, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x487f50 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009bd, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | load | 0x487f54 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000041a, 8) | — | — |
| stmt_78 | StmtNode | load | 0x487f54 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x487f54 | 40 |
| expr_81 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x487f54 | 41 |
| expr_83 | ExprNode | (unique, 0x1000041a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x487f54 | 42 |
| expr_85 | ExprNode | (unique, 0x10000422, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x487f54 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000040a, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x487f54 | 44 |
| expr_89 | ExprNode | (unique, 0x100009d5, 8) (unique, 0x10000422, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x487f54 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009d5, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x487f5c | 46 |
| expr_93 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x487f5c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x487f68 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c4ccccd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x487f6c | 49 |
| expr_99 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x40b00000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x487f6c | 50 |
| expr_101 | ExprNode | None (ram, 0x487f70, 1), (unique, 0x177b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x487f6c | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (const, 0x40b00000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x487f70 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x487f70 | 53 |
| expr_107 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x487f74 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x487f78 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x487f7c | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x487f80 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x487f84 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x487f88 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | store | 0x487f8c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x487f8c | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x487f8c | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x487f8c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x487f8c | 64 |
| expr_129 | ExprNode | (unique, 0x1000043a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x487f90 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x487f90 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x487f90 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x487f90 | 68 |
| expr_137 | ExprNode | (unique, 0x10000442, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x487f90 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000442, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x487f94 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x487f94 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x487f94 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x487f94 | 73 |
| expr_147 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x487f94 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000452, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x487f98 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x487f98 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x487f98 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x487f98 | 78 |
| expr_157 | ExprNode | (unique, 0x10000462, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x487f98 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000462, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | load | 0x487fa0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000482, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x487fa0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000472, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x487fa0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000482, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x487fa0 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000472, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x487fa4 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x487fa8 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x487fa8 | 86 |
| expr_173 | ExprNode | None (ram, 0x488030, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x487fac | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x487fac | 88 |
| expr_177 | ExprNode | (unique, 0x10000492, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x487fac | 89 |
| expr_179 | ExprNode | (unique, 0x10000a05, 8) (unique, 0x10000492, 8), (const, 0x55, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x487fac | 90 |
| expr_181 | ExprNode | (unique, 0x10000c20, 8) (unique, 0x10000a05, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x487fac | 91 |
| expr_183 | ExprNode | (unique, 0x10000d10, 8) (unique, 0x10000c20, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x487fac | 92 |
| expr_185 | ExprNode | (unique, 0x10000df0, 8) (unique, 0x10000d10, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x487fac | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000ed0, 8), (const, 0x3, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x487fac | 94 |
| expr_189 | ExprNode | (unique, 0x10000ed0, 8) (unique, 0x10000df0, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x487fb0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_192 | StmtNode | call | 0x487fc0 | 96 |
| expr_193 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000ee0, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x487fc0 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffe88, 1) (stack, 0xfffffffffffffe88, 1), (const, 0xc4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x487fc0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x487fc0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x487fc0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x487fc0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000ed8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x487fc0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000ee0, 8) (unique, 0x10000ed8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x487fc8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000030a, 4) (const, 0x1b1, 4), (unique, 0x100004aa, 8) | — | — |
| stmt_208 | StmtNode | load | 0x487fc8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000030e, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_210 | StmtNode | load | 0x487fc8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000031a, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_212 | StmtNode | load | 0x487fc8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000326, 4) (const, 0x1b1, 4), (unique, 0x1000032a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x487fc8 | 107 |
| expr_215 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x487fc8 | 108 |
| expr_217 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x487fc8 | 109 |
| expr_219 | ExprNode | (unique, 0x100004c2, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x487fc8 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x487fc8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100004b2, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x487fc8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100004c2, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x487fc8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100004d2, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x487fd4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x487fdc | 115 |
| expr_231 | ExprNode | (unique, 0x10000ee8, 4) (unique, 0x1000030a, 4), (const, 0xc0000000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x487fdc | 116 |
| expr_233 | ExprNode | (register, 0x5004, 4) (unique, 0x1000030e, 4), (const, 0x40000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x487fdc | 117 |
| expr_235 | ExprNode | (register, 0x5008, 4) (unique, 0x1000031a, 4), (const, 0x40000000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x487fdc | 118 |
| expr_237 | ExprNode | (register, 0x500c, 4) (unique, 0x10000326, 4), (const, 0xc0000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x487fdc | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (unique, 0x10000ee8, 4) | — | — |
| stmt_240 | StmtNode | call | 0x487fe4 | 120 |
| expr_241 | ExprNode | None (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x10000ef4, 8), (uni... | — | — |
| stmt_242 | StmtNode | assignment | 0x487fe4 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffc50, 4) (register, 0x5000, 4), (const, 0xe0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x487fe4 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffc54, 4) (register, 0x5004, 4), (const, 0xe0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x487fe4 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffc58, 4) (register, 0x5008, 4), (const, 0xe0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x487fe4 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffc5c, 4) (register, 0x500c, 4), (const, 0xe0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x487fe4 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffe88, 1) (stack, 0xfffffffffffffe88, 1), (const, 0xe0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x487fe4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x487fe4 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x487fe4 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xe0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x487fe4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000eec, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x487fe4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000ef4, 8) (unique, 0x10000eec, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x487fe4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000efc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x487fe4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000f04, 8) (unique, 0x10000efc, 8) | — | — |
| stmt_266 | StmtNode | load | 0x487fe8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x487fe8 | 134 |
| expr_269 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x487fe8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000a2d, 8) (unique, 0x100004ea, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x487fe8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000a2d, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x487fe8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000d20, 8) (unique, 0x10000c30, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x487fe8 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f0c, 8), (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x487fe8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000f0c, 8) (unique, 0x10000d20, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | load | 0x487ff0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x487ff0 | 141 |
| expr_283 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x487ff0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000a3d, 8) (unique, 0x100004fa, 8), (const, 0x55, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x487ff0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000c40, 8) (unique, 0x10000a3d, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x487ff0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000d30, 8) (unique, 0x10000c40, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x487ff0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000e08, 8) (unique, 0x10000d30, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x487ff0 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f14, 8), (const, 0x3, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x487ff0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000f14, 8) (unique, 0x10000e08, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | load | 0x487ff8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x487ff8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000050a, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x487ff8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000a4d, 8) (unique, 0x1000050a, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x487ff8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000c50, 8) (unique, 0x10000a4d, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x487ff8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000d40, 8) (unique, 0x10000c50, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x487ff8 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f1c, 8), (const, 0x2, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x487ff8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000f1c, 8) (unique, 0x10000d40, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x487ffc | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x487ffc | 156 |
| expr_313 | ExprNode | (unique, 0x1000051a, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x487ffc | 157 |
| expr_315 | ExprNode | (unique, 0x10000a5d, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x487ffc | 158 |
| expr_317 | ExprNode | (unique, 0x10000c60, 8) (unique, 0x10000a5d, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x487ffc | 159 |
| expr_319 | ExprNode | (unique, 0x10000d50, 8) (unique, 0x10000c60, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x487ffc | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000f24, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x487ffc | 161 |
| expr_323 | ExprNode | (unique, 0x10000f24, 8) (unique, 0x10000d50, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | load | 0x488000 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d60, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x488000 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x488000 | 164 |
| expr_329 | ExprNode | (unique, 0x10000532, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x488000 | 165 |
| expr_331 | ExprNode | (unique, 0x10000a6d, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x488000 | 166 |
| expr_333 | ExprNode | (unique, 0x10000c70, 8) (unique, 0x10000a6d, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x488000 | 167 |
| expr_335 | ExprNode | (unique, 0x10000d60, 8) (unique, 0x10000f2c, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x488000 | 168 |
| expr_337 | ExprNode | (unique, 0x10000f2c, 8) (unique, 0x10000c70, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | call | 0x488004 | 169 |
| expr_339 | ExprNode | (unique, 0x10000f34, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x488004 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x488004 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x10000f34, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x488008 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_346 | StmtNode | call | 0x48800c | 173 |
| expr_347 | ExprNode | (unique, 0x10000f38, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x48800c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x48800c | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (unique, 0x10000f38, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x488010 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x488014 | 177 |
| expr_355 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | call | 0x48801c | 178 |
| expr_357 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000f44, 8), (unique, 0x4a100, 1), (uniq... | — | — |
| stmt_358 | StmtNode | assignment | 0x48801c | 179 |
| expr_359 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x48801c | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffc50, 4) (stack, 0xfffffffffffffc50, 4), (const, 0x10d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x48801c | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffc54, 4) (stack, 0xfffffffffffffc54, 4), (const, 0x10d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x48801c | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffc58, 4) (stack, 0xfffffffffffffc58, 4), (const, 0x10d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x48801c | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffc5c, 4) (stack, 0xfffffffffffffc5c, 4), (const, 0x10d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48801c | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe88, 1) (stack, 0xfffffffffffffe88, 1), (const, 0x10d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48801c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x10d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x48801c | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x48801c | 187 |
| expr_375 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x10d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x48801c | 188 |
| expr_377 | ExprNode | (unique, 0x10000f3c, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x48801c | 189 |
| expr_379 | ExprNode | (unique, 0x10000f44, 8) (unique, 0x10000f3c, 8) | — | — |
| stmt_380 | StmtNode | call | 0x48802c | 190 |
| expr_381 | ExprNode | None (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_382 | StmtNode | assignment | 0x48802c | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffc50, 4) (stack, 0xfffffffffffffc50, 4), (const, 0x112, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48802c | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc54, 4) (stack, 0xfffffffffffffc54, 4), (const, 0x112, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48802c | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffc58, 4) (stack, 0xfffffffffffffc58, 4), (const, 0x112, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48802c | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffc5c, 4) (stack, 0xfffffffffffffc5c, 4), (const, 0x112, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48802c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe88, 1) (stack, 0xfffffffffffffe88, 1), (const, 0x112, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48802c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x112, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48802c | 197 |
| expr_395 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x112, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x48802c | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x112, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x48802c | 199 |
| expr_399 | ExprNode | (unique, 0x10000f4c, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x48802c | 200 |
| expr_401 | ExprNode | (unique, 0x10000f54, 8) (unique, 0x10000f4c, 8) | — | — |
| stmt_402 | StmtNode | load | 0x488030 | 201 |
| expr_403 | ExprNode | (unique, 0x10000eb8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x488030 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffc50, 4) (stack, 0xfffffffffffffc50, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x488030 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffc54, 4) (stack, 0xfffffffffffffc54, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x488030 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffc58, 4) (stack, 0xfffffffffffffc58, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x488030 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffc5c, 4) (stack, 0xfffffffffffffc5c, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x488030 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe88, 1) (stack, 0xfffffffffffffe88, 1), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x488030 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x488030 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x488030 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x488030 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x488034 | 211 |
| expr_423 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002ef, 1), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x488034 | 212 |
| expr_425 | ExprNode | None (ram, 0x4880d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x488034 | 213 |
| expr_427 | ExprNode | (unique, 0x100002ef, 1) (unique, 0x10000eb8, 4), (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | load | 0x488038 | 214 |
| expr_429 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000f5c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x488038 | 215 |
| expr_431 | ExprNode | (unique, 0x10000542, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x488038 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000542, 8), (const, 0xa4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x488038 | 217 |
| expr_435 | ExprNode | (unique, 0x10000f5c, 8) (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x48803c | 218 |
| expr_437 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x488040 | 219 |
| expr_439 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x488040 | 220 |
| expr_441 | ExprNode | None (ram, 0x4880d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_442 | StmtNode | load | 0x488044 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x488044 | 222 |
| expr_445 | ExprNode | (unique, 0x10000552, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x488044 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000552, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | load | 0x488048 | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x488048 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 1 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 2 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 3 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 4 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 5 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 6 | 0x487f28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc50, 8) | inferred |
| 7 | 0x487f2c | (unique, 0x10000105, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000105, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 8 | 0x487f30 | (unique, 0x10000ec0, 8) = (unique, 0x10000105, 8) + (const, 0x28, 8) | (unique, 0x10000ec0, 8) | (unique, 0x10000105, 8), (const, 0x28, 8) | exact |
| 9 | 0x487f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x487f30 | (unique, 0xc200, 8) = cast((unique, 0x10000ec0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ec0, 8) | inferred |
| 11 | 0x487f3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x487f3c | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x487f3c | (unique, 0x1000099d, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x55, 8)) | (unique, 0x1000099d, 8) | (unique, 0x100003da, 8), (const, 0x55, 8) | inferred |
| 14 | 0x487f3c | (unique, 0x10000bf8, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x0, 8)) | (unique, 0x10000bf8, 8) | (unique, 0x1000099d, 8), (const, 0x0, 8) | inferred |
| 15 | 0x487f3c | (unique, 0x10000d00, 8) = ptrsub((unique, 0x10000bf8, 8), (const, 0x0, 8)) | (unique, 0x10000d00, 8) | (unique, 0x10000bf8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x487f3c | (unique, 0x10000de0, 8) = ptrsub((unique, 0x10000d00, 8), (const, 0x0, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000d00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x487f3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ec8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ec8, 8), (const, 0x3, 8) | inferred |
| 18 | 0x487f3c | (unique, 0x10000ec8, 8) = ptrsub((unique, 0x10000de0, 8), (const, 0x0, 4)) | (unique, 0x10000ec8, 8) | (unique, 0x10000de0, 8), (const, 0x0, 4) | inferred |
| 19 | 0x487f40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x487f40 | if ((unique, 0x31500, 1)) goto (ram, 0x48841c, 1) |  | (ram, 0x48841c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x487f44 | (register, 0x4000, 4) = (ram, 0x31fd10, 8)() | (register, 0x4000, 4) | (ram, 0x31fd10, 8) | inferred |
| 22 | 0x487f44 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x39, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x39, 4) | inferred |
| 23 | 0x487f44 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x39, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x39, 4) | inferred |
| 24 | 0x487f44 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x39, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x39, 4) | inferred |
| 25 | 0x487f44 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x39, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x39, 4) | inferred |
| 26 | 0x487f44 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x39, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x39, 4) | inferred |
| 27 | 0x487f44 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x39, 4) | inferred |
| 28 | 0x487f44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x39, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x39, 4) | inferred |
| 29 | 0x487f44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x39, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x39, 4) | inferred |
| 30 | 0x487f50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x487f50 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x487f50 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x487f50 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x487f50 | (unique, 0x100009ad, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x2c, 8)) | (unique, 0x100009ad, 8) | (unique, 0x100003ea, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x487f50 | (unique, 0x100009bd, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x2c, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100003fa, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x487f50 | (unique, 0xef00, 8) = ptrsub((unique, 0x100009ad, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100009ad, 8), (const, 0x8, 8) | inferred |
| 37 | 0x487f50 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009bd, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009bd, 8), (const, 0xc, 8) | inferred |
| 38 | 0x487f54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 39 | 0x487f54 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x487f54 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x487f54 | (unique, 0x1000041a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x487f54 | (unique, 0x10000422, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x487f54 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000040a, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x487f54 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x2c, 8)) | (unique, 0x100009d5, 8) | (unique, 0x10000422, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x487f54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009d5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009d5, 8), (const, 0x4, 8) | inferred |
| 46 | 0x487f5c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 47 | 0x487f5c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 48 | 0x487f68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c4ccccd, 4) | inferred |
| 49 | 0x487f6c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40b00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x40b00000, 4) | inferred |
| 50 | 0x487f6c | if ((unique, 0x177b00, 1)) goto (ram, 0x487f70, 1) |  | (ram, 0x487f70, 1), (unique, 0x177b00, 1) | inferred |
| 51 | 0x487f6c | (register, 0x5100, 4) = copy((const, 0x40b00000, 4)) | (register, 0x5100, 4) | (const, 0x40b00000, 4) | inferred |
| 52 | 0x487f70 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x487f70 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 54 | 0x487f74 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x487f78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 56 | 0x487f7c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5100, 4) | inferred |
| 57 | 0x487f80 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x487f84 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 59 | 0x487f88 | (register, 0x5000, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x487f8c | *((unique, 0x1000043a, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043a, 8), (register, 0x5020, 4) | exact |
| 61 | 0x487f8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 62 | 0x487f8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 63 | 0x487f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 64 | 0x487f8c | (unique, 0x1000043a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x487f90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x487f90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa2, 4) | inferred |
| 67 | 0x487f90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa2, 4) | inferred |
| 68 | 0x487f90 | (unique, 0x10000442, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000442, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 69 | 0x487f90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000442, 8), (const, 0x4, 8) | inferred |
| 70 | 0x487f94 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 71 | 0x487f94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa4, 4) | inferred |
| 72 | 0x487f94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa4, 4) | inferred |
| 73 | 0x487f94 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 74 | 0x487f94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000452, 8), (const, 0x8, 8) | inferred |
| 75 | 0x487f98 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 76 | 0x487f98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa6, 4) | inferred |
| 77 | 0x487f98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 78 | 0x487f98 | (unique, 0x10000462, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000462, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 79 | 0x487f98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000462, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000462, 8), (const, 0xc, 8) | inferred |
| 80 | 0x487fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 81 | 0x487fa0 | (unique, 0x10000472, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x487fa0 | (unique, 0x10000482, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x487fa0 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x10000472, 8), (const, 0x10, 8) | inferred |
| 84 | 0x487fa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 85 | 0x487fa8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x487fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x488030, 1) |  | (ram, 0x488030, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x487fac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x487fac | (unique, 0x10000492, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x487fac | (unique, 0x10000a05, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x55, 8)) | (unique, 0x10000a05, 8) | (unique, 0x10000492, 8), (const, 0x55, 8) | inferred |
| 90 | 0x487fac | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000a05, 8), (const, 0x0, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000a05, 8), (const, 0x0, 8) | inferred |
| 91 | 0x487fac | (unique, 0x10000d10, 8) = ptrsub((unique, 0x10000c20, 8), (const, 0x0, 8)) | (unique, 0x10000d10, 8) | (unique, 0x10000c20, 8), (const, 0x0, 8) | inferred |
| 92 | 0x487fac | (unique, 0x10000df0, 8) = ptrsub((unique, 0x10000d10, 8), (const, 0x0, 8)) | (unique, 0x10000df0, 8) | (unique, 0x10000d10, 8), (const, 0x0, 8) | inferred |
| 93 | 0x487fac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ed0, 8), (const, 0x3, 8) | inferred |
| 94 | 0x487fac | (unique, 0x10000ed0, 8) = ptrsub((unique, 0x10000df0, 8), (const, 0x0, 4)) | (unique, 0x10000ed0, 8) | (unique, 0x10000df0, 8), (const, 0x0, 4) | inferred |
| 95 | 0x487fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 96 | 0x487fc0 | (ram, 0x327980, 8)((unique, 0x10000ee0, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000ee0, 8), (const, 0x0, 1), (cons... | inferred |
| 97 | 0x487fc0 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0xc4, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0xc4, 4) | inferred |
| 98 | 0x487fc0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc4, 4) | inferred |
| 99 | 0x487fc0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc4, 4) | inferred |
| 100 | 0x487fc0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc4, 4) | inferred |
| 101 | 0x487fc0 | (unique, 0x10000ed8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ed8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 102 | 0x487fc0 | (unique, 0x10000ee0, 8) = cast((unique, 0x10000ed8, 8)) | (unique, 0x10000ee0, 8) | (unique, 0x10000ed8, 8) | inferred |
| 103 | 0x487fc8 | (unique, 0x1000030a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030a, 4) | (const, 0x1b1, 4), (unique, 0x100004aa, 8) | exact |
| 104 | 0x487fc8 | (unique, 0x1000030e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030e, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 105 | 0x487fc8 | (unique, 0x1000031a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000031a, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 106 | 0x487fc8 | (unique, 0x10000326, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000326, 4) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 107 | 0x487fc8 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 108 | 0x487fc8 | (unique, 0x100004b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100004b2, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 109 | 0x487fc8 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100004c2, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 110 | 0x487fc8 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 111 | 0x487fc8 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x4, 8)) | (unique, 0x10000312, 8) | (unique, 0x100004b2, 8), (const, 0x4, 8) | inferred |
| 112 | 0x487fc8 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x8, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100004c2, 8), (const, 0x8, 8) | inferred |
| 113 | 0x487fc8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0xc, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100004d2, 8), (const, 0xc, 8) | inferred |
| 114 | 0x487fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 115 | 0x487fdc | (unique, 0x10000ee8, 4) = float_add((unique, 0x1000030a, 4), (const, 0xc0000000, 4)) | (unique, 0x10000ee8, 4) | (unique, 0x1000030a, 4), (const, 0xc0000000, 4) | inferred |
| 116 | 0x487fdc | (register, 0x5004, 4) = float_add((unique, 0x1000030e, 4), (const, 0x40000000, 4)) | (register, 0x5004, 4) | (unique, 0x1000030e, 4), (const, 0x40000000, 4) | inferred |
| 117 | 0x487fdc | (register, 0x5008, 4) = float_add((unique, 0x1000031a, 4), (const, 0x40000000, 4)) | (register, 0x5008, 4) | (unique, 0x1000031a, 4), (const, 0x40000000, 4) | inferred |
| 118 | 0x487fdc | (register, 0x500c, 4) = float_add((unique, 0x10000326, 4), (const, 0xc0000000, 4)) | (register, 0x500c, 4) | (unique, 0x10000326, 4), (const, 0xc0000000, 4) | inferred |
| 119 | 0x487fdc | (register, 0x5000, 4) = cast((unique, 0x10000ee8, 4)) | (register, 0x5000, 4) | (unique, 0x10000ee8, 4) | inferred |
| 120 | 0x487fe4 | (ram, 0x32d540, 8)((register, 0x40a8, 8), (unique, 0x10000ef4, 8), (unique, 0x10000f04, 8)) |  | (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x10000ef4, 8),... | inferred |
| 121 | 0x487fe4 | (stack, 0xfffffffffffffc50, 4) = indirect((register, 0x5000, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc50, 4) | (register, 0x5000, 4), (const, 0xe0, 4) | inferred |
| 122 | 0x487fe4 | (stack, 0xfffffffffffffc54, 4) = indirect((register, 0x5004, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc54, 4) | (register, 0x5004, 4), (const, 0xe0, 4) | inferred |
| 123 | 0x487fe4 | (stack, 0xfffffffffffffc58, 4) = indirect((register, 0x5008, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc58, 4) | (register, 0x5008, 4), (const, 0xe0, 4) | inferred |
| 124 | 0x487fe4 | (stack, 0xfffffffffffffc5c, 4) = indirect((register, 0x500c, 4), (const, 0xe0, 4)) | (stack, 0xfffffffffffffc5c, 4) | (register, 0x500c, 4), (const, 0xe0, 4) | inferred |
| 125 | 0x487fe4 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0xe0, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0xe0, 4) | inferred |
| 126 | 0x487fe4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe0, 4) | inferred |
| 127 | 0x487fe4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe0, 4) | inferred |
| 128 | 0x487fe4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe0, 4) | inferred |
| 129 | 0x487fe4 | (unique, 0x10000eec, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000eec, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 130 | 0x487fe4 | (unique, 0x10000ef4, 8) = cast((unique, 0x10000eec, 8)) | (unique, 0x10000ef4, 8) | (unique, 0x10000eec, 8) | inferred |
| 131 | 0x487fe4 | (unique, 0x10000efc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000efc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 132 | 0x487fe4 | (unique, 0x10000f04, 8) = cast((unique, 0x10000efc, 8)) | (unique, 0x10000f04, 8) | (unique, 0x10000efc, 8) | inferred |
| 133 | 0x487fe8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x487fe8 | (unique, 0x100004ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 135 | 0x487fe8 | (unique, 0x10000a2d, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 136 | 0x487fe8 | (unique, 0x10000c30, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x0, 8)) | (unique, 0x10000c30, 8) | (unique, 0x10000a2d, 8), (const, 0x0, 8) | inferred |
| 137 | 0x487fe8 | (unique, 0x10000d20, 8) = ptrsub((unique, 0x10000c30, 8), (const, 0x0, 8)) | (unique, 0x10000d20, 8) | (unique, 0x10000c30, 8), (const, 0x0, 8) | inferred |
| 138 | 0x487fe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f0c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f0c, 8), (const, 0x3, 8) | inferred |
| 139 | 0x487fe8 | (unique, 0x10000f0c, 8) = ptrsub((unique, 0x10000d20, 8), (const, 0x0, 4)) | (unique, 0x10000f0c, 8) | (unique, 0x10000d20, 8), (const, 0x0, 4) | inferred |
| 140 | 0x487ff0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x487ff0 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x487ff0 | (unique, 0x10000a3d, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x55, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x100004fa, 8), (const, 0x55, 8) | inferred |
| 143 | 0x487ff0 | (unique, 0x10000c40, 8) = ptrsub((unique, 0x10000a3d, 8), (const, 0x0, 8)) | (unique, 0x10000c40, 8) | (unique, 0x10000a3d, 8), (const, 0x0, 8) | inferred |
| 144 | 0x487ff0 | (unique, 0x10000d30, 8) = ptrsub((unique, 0x10000c40, 8), (const, 0x0, 8)) | (unique, 0x10000d30, 8) | (unique, 0x10000c40, 8), (const, 0x0, 8) | inferred |
| 145 | 0x487ff0 | (unique, 0x10000e08, 8) = ptrsub((unique, 0x10000d30, 8), (const, 0x0, 8)) | (unique, 0x10000e08, 8) | (unique, 0x10000d30, 8), (const, 0x0, 8) | inferred |
| 146 | 0x487ff0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f14, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f14, 8), (const, 0x3, 8) | inferred |
| 147 | 0x487ff0 | (unique, 0x10000f14, 8) = ptrsub((unique, 0x10000e08, 8), (const, 0x0, 4)) | (unique, 0x10000f14, 8) | (unique, 0x10000e08, 8), (const, 0x0, 4) | inferred |
| 148 | 0x487ff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x487ff8 | (unique, 0x1000050a, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0x1000050a, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 150 | 0x487ff8 | (unique, 0x10000a4d, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 151 | 0x487ff8 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x10000a4d, 8), (const, 0x0, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000a4d, 8), (const, 0x0, 8) | inferred |
| 152 | 0x487ff8 | (unique, 0x10000d40, 8) = ptrsub((unique, 0x10000c50, 8), (const, 0x0, 8)) | (unique, 0x10000d40, 8) | (unique, 0x10000c50, 8), (const, 0x0, 8) | inferred |
| 153 | 0x487ff8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f1c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f1c, 8), (const, 0x2, 8) | inferred |
| 154 | 0x487ff8 | (unique, 0x10000f1c, 8) = ptrsub((unique, 0x10000d40, 8), (const, 0x0, 4)) | (unique, 0x10000f1c, 8) | (unique, 0x10000d40, 8), (const, 0x0, 4) | inferred |
| 155 | 0x487ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x487ffc | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 157 | 0x487ffc | (unique, 0x10000a5d, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 158 | 0x487ffc | (unique, 0x10000c60, 8) = ptrsub((unique, 0x10000a5d, 8), (const, 0x0, 8)) | (unique, 0x10000c60, 8) | (unique, 0x10000a5d, 8), (const, 0x0, 8) | inferred |
| 159 | 0x487ffc | (unique, 0x10000d50, 8) = ptrsub((unique, 0x10000c60, 8), (const, 0x0, 8)) | (unique, 0x10000d50, 8) | (unique, 0x10000c60, 8), (const, 0x0, 8) | inferred |
| 160 | 0x487ffc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f24, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f24, 8), (const, 0x1, 8) | inferred |
| 161 | 0x487ffc | (unique, 0x10000f24, 8) = ptrsub((unique, 0x10000d50, 8), (const, 0x0, 4)) | (unique, 0x10000f24, 8) | (unique, 0x10000d50, 8), (const, 0x0, 4) | inferred |
| 162 | 0x488000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d60, 8) | exact |
| 163 | 0x488000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 164 | 0x488000 | (unique, 0x10000532, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 165 | 0x488000 | (unique, 0x10000a6d, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 166 | 0x488000 | (unique, 0x10000c70, 8) = ptrsub((unique, 0x10000a6d, 8), (const, 0x0, 8)) | (unique, 0x10000c70, 8) | (unique, 0x10000a6d, 8), (const, 0x0, 8) | inferred |
| 167 | 0x488000 | (unique, 0x10000d60, 8) = ptrsub((unique, 0x10000f2c, 8), (const, 0x0, 8)) | (unique, 0x10000d60, 8) | (unique, 0x10000f2c, 8), (const, 0x0, 8) | inferred |
| 168 | 0x488000 | (unique, 0x10000f2c, 8) = ptrsub((unique, 0x10000c70, 8), (const, 0x0, 4)) | (unique, 0x10000f2c, 8) | (unique, 0x10000c70, 8), (const, 0x0, 4) | inferred |
| 169 | 0x488004 | (unique, 0x10000f34, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000f34, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x488004 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 171 | 0x488004 | (register, 0x5000, 4) = cast((unique, 0x10000f34, 4)) | (register, 0x5000, 4) | (unique, 0x10000f34, 4) | inferred |
| 172 | 0x488008 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 173 | 0x48800c | (unique, 0x10000f38, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000f38, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x48800c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 175 | 0x48800c | (register, 0x5020, 4) = cast((unique, 0x10000f38, 4)) | (register, 0x5020, 4) | (unique, 0x10000f38, 4) | inferred |
| 176 | 0x488010 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x488014 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x48801c | (ram, 0x327980, 8)((unique, 0x10000f44, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000f44, 8), (unique, 0x4a100, 1), ... | inferred |
| 179 | 0x48801c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 180 | 0x48801c | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x10d, 4) | inferred |
| 181 | 0x48801c | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x10d, 4) | inferred |
| 182 | 0x48801c | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x10d, 4) | inferred |
| 183 | 0x48801c | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x10d, 4) | inferred |
| 184 | 0x48801c | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x10d, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x10d, 4) | inferred |
| 185 | 0x48801c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x10d, 4) | inferred |
| 186 | 0x48801c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10d, 4) | inferred |
| 187 | 0x48801c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10d, 4) | inferred |
| 188 | 0x48801c | (unique, 0x10000f3c, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000f3c, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 189 | 0x48801c | (unique, 0x10000f44, 8) = cast((unique, 0x10000f3c, 8)) | (unique, 0x10000f44, 8) | (unique, 0x10000f3c, 8) | inferred |
| 190 | 0x48802c | (ram, 0x32d540, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (unique, 0x10000f54, 8)) |  | (ram, 0x32d540, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (u... | inferred |
| 191 | 0x48802c | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x112, 4) | inferred |
| 192 | 0x48802c | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x112, 4) | inferred |
| 193 | 0x48802c | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x112, 4) | inferred |
| 194 | 0x48802c | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x112, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x112, 4) | inferred |
| 195 | 0x48802c | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x112, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x112, 4) | inferred |
| 196 | 0x48802c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x112, 4) | inferred |
| 197 | 0x48802c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x112, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x112, 4) | inferred |
| 198 | 0x48802c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x112, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x112, 4) | inferred |
| 199 | 0x48802c | (unique, 0x10000f4c, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000f4c, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 200 | 0x48802c | (unique, 0x10000f54, 8) = cast((unique, 0x10000f4c, 8)) | (unique, 0x10000f54, 8) | (unique, 0x10000f4c, 8) | inferred |
| 201 | 0x488030 | (unique, 0x10000eb8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000eb8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x488030 | (stack, 0xfffffffffffffc50, 4) = phi((stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4) | inferred |
| 203 | 0x488030 | (stack, 0xfffffffffffffc54, 4) = phi((stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4) | inferred |
| 204 | 0x488030 | (stack, 0xfffffffffffffc58, 4) = phi((stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4) | inferred |
| 205 | 0x488030 | (stack, 0xfffffffffffffc5c, 4) = phi((stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4) | inferred |
| 206 | 0x488030 | (stack, 0xfffffffffffffe88, 1) = phi((stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1) | inferred |
| 207 | 0x488030 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 208 | 0x488030 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 209 | 0x488030 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 210 | 0x488030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 211 | 0x488034 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002ef, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100002ef, 1), (const, 0x0, 4) | inferred |
| 212 | 0x488034 | if ((unique, 0x30c00, 1)) goto (ram, 0x4880d4, 1) |  | (ram, 0x4880d4, 1), (unique, 0x30c00, 1) | inferred |
| 213 | 0x488034 | (unique, 0x100002ef, 1) = int_and((unique, 0x10000eb8, 4), (const, 0x1, 4)) | (unique, 0x100002ef, 1) | (unique, 0x10000eb8, 4), (const, 0x1, 4) | inferred |
| 214 | 0x488038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000f5c, 8) | exact |
| 215 | 0x488038 | (unique, 0x10000542, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x488038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000542, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000542, 8), (const, 0xa4, 8) | inferred |
| 217 | 0x488038 | (unique, 0x10000f5c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000f5c, 8) | (unique, 0xc000, 8) | inferred |
| 218 | 0x48803c | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 219 | 0x488040 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 220 | 0x488040 | if ((unique, 0x2400, 1)) goto (ram, 0x4880d4, 1) |  | (ram, 0x4880d4, 1), (unique, 0x2400, 1) | inferred |
| 221 | 0x488044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x488044 | (unique, 0x10000552, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 223 | 0x488044 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000552, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000552, 8), (const, 0x8, 8) | inferred |
| 224 | 0x488048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 225 | 0x488048 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 226 | 0x488048 | (unique, 0x1000056a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x48804c | (register, 0x5040, 4) = int2float((unique, 0x7a800, 4)) | (register, 0x5040, 4) | (unique, 0x7a800, 4) | inferred |
| 228 | 0x488050 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 229 | 0x488054 | (unique, 0x10000572, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x488054 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x10000572, 8), (const, 0x55, 8) | inferred |
| 231 | 0x488058 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 232 | 0x48805c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 233 | 0x488060 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 234 | 0x488068 | (register, 0x5160, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 235 | 0x488070 | branch((ram, 0x488078, 1)) |  | (ram, 0x488078, 1) | inferred |
| 236 | 0x488074 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 237 | 0x488074 | (unique, 0x1000058a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 238 | 0x488078 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x488078 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 240 | 0x488078 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x488078 | (stack, 0xfffffffffffffe88, 1) = phi((stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1) | inferred |
| 242 | 0x488078 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 243 | 0x488078 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 244 | 0x488078 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 245 | 0x488078 | (unique, 0x10000592, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x488078 | (unique, 0x10000a8d, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x2c, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x10000592, 8), (const, 0x2c, 8) | inferred |
| 247 | 0x488078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a8d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a8d, 8), (const, 0x4, 8) | inferred |
| 248 | 0x48807c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x48807c | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x48807c | (unique, 0x10000a9d, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x2c, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x100005a2, 8), (const, 0x2c, 8) | inferred |
| 251 | 0x48807c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a9d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a9d, 8), (const, 0xc, 8) | inferred |
| 252 | 0x488080 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 253 | 0x488084 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 254 | 0x488084 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x488088 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x488088 | (unique, 0x100005b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100005b2, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 257 | 0x488088 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b2, 8), (const, 0xc, 8) | inferred |
| 258 | 0x48808c | (unique, 0x10000f64, 4) = float_add((register, 0x5000, 4), (const, 0xc0200000, 4)) | (unique, 0x10000f64, 4) | (register, 0x5000, 4), (const, 0xc0200000, 4) | inferred |
| 259 | 0x48808c | (register, 0x5020, 4) = cast((unique, 0x10000f64, 4)) | (register, 0x5020, 4) | (unique, 0x10000f64, 4) | inferred |
| 260 | 0x488094 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 261 | 0x488098 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 262 | 0x48809c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 263 | 0x4880a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 264 | 0x4880a4 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x4880a8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x4880c0 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000f70, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000f70, 8), ... | inferred |
| 267 | 0x4880c0 | (stack, 0xfffffffffffffc50, 4) = indirect((register, 0x5020, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffc50, 4) | (register, 0x5020, 4), (const, 0x1ae, 4) | inferred |
| 268 | 0x4880c0 | (stack, 0xfffffffffffffc54, 4) = indirect((register, 0x5020, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffc54, 4) | (register, 0x5020, 4), (const, 0x1ae, 4) | inferred |
| 269 | 0x4880c0 | (stack, 0xfffffffffffffc58, 4) = indirect((register, 0x5000, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffc58, 4) | (register, 0x5000, 4), (const, 0x1ae, 4) | inferred |
| 270 | 0x4880c0 | (stack, 0xfffffffffffffc5c, 4) = indirect((register, 0x5060, 4), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffc5c, 4) | (register, 0x5060, 4), (const, 0x1ae, 4) | inferred |
| 271 | 0x4880c0 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x1ae, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x1ae, 4) | inferred |
| 272 | 0x4880c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1ae, 4) | inferred |
| 273 | 0x4880c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ae, 4) | inferred |
| 274 | 0x4880c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ae, 4) | inferred |
| 275 | 0x4880c0 | (unique, 0x10000f68, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000f68, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 276 | 0x4880c0 | (unique, 0x10000f70, 8) = cast((unique, 0x10000f68, 8)) | (unique, 0x10000f70, 8) | (unique, 0x10000f68, 8) | inferred |
| 277 | 0x4880c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000f78, 8) | exact |
| 278 | 0x4880c4 | (unique, 0x100005c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4880c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c2, 8), (const, 0xa4, 8) | inferred |
| 280 | 0x4880c4 | (unique, 0x10000f78, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000f78, 8) | (unique, 0xc000, 8) | inferred |
| 281 | 0x4880c8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 282 | 0x4880d0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 283 | 0x4880d0 | if ((unique, 0x2400, 1)) goto (ram, 0x488074, 1) |  | (ram, 0x488074, 1), (unique, 0x2400, 1) | inferred |
| 284 | 0x4880d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 285 | 0x4880d4 | (stack, 0xfffffffffffffc50, 4) = phi((stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (stack, 0xfffffffffffffc50, 4), (st... | inferred |
| 286 | 0x4880d4 | (stack, 0xfffffffffffffc54, 4) = phi((stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (stack, 0xfffffffffffffc54, 4), (st... | inferred |
| 287 | 0x4880d4 | (stack, 0xfffffffffffffc58, 4) = phi((stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (stack, 0xfffffffffffffc58, 4), (st... | inferred |
| 288 | 0x4880d4 | (stack, 0xfffffffffffffc5c, 4) = phi((stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (stack, 0xfffffffffffffc5c, 4), (st... | inferred |
| 289 | 0x4880d4 | (stack, 0xfffffffffffffe88, 1) = phi((stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (stack, 0xfffffffffffffe88, 1), (st... | inferred |
| 290 | 0x4880d4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 291 | 0x4880d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 292 | 0x4880d4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 293 | 0x4880d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 294 | 0x4880d4 | (unique, 0x100005da, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4880d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x4880d8 | (unique, 0x100005e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100005e2, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 297 | 0x4880d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e2, 8), (const, 0x8, 8) | inferred |
| 298 | 0x4880dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x4880dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 300 | 0x4880e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x4880e0 | (unique, 0x100005fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100005fa, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 302 | 0x4880e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fa, 8), (const, 0xc, 8) | inferred |
| 303 | 0x4880e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x4880e4 | (unique, 0x1000060a, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x1000060a, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 305 | 0x4880e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 306 | 0x4880e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x4880ec | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 308 | 0x4880f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 309 | 0x4880f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 310 | 0x4880f4 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 311 | 0x4880fc | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 312 | 0x488104 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 313 | 0x488104 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x488108 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 315 | 0x48810c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x488110 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x40000000, 4) | inferred |
| 317 | 0x488110 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 318 | 0x488124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x488124 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x488124 | (unique, 0x10000ad5, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x55, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x1000061a, 8), (const, 0x55, 8) | inferred |
| 321 | 0x488124 | (unique, 0x10000c88, 8) = ptrsub((unique, 0x10000ad5, 8), (const, 0x0, 8)) | (unique, 0x10000c88, 8) | (unique, 0x10000ad5, 8), (const, 0x0, 8) | inferred |
| 322 | 0x488124 | (unique, 0x10000d68, 8) = ptrsub((unique, 0x10000c88, 8), (const, 0x0, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000c88, 8), (const, 0x0, 8) | inferred |
| 323 | 0x488124 | (unique, 0x10000e28, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0x0, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000d68, 8), (const, 0x0, 8) | inferred |
| 324 | 0x488124 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f80, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f80, 8), (const, 0x3, 8) | inferred |
| 325 | 0x488124 | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x0, 4)) | (unique, 0x10000f80, 8) | (unique, 0x10000e28, 8), (const, 0x0, 4) | inferred |
| 326 | 0x488128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 327 | 0x488138 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (unique, 0x4a100, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 328 | 0x488138 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x229, 4) | inferred |
| 329 | 0x488138 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x229, 4) | inferred |
| 330 | 0x488138 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x229, 4) | inferred |
| 331 | 0x488138 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x229, 4) | inferred |
| 332 | 0x488138 | (stack, 0xfffffffffffffe70, 4) = indirect((register, 0x5060, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffe70, 4) | (register, 0x5060, 4), (const, 0x229, 4) | inferred |
| 333 | 0x488138 | (stack, 0xfffffffffffffe74, 4) = indirect((register, 0x5020, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffe74, 4) | (register, 0x5020, 4), (const, 0x229, 4) | inferred |
| 334 | 0x488138 | (stack, 0xfffffffffffffe78, 4) = indirect((register, 0x5000, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffe78, 4) | (register, 0x5000, 4), (const, 0x229, 4) | inferred |
| 335 | 0x488138 | (stack, 0xfffffffffffffe7c, 4) = indirect((register, 0x5040, 4), (const, 0x229, 4)) | (stack, 0xfffffffffffffe7c, 4) | (register, 0x5040, 4), (const, 0x229, 4) | inferred |
| 336 | 0x488138 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x229, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x229, 4) | inferred |
| 337 | 0x488138 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x229, 4) | inferred |
| 338 | 0x488138 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x229, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x229, 4) | inferred |
| 339 | 0x488138 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x229, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x229, 4) | inferred |
| 340 | 0x488148 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 341 | 0x488150 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 342 | 0x488154 | (unique, 0x10000f88, 4) = float_add((stack, 0xfffffffffffffe70, 4), (const, 0xc0000000, 4)) | (unique, 0x10000f88, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0xc0000000, 4) | inferred |
| 343 | 0x488154 | (register, 0x5004, 4) = float_add((stack, 0xfffffffffffffe74, 4), (const, 0x40000000, 4)) | (register, 0x5004, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x40000000, 4) | inferred |
| 344 | 0x488154 | (register, 0x5008, 4) = float_add((stack, 0xfffffffffffffe78, 4), (const, 0x40000000, 4)) | (register, 0x5008, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x40000000, 4) | inferred |
| 345 | 0x488154 | (register, 0x500c, 4) = float_add((stack, 0xfffffffffffffe7c, 4), (const, 0xc0000000, 4)) | (register, 0x500c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0xc0000000, 4) | inferred |
| 346 | 0x488154 | (register, 0x5000, 4) = cast((unique, 0x10000f88, 4)) | (register, 0x5000, 4) | (unique, 0x10000f88, 4) | inferred |
| 347 | 0x488160 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x10000f94, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x10000f94, 8), ... | inferred |
| 348 | 0x488160 | (stack, 0xfffffffffffffc50, 4) = indirect((register, 0x5000, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffc50, 4) | (register, 0x5000, 4), (const, 0x24c, 4) | inferred |
| 349 | 0x488160 | (stack, 0xfffffffffffffc54, 4) = indirect((register, 0x5004, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffc54, 4) | (register, 0x5004, 4), (const, 0x24c, 4) | inferred |
| 350 | 0x488160 | (stack, 0xfffffffffffffc58, 4) = indirect((register, 0x5008, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffc58, 4) | (register, 0x5008, 4), (const, 0x24c, 4) | inferred |
| 351 | 0x488160 | (stack, 0xfffffffffffffc5c, 4) = indirect((register, 0x500c, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffc5c, 4) | (register, 0x500c, 4), (const, 0x24c, 4) | inferred |
| 352 | 0x488160 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x24c, 4) | inferred |
| 353 | 0x488160 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x24c, 4) | inferred |
| 354 | 0x488160 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x24c, 4) | inferred |
| 355 | 0x488160 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x24c, 4) | inferred |
| 356 | 0x488160 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x24c, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x24c, 4) | inferred |
| 357 | 0x488160 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x24c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x24c, 4) | inferred |
| 358 | 0x488160 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24c, 4) | inferred |
| 359 | 0x488160 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x24c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x24c, 4) | inferred |
| 360 | 0x488160 | (unique, 0x10000f8c, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000f8c, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 361 | 0x488160 | (unique, 0x10000f94, 8) = cast((unique, 0x10000f8c, 8)) | (unique, 0x10000f94, 8) | (unique, 0x10000f8c, 8) | inferred |
| 362 | 0x488164 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x488164 | (unique, 0x10000642, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0x10000642, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 364 | 0x488164 | (unique, 0x10000ae5, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x10000ae5, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 365 | 0x488164 | (unique, 0x10000c98, 8) = ptrsub((unique, 0x10000ae5, 8), (const, 0x0, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000ae5, 8), (const, 0x0, 8) | inferred |
| 366 | 0x488164 | (unique, 0x10000d78, 8) = ptrsub((unique, 0x10000c98, 8), (const, 0x0, 8)) | (unique, 0x10000d78, 8) | (unique, 0x10000c98, 8), (const, 0x0, 8) | inferred |
| 367 | 0x488164 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f9c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f9c, 8), (const, 0x3, 8) | inferred |
| 368 | 0x488164 | (unique, 0x10000f9c, 8) = ptrsub((unique, 0x10000d78, 8), (const, 0x0, 4)) | (unique, 0x10000f9c, 8) | (unique, 0x10000d78, 8), (const, 0x0, 4) | inferred |
| 369 | 0x48816c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x48816c | (unique, 0x10000652, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x48816c | (unique, 0x10000af5, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x55, 8)) | (unique, 0x10000af5, 8) | (unique, 0x10000652, 8), (const, 0x55, 8) | inferred |
| 372 | 0x48816c | (unique, 0x10000ca8, 8) = ptrsub((unique, 0x10000af5, 8), (const, 0x0, 8)) | (unique, 0x10000ca8, 8) | (unique, 0x10000af5, 8), (const, 0x0, 8) | inferred |
| 373 | 0x48816c | (unique, 0x10000d88, 8) = ptrsub((unique, 0x10000ca8, 8), (const, 0x0, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000ca8, 8), (const, 0x0, 8) | inferred |
| 374 | 0x48816c | (unique, 0x10000e40, 8) = ptrsub((unique, 0x10000d88, 8), (const, 0x0, 8)) | (unique, 0x10000e40, 8) | (unique, 0x10000d88, 8), (const, 0x0, 8) | inferred |
| 375 | 0x48816c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fa4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fa4, 8), (const, 0x3, 8) | inferred |
| 376 | 0x48816c | (unique, 0x10000fa4, 8) = ptrsub((unique, 0x10000e40, 8), (const, 0x0, 4)) | (unique, 0x10000fa4, 8) | (unique, 0x10000e40, 8), (const, 0x0, 4) | inferred |
| 377 | 0x488174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x488174 | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 379 | 0x488174 | (unique, 0x10000b05, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x0, 8)) | (unique, 0x10000b05, 8) | (unique, 0x10000662, 8), (const, 0x0, 8) | inferred |
| 380 | 0x488174 | (unique, 0x10000cb8, 8) = ptrsub((unique, 0x10000b05, 8), (const, 0x0, 8)) | (unique, 0x10000cb8, 8) | (unique, 0x10000b05, 8), (const, 0x0, 8) | inferred |
| 381 | 0x488174 | (unique, 0x10000d98, 8) = ptrsub((unique, 0x10000cb8, 8), (const, 0x0, 8)) | (unique, 0x10000d98, 8) | (unique, 0x10000cb8, 8), (const, 0x0, 8) | inferred |
| 382 | 0x488174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fac, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fac, 8), (const, 0x2, 8) | inferred |
| 383 | 0x488174 | (unique, 0x10000fac, 8) = ptrsub((unique, 0x10000d98, 8), (const, 0x0, 4)) | (unique, 0x10000fac, 8) | (unique, 0x10000d98, 8), (const, 0x0, 4) | inferred |
| 384 | 0x488178 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 385 | 0x488178 | (unique, 0x10000672, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0x10000672, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 386 | 0x488178 | (unique, 0x10000b15, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x10000b15, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 387 | 0x488178 | (unique, 0x10000cc8, 8) = ptrsub((unique, 0x10000b15, 8), (const, 0x0, 8)) | (unique, 0x10000cc8, 8) | (unique, 0x10000b15, 8), (const, 0x0, 8) | inferred |
| 388 | 0x488178 | (unique, 0x10000da8, 8) = ptrsub((unique, 0x10000cc8, 8), (const, 0x0, 8)) | (unique, 0x10000da8, 8) | (unique, 0x10000cc8, 8), (const, 0x0, 8) | inferred |
| 389 | 0x488178 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000fb4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000fb4, 8), (const, 0x1, 8) | inferred |
| 390 | 0x488178 | (unique, 0x10000fb4, 8) = ptrsub((unique, 0x10000da8, 8), (const, 0x0, 4)) | (unique, 0x10000fb4, 8) | (unique, 0x10000da8, 8), (const, 0x0, 4) | inferred |
| 391 | 0x48817c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000db8, 8) | exact |
| 392 | 0x48817c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 393 | 0x48817c | (unique, 0x1000068a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 394 | 0x48817c | (unique, 0x10000b25, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x0, 8)) | (unique, 0x10000b25, 8) | (unique, 0x1000068a, 8), (const, 0x0, 8) | inferred |
| 395 | 0x48817c | (unique, 0x10000cd8, 8) = ptrsub((unique, 0x10000b25, 8), (const, 0x0, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x10000b25, 8), (const, 0x0, 8) | inferred |
| 396 | 0x48817c | (unique, 0x10000db8, 8) = ptrsub((unique, 0x10000fbc, 8), (const, 0x0, 8)) | (unique, 0x10000db8, 8) | (unique, 0x10000fbc, 8), (const, 0x0, 8) | inferred |
| 397 | 0x48817c | (unique, 0x10000fbc, 8) = ptrsub((unique, 0x10000cd8, 8), (const, 0x0, 4)) | (unique, 0x10000fbc, 8) | (unique, 0x10000cd8, 8), (const, 0x0, 4) | inferred |
| 398 | 0x488180 | (unique, 0x10000fc4, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000fc4, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x488180 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 400 | 0x488180 | (register, 0x5000, 4) = cast((unique, 0x10000fc4, 4)) | (register, 0x5000, 4) | (unique, 0x10000fc4, 4) | inferred |
| 401 | 0x488184 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 402 | 0x488188 | (unique, 0x10000fc8, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000fc8, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 403 | 0x488188 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 404 | 0x488188 | (register, 0x5020, 4) = cast((unique, 0x10000fc8, 4)) | (register, 0x5020, 4) | (unique, 0x10000fc8, 4) | inferred |
| 405 | 0x48818c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 406 | 0x488190 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 407 | 0x488194 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 408 | 0x488198 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (un... | inferred |
| 409 | 0x488198 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 410 | 0x488198 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x27f, 4) | inferred |
| 411 | 0x488198 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x27f, 4) | inferred |
| 412 | 0x488198 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x27f, 4) | inferred |
| 413 | 0x488198 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x27f, 4) | inferred |
| 414 | 0x488198 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x27f, 4) | inferred |
| 415 | 0x488198 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x27f, 4) | inferred |
| 416 | 0x488198 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x27f, 4) | inferred |
| 417 | 0x488198 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x27f, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x27f, 4) | inferred |
| 418 | 0x488198 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x27f, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x27f, 4) | inferred |
| 419 | 0x488198 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x27f, 4) | inferred |
| 420 | 0x488198 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27f, 4) | inferred |
| 421 | 0x488198 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27f, 4) | inferred |
| 422 | 0x48819c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 423 | 0x4881a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 424 | 0x4881a8 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 425 | 0x4881a8 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x290, 4) | inferred |
| 426 | 0x4881a8 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x290, 4) | inferred |
| 427 | 0x4881a8 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x290, 4) | inferred |
| 428 | 0x4881a8 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x290, 4) | inferred |
| 429 | 0x4881a8 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x290, 4) | inferred |
| 430 | 0x4881a8 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x290, 4) | inferred |
| 431 | 0x4881a8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x290, 4) | inferred |
| 432 | 0x4881a8 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x290, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x290, 4) | inferred |
| 433 | 0x4881a8 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x290, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x290, 4) | inferred |
| 434 | 0x4881a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x290, 4) | inferred |
| 435 | 0x4881a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x290, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x290, 4) | inferred |
| 436 | 0x4881a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x290, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x290, 4) | inferred |
| 437 | 0x4881ac | (unique, 0x10000ebc, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ebc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 438 | 0x4881ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 439 | 0x4881ac | (unique, 0x4a100, 1) = subpiece((unique, 0x10000ebc, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000ebc, 4), (const, 0x0, 4) | inferred |
| 440 | 0x4881b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002f1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002f1, 1), (const, 0x0, 1) | inferred |
| 441 | 0x4881b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x48841c, 1) |  | (ram, 0x48841c, 1), (unique, 0x30c00, 1) | inferred |
| 442 | 0x4881b0 | (unique, 0x100002f0, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100002f0, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 443 | 0x4881b0 | (unique, 0x100002f1, 1) = int_and((unique, 0x100002f0, 1), (const, 0x1, 1)) | (unique, 0x100002f1, 1) | (unique, 0x100002f0, 1), (const, 0x1, 1) | inferred |
| 444 | 0x4881b8 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 445 | 0x4881b8 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x29b, 4) | inferred |
| 446 | 0x4881b8 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x29b, 4) | inferred |
| 447 | 0x4881b8 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x29b, 4) | inferred |
| 448 | 0x4881b8 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x29b, 4) | inferred |
| 449 | 0x4881b8 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x29b, 4) | inferred |
| 450 | 0x4881b8 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x29b, 4) | inferred |
| 451 | 0x4881b8 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x29b, 4) | inferred |
| 452 | 0x4881b8 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x29b, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x29b, 4) | inferred |
| 453 | 0x4881b8 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x29b, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x29b, 4) | inferred |
| 454 | 0x4881b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x29b, 4) | inferred |
| 455 | 0x4881b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29b, 4) | inferred |
| 456 | 0x4881b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29b, 4) | inferred |
| 457 | 0x4881c4 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 458 | 0x4881c4 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x2a1, 4) | inferred |
| 459 | 0x4881c4 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x2a1, 4) | inferred |
| 460 | 0x4881c4 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x2a1, 4) | inferred |
| 461 | 0x4881c4 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x2a1, 4) | inferred |
| 462 | 0x4881c4 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x2a1, 4) | inferred |
| 463 | 0x4881c4 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x2a1, 4) | inferred |
| 464 | 0x4881c4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x2a1, 4) | inferred |
| 465 | 0x4881c4 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x2a1, 4) | inferred |
| 466 | 0x4881c4 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x2a1, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x2a1, 4) | inferred |
| 467 | 0x4881c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2a1, 4) | inferred |
| 468 | 0x4881c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2a1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2a1, 4) | inferred |
| 469 | 0x4881c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2a1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2a1, 4) | inferred |
| 470 | 0x4881dc | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 471 | 0x4881e0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 472 | 0x4881e0 | (register, 0x5000, 16) = int_zext((unique, 0x10000fcc, 4)) | (register, 0x5000, 16) | (unique, 0x10000fcc, 4) | inferred |
| 473 | 0x4881e0 | (unique, 0x10000fcc, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000fcc, 4) | (register, 0x5000, 4) | inferred |
| 474 | 0x4881e4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 475 | 0x4881e4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000fd0, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000fd0, 16) | inferred |
| 476 | 0x4881e4 | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x2bd, 4) | inferred |
| 477 | 0x4881e4 | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x2bd, 4) | inferred |
| 478 | 0x4881e4 | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x2bd, 4) | inferred |
| 479 | 0x4881e4 | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x2bd, 4) | inferred |
| 480 | 0x4881e4 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x2bd, 4) | inferred |
| 481 | 0x4881e4 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x2bd, 4) | inferred |
| 482 | 0x4881e4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x2bd, 4) | inferred |
| 483 | 0x4881e4 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x2bd, 4) | inferred |
| 484 | 0x4881e4 | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x2bd, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x2bd, 4) | inferred |
| 485 | 0x4881e4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2bd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2bd, 4) | inferred |
| 486 | 0x4881e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2bd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2bd, 4) | inferred |
| 487 | 0x4881e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2bd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2bd, 4) | inferred |
| 488 | 0x4881e4 | (unique, 0x10000fd0, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000fd0, 16) | (register, 0x5000, 16) | inferred |
| 489 | 0x4881ec | (ram, 0x32f160, 8)((const, 0x0, 1)) |  | (ram, 0x32f160, 8), (const, 0x0, 1) | inferred |
| 490 | 0x4881ec | (stack, 0xfffffffffffffc50, 4) = indirect((stack, 0xfffffffffffffc50, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffc50, 4) | (stack, 0xfffffffffffffc50, 4), (const, 0x2c1, 4) | inferred |
| 491 | 0x4881ec | (stack, 0xfffffffffffffc54, 4) = indirect((stack, 0xfffffffffffffc54, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffc54, 4) | (stack, 0xfffffffffffffc54, 4), (const, 0x2c1, 4) | inferred |
| 492 | 0x4881ec | (stack, 0xfffffffffffffc58, 4) = indirect((stack, 0xfffffffffffffc58, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffc58, 4) | (stack, 0xfffffffffffffc58, 4), (const, 0x2c1, 4) | inferred |
| 493 | 0x4881ec | (stack, 0xfffffffffffffc5c, 4) = indirect((stack, 0xfffffffffffffc5c, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffc5c, 4) | (stack, 0xfffffffffffffc5c, 4), (const, 0x2c1, 4) | inferred |
| 494 | 0x4881ec | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x2c1, 4) | inferred |
| 495 | 0x4881ec | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x2c1, 4) | inferred |
| 496 | 0x4881ec | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x2c1, 4) | inferred |
| 497 | 0x4881ec | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x2c1, 4) | inferred |
| 498 | 0x4881ec | (stack, 0xfffffffffffffe88, 1) = indirect((stack, 0xfffffffffffffe88, 1), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe88, 1) | (stack, 0xfffffffffffffe88, 1), (const, 0x2c1, 4) | inferred |
| 499 | 0x4881ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2c1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -944 | local_3b0 | undefined1[16] | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -376 | local_178 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x487f04\n0x487f40"]
    BB1["Block 1\n0x487f44\n0x487f6c"]
    BB2["Block 2\n0x487f6c\n0x487f6c"]
    BB3["Block 3\n0x487f70\n0x487fa8"]
    BB4["Block 4\n0x487fac\n0x48802c"]
    BB5["Block 5\n0x488030\n0x488034"]
    BB6["Block 6\n0x488038\n0x488040"]
    BB7["Block 7\n0x488044\n0x488070"]
    BB8["Block 8\n0x488078\n0x4880d0"]
    BB9["Block 9\n0x488074\n0x488074"]
    BB10["Block 10\n0x4880d4\n0x4881b0"]
    BB11["Block 11\n0x4881b4\n0x488260"]
    BB12["Block 12\n0x488284\n0x488284"]
    BB13["Block 13\n0x488288\n0x488294"]
    BB14["Block 14\n0x488328\n0x48835c"]
    BB15["Block 15\n0x488298\n0x4882a4"]
    BB16["Block 16\n0x4882cc\n0x4882cc"]
    BB17["Block 17\n0x4882f8\n0x488304"]
    BB18["Block 18\n0x4883a8\n0x4883dc"]
    BB19["Block 19\n0x488308\n0x488314"]
    BB20["Block 20\n0x4882d0\n0x4882d0"]
    BB21["Block 21\n0x488378\n0x488384"]
    BB22["Block 22\n0x488464\n0x488498"]
    BB23["Block 23\n0x488388\n0x488394"]
    BB24["Block 24\n0x488264\n0x488264"]
    BB25["Block 25\n0x488268\n0x488274"]
    BB26["Block 26\n0x488318\n0x488318"]
    BB27["Block 27\n0x488278\n0x488280"]
    BB28["Block 28\n0x48831c\n0x488324"]
    BB29["Block 29\n0x488360\n0x488368"]
    BB30["Block 30\n0x4882a8\n0x4882a8"]
    BB31["Block 31\n0x4882dc\n0x4882e8"]
    BB32["Block 32\n0x488398\n0x488398"]
    BB33["Block 33\n0x4882ec\n0x4882f4"]
    BB34["Block 34\n0x48839c\n0x4883a4"]
    BB35["Block 35\n0x4883e0\n0x4883f0"]
    BB36["Block 36\n0x4882ac\n0x4882ac"]
    BB37["Block 37\n0x4882d4\n0x4882d8"]
    BB38["Block 38\n0x4882b0\n0x4882bc"]
    BB39["Block 39\n0x488454\n0x488454"]
    BB40["Block 40\n0x4882c0\n0x4882c8"]
    BB41["Block 41\n0x488458\n0x488460"]
    BB42["Block 42\n0x48849c\n0x4884a8"]
    BB43["Block 43\n0x48836c\n0x488374"]
    BB44["Block 44\n0x4883f4\n0x488418"]
    BB45["Block 45\n0x48841c\n0x488428"]
    BB46["Block 46\n0x4884ac\n0x4884ac"]
    BB47["Block 47\n0x48842c\n0x488450"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB45
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB45
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"fallthrough"| BB29
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB35
    BB19 -->|"fallthrough"| BB35
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB37
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB42
    BB23 -->|"fallthrough"| BB42
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB43
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487f04 | 0x487f40 | 0 | 2 |
| 1 | 0x487f44 | 0x487f6c | 1 | 2 |
| 2 | 0x487f6c | 0x487f6c | 1 | 1 |
| 3 | 0x487f70 | 0x487fa8 | 2 | 2 |
| 4 | 0x487fac | 0x48802c | 1 | 1 |
| 5 | 0x488030 | 0x488034 | 2 | 2 |
| 6 | 0x488038 | 0x488040 | 1 | 2 |
| 7 | 0x488044 | 0x488070 | 1 | 1 |
| 8 | 0x488078 | 0x4880d0 | 2 | 2 |
| 9 | 0x488074 | 0x488074 | 1 | 1 |
| 10 | 0x4880d4 | 0x4881b0 | 3 | 2 |
| 11 | 0x4881b4 | 0x488260 | 1 | 2 |
| 12 | 0x488284 | 0x488284 | 1 | 2 |
| 13 | 0x488288 | 0x488294 | 1 | 2 |
| 14 | 0x488328 | 0x48835c | 1 | 1 |
| 15 | 0x488298 | 0x4882a4 | 1 | 1 |
| 16 | 0x4882cc | 0x4882cc | 1 | 2 |
| 17 | 0x4882f8 | 0x488304 | 1 | 2 |
| 18 | 0x4883a8 | 0x4883dc | 1 | 1 |
| 19 | 0x488308 | 0x488314 | 1 | 1 |
| 20 | 0x4882d0 | 0x4882d0 | 1 | 2 |
| 21 | 0x488378 | 0x488384 | 1 | 2 |
| 22 | 0x488464 | 0x488498 | 1 | 1 |
| 23 | 0x488388 | 0x488394 | 1 | 1 |
| 24 | 0x488264 | 0x488264 | 1 | 2 |
| 25 | 0x488268 | 0x488274 | 1 | 2 |
| 26 | 0x488318 | 0x488318 | 1 | 1 |
| 27 | 0x488278 | 0x488280 | 1 | 1 |
| 28 | 0x48831c | 0x488324 | 2 | 1 |
| 29 | 0x488360 | 0x488368 | 3 | 1 |
| 30 | 0x4882a8 | 0x4882a8 | 1 | 2 |
| 31 | 0x4882dc | 0x4882e8 | 1 | 2 |
| 32 | 0x488398 | 0x488398 | 1 | 1 |
| 33 | 0x4882ec | 0x4882f4 | 1 | 1 |
| 34 | 0x48839c | 0x4883a4 | 2 | 1 |
| 35 | 0x4883e0 | 0x4883f0 | 3 | 1 |
| 36 | 0x4882ac | 0x4882ac | 1 | 2 |
| 37 | 0x4882d4 | 0x4882d8 | 2 | 1 |
| 38 | 0x4882b0 | 0x4882bc | 1 | 2 |
| 39 | 0x488454 | 0x488454 | 1 | 1 |
| 40 | 0x4882c0 | 0x4882c8 | 1 | 1 |
| 41 | 0x488458 | 0x488460 | 2 | 1 |
| 42 | 0x48849c | 0x4884a8 | 3 | 1 |
| 43 | 0x48836c | 0x488374 | 2 | 1 |
| 44 | 0x4883f4 | 0x488418 | 3 | 1 |
| 45 | 0x48841c | 0x488428 | 3 | 2 |
| 46 | 0x4884ac | 0x4884ac | 1 | 0 |
| 47 | 0x48842c | 0x488450 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x487f04\n0x487f43"]
    BB1["Block 1\n0x487f44\n0x487fab"]
    BB2["Block 2\n0x487fac\n0x48802f"]
    BB3["Block 3\n0x488030\n0x488037"]
    BB4["Block 4\n0x488038\n0x488043"]
    BB5["Block 5\n0x488044\n0x488073"]
    BB6["Block 6\n0x488074\n0x488077"]
    BB7["Block 7\n0x488078\n0x4880d3"]
    BB8["Block 8\n0x4880d4\n0x4881b3"]
    BB9["Block 9\n0x4881b4\n0x488263"]
    BB10["Block 10\n0x488264\n0x488267"]
    BB11["Block 11\n0x488268\n0x488277"]
    BB12["Block 12\n0x488278\n0x488283"]
    BB13["Block 13\n0x488284\n0x488287"]
    BB14["Block 14\n0x488288\n0x488297"]
    BB15["Block 15\n0x488298\n0x4882a7"]
    BB16["Block 16\n0x4882a8\n0x4882ab"]
    BB17["Block 17\n0x4882ac\n0x4882af"]
    BB18["Block 18\n0x4882b0\n0x4882bf"]
    BB19["Block 19\n0x4882c0\n0x4882cb"]
    BB20["Block 20\n0x4882cc\n0x4882cf"]
    BB21["Block 21\n0x4882d0\n0x4882d3"]
    BB22["Block 22\n0x4882d4\n0x4882db"]
    BB23["Block 23\n0x4882dc\n0x4882eb"]
    BB24["Block 24\n0x4882ec\n0x4882f7"]
    BB25["Block 25\n0x4882f8\n0x488307"]
    BB26["Block 26\n0x488308\n0x488317"]
    BB27["Block 27\n0x488318\n0x48831b"]
    BB28["Block 28\n0x48831c\n0x488327"]
    BB29["Block 29\n0x488328\n0x48835f"]
    BB30["Block 30\n0x488360\n0x48836b"]
    BB31["Block 31\n0x48836c\n0x488377"]
    BB32["Block 32\n0x488378\n0x488387"]
    BB33["Block 33\n0x488388\n0x488397"]
    BB34["Block 34\n0x488398\n0x48839b"]
    BB35["Block 35\n0x48839c\n0x4883a7"]
    BB36["Block 36\n0x4883a8\n0x4883df"]
    BB37["Block 37\n0x4883e0\n0x4883ef"]
    BB38["Block 38\n0x4883f0\n0x4883f3"]
    BB39["Block 39\n0x4883f4\n0x48841b"]
    BB40["Block 40\n0x48841c\n0x48842b"]
    BB41["Block 41\n0x48842c\n0x488453"]
    BB42["Block 42\n0x488454\n0x488457"]
    BB43["Block 43\n0x488458\n0x488463"]
    BB44["Block 44\n0x488464\n0x48849b"]
    BB45["Block 45\n0x48849c\n0x4884ab"]
    BB46["Block 46\n0x4884ac\n0x4884af"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB40
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB30
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB43
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB39
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB35
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB39
    BB32 -->|"CONDITIONAL JUMP"| BB44
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487f04 | 0x487f43 | 16 |
| 1 | 0x487f44 | 0x487fab | 26 |
| 2 | 0x487fac | 0x48802f | 33 |
| 3 | 0x488030 | 0x488037 | 2 |
| 4 | 0x488038 | 0x488043 | 3 |
| 5 | 0x488044 | 0x488073 | 12 |
| 6 | 0x488074 | 0x488077 | 1 |
| 7 | 0x488078 | 0x4880d3 | 23 |
| 8 | 0x4880d4 | 0x4881b3 | 56 |
| 9 | 0x4881b4 | 0x488263 | 44 |
| 10 | 0x488264 | 0x488267 | 1 |
| 11 | 0x488268 | 0x488277 | 4 |
| 12 | 0x488278 | 0x488283 | 3 |
| 13 | 0x488284 | 0x488287 | 1 |
| 14 | 0x488288 | 0x488297 | 4 |
| 15 | 0x488298 | 0x4882a7 | 4 |
| 16 | 0x4882a8 | 0x4882ab | 1 |
| 17 | 0x4882ac | 0x4882af | 1 |
| 18 | 0x4882b0 | 0x4882bf | 4 |
| 19 | 0x4882c0 | 0x4882cb | 3 |
| 20 | 0x4882cc | 0x4882cf | 1 |
| 21 | 0x4882d0 | 0x4882d3 | 1 |
| 22 | 0x4882d4 | 0x4882db | 2 |
| 23 | 0x4882dc | 0x4882eb | 4 |
| 24 | 0x4882ec | 0x4882f7 | 3 |
| 25 | 0x4882f8 | 0x488307 | 4 |
| 26 | 0x488308 | 0x488317 | 4 |
| 27 | 0x488318 | 0x48831b | 1 |
| 28 | 0x48831c | 0x488327 | 3 |
| 29 | 0x488328 | 0x48835f | 14 |
| 30 | 0x488360 | 0x48836b | 3 |
| 31 | 0x48836c | 0x488377 | 3 |
| 32 | 0x488378 | 0x488387 | 4 |
| 33 | 0x488388 | 0x488397 | 4 |
| 34 | 0x488398 | 0x48839b | 1 |
| 35 | 0x48839c | 0x4883a7 | 3 |
| 36 | 0x4883a8 | 0x4883df | 14 |
| 37 | 0x4883e0 | 0x4883ef | 4 |
| 38 | 0x4883f0 | 0x4883f3 | 1 |
| 39 | 0x4883f4 | 0x48841b | 10 |
| 40 | 0x48841c | 0x48842b | 4 |
| 41 | 0x48842c | 0x488453 | 10 |
| 42 | 0x488454 | 0x488457 | 1 |
| 43 | 0x488458 | 0x488463 | 3 |
| 44 | 0x488464 | 0x48849b | 14 |
| 45 | 0x48849c | 0x4884ab | 4 |
| 46 | 0x4884ac | 0x4884af | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 11 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 11 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 11 | 35 |
| 30 | 36 |
| 11 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 11 | 42 |
| 11 | 43 |
| 11 | 44 |
| 0 | 45 |
| 45 | 46 |
| 45 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSlider * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fd10, 8) |
| global_write | addr: (unique, 0x1000043a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw -->|"call"| None_callee
    GetScreenWidth_callee["GetScreenWidth"]
    Draw -->|"call"| GetScreenWidth_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    None_callee[""]
    Draw -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    fmodf_callee["fmodf"]
    Draw -->|"call"| fmodf_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    fmodf_callee["fmodf"]
    Draw -->|"call"| fmodf_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    fmodf_callee["fmodf"]
    Draw -->|"call"| fmodf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x487f2c` | No | No |  |
| `GetScreenWidth` | `CWidget` | `0x31fd10` | `0x487f44` | No | Yes | GetScreenWidth |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487fc0` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x487fe4` | No | Yes | Draw |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x488004` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x48800c` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x48801c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x48802c` | No | Yes | Draw |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4880c0` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488138` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x488160` | No | Yes | Draw |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x488180` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x488188` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488198` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4881a8` | No | Yes | Draw |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4881b8` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x4881c4` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x4881e4` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4881ec` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x488208` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x488210` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488228` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x488230` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x488248` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x488250` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x488258` | No | Yes | SetEdge |
| `fmodf` | `<EXTERNAL>` | `0x3250d0` | `0x488340` | No | Yes | fmodf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x488370` | No | Yes | sprintf |
| `fmodf` | `<EXTERNAL>` | `0x3250d0` | `0x4883c0` | No | Yes | fmodf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4883f0` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4883fc` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x488418` | No | Yes | PrintString |
| `fmodf` | `<EXTERNAL>` | `0x3250d0` | `0x48847c` | No | Yes | fmodf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4884ac` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870190` | — | — | INDIRECTION | No | Yes |
| `0x8add58` | — | — | DATA | No | Yes |
| `0x92b1c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CWidgetSlider::Draw | CWidgetSlider | WRITE | Yes | Yes |

## Class Context: `CWidgetSlider`

```mermaid
classDiagram
    class CWidgetSlider {
        CWidget super_CWidget
        int m_nNotches
        float[100] m_fNotchValues
        float m_fSliderPosition
        int m_nCurrentNotch
        CWidgetSlider()
        SetupNotches()
        virtual Update()
        virtual Draw()
        GetTweenedValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b190`
