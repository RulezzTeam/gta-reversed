# Function: `CWidgetSlider`

> **Qualified Name:** `CWidgetSlider::CWidgetSlider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487b20` |
| **Signature** | `void CWidgetSlider(CWidgetSlider * this, char * pszSprite, WidgetPosition * WidgetPos, uint nSliderFlags, uint nExtraFlags, uint nNotches, WidgetIDs LeftControlButtonID, WidgetIDs RightControlButtonID)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSlider` |
| **Class** | `CWidgetSlider` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x487b20` .. `0x487cb3` |

## Function Metadata

**Comment:**

WidgetSlider.cpp:19
DWARF DIE: 4285bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetSlider(CWidgetSlider * this, char * pszSprite, WidgetPosition * WidgetPos, uint nSliderFlags, uint nExtraFlags, uint nNotches, WidgetIDs LeftControlButtonID, WidgetIDs RightControlButtonID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487b20
 * Qualified namespace: CWidgetSlider
 * Class / struct (namespace): CWidgetSlider
 * Signature: void CWidgetSlider(CWidgetSlider * this, char * pszSprite, WidgetPosition * WidgetPos, uint nSliderFlags, uint nExtraFlags, uint nNotches, WidgetIDs LeftControlButtonID, WidgetIDs RightControlButtonID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: char * | char
 * TYPE: CWidgetSlider * | CWidgetSlider
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: WidgetIDs | WidgetIDs
 */

/* WARNING: Struct "CWidgetSlider": ignoring overlapping field "m_nNotches" */
/* WidgetSlider.cpp:19
   DWARF DIE: 4285bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetSlider(CWidgetSlider * this, char * pszSprite,
   WidgetPosition * WidgetPos, uint nSliderFlags, uint nExtraFlags, uint nNotches, WidgetIDs
   LeftControlButtonID, WidgetIDs RightControlButtonID) */

void __thiscall
CWidgetSlider::CWidgetSlider
          (CWidgetSlider *this,char *pszSprite,WidgetPosition *WidgetPos,uint nSliderFlags,
          uint nExtraFlags,uint nNotches,WidgetIDs LeftControlButtonID,
          WidgetIDs RightControlButtonID)

{
  long lVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_60 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_58 [2];
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,nExtraFlags,HID_MAPPING_UNKNOWN);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetSlider_0092b1a0;
  CSprite2d::CSprite2d(&this->m_SpriteThumb);
  CSprite2d::CSprite2d(&this->m_SpriteNotch);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int ndx@[???] */
  (this->m_RectBar).right = -1e+06;
  (this->m_RectBar).bottom = 1e+06;
  (this->m_RectBar).left = 1e+06;
  (this->m_RectBar).top = -1e+06;
  memset(this->m_fNotchValues,0,400);
  this->m_nSliderFlags = nSliderFlags;
  CRGBA::CRGBA((CRGBA *)&local_58[0].field_0,'\0','\0',0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = local_58[0].field_0.red;
  (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_58[0].field_0.green;
  (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_58[0].field_0.blue;
  (this->m_ColorBar).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_58[0].field_0.alpha;
  CRGBA::CRGBA((CRGBA *)&local_60[0].field_0,0xff,'\0','\0',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
                    /* Begin: inline void SetupNotches(CWidgetSlider * this, int nNotches, float
                       fMin, float fMax)
                       Unresolved local var: float fStep@[???] */
  (this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = local_60[0].field_0.red;
  (this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_60[0].field_0.green;
  (this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
       local_60[0].field_0.blue;
  this->m_fSliderPosition = 0.0;
  this->m_nCurrentNotch = 0;
  this->m_LeftControlButtonID = LeftControlButtonID;
  this->m_RightControlButtonID = RightControlButtonID;
  (this->m_ColorThumb).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_60[0].field_0.alpha;
  *(uint *)&(this->super_CWidget).field_0xa4 = nNotches;
                    /* Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  if (0 < (int)nNotches) {
    lVar1 = 0;
    do {
      this->m_fNotchValues[lVar1] = (float)(int)lVar1 * (99.0 / (float)(int)(nNotches - 1)) + 1.0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)&(this->super_CWidget).field_0xa4);
  }
  CWidget::SetTexture(&this->super_CWidget,&this->m_SpriteThumb,"SliderThumb",true);
  CWidget::SetTexture(&this->super_CWidget,&this->m_SpriteNotch,"White",true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487b20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x487b58` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000385, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x487b58` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x487b58` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x487b64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x248, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x487b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (unique, 0x1000038d, 8)` | Store value to memory address |
| 13 | `0x487b70` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x92b1a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x487b70` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x487b70` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x487b70` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 17 | `0x487b74` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x487b74` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x487b78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x487b80` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 28 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x487b80` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x487b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x487ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 38 | `0x487ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 39 | `0x487ba0` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x487ba0` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x487ba0` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x487ba0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x487ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 44 | `0x487ba0` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x487ba0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x487ba0` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x487ba0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x487ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 49 | `0x487ba4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 50 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x487ba4` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x487ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x487bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 60 | `0x487bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x240, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x487bc0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000039d, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 62 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffa9, 1)` | `(stack, 0xffffffffffffffa9, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffaa, 1)` | `(stack, 0xffffffffffffffaa, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x487bc0` | **INDIRECT** | `(stack, 0xffffffffffffffab, 1)` | `(stack, 0xffffffffffffffab, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x487bc0` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x487bc0` | **CAST** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 72 | `0x487bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 73 | `0x487bd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x487bd4` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x487bd4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x487bd4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x487bd4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x487bd4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x487be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa9, 1)` | Store value to memory address |
| 80 | `0x487be4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x487be4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x487be4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x487be4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x487be4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ad, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x487be4` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x487bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1)` | Store value to memory address |
| 87 | `0x487bec` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x487bec` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x487bec` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x487bec` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x487bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x487bec` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x487bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffab, 1)` | Store value to memory address |
| 94 | `0x487bf4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x487bf4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x487bf4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x487bf4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x487bf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x487bf4` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x487bf8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100003cd, 8), (const, 0xff, 1), (const...` | Direct function call |
| 101 | `0x487bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x487bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa1, 1)` | `(stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x487bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa2, 1)` | `(stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x487bf8` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x487bf8` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x487bf8` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 107 | `0x487c00` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer subtraction |
| 108 | `0x487c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 109 | `0x487c04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x487c04` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x487c04` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x487c04` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x487c04` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x487c04` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x487c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa1, 1)` | Store value to memory address |
| 116 | `0x487c0c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x487c0c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x487c0c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x487c0c` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x487c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x487c0c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x487c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1)` | Store value to memory address |
| 123 | `0x487c14` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x487c14` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x487c14` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x487c14` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x487c14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x487c14` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x487c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x487c1c` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x238, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x487c1c` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x23c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x487c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x487c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4)` | Store value to memory address |
| 134 | `0x487c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x487c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4)` | Store value to memory address |
| 136 | `0x487c24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x26c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x487c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa3, 1)` | Store value to memory address |
| 138 | `0x487c28` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x274, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x487c28` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x487c28` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x487c28` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x487c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ed, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x487c28` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x487c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x4028, 4)` | Store value to memory address |
| 145 | `0x487c2c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x487c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x487c2c` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 148 | `0x487c30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003fd, 4)` | Signed integer less-than (<) |
| 149 | `0x487c30` | **CBRANCH** | `` | `(ram, 0x487c68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x487c30` | **CAST** | `(unique, 0x100003fd, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 151 | `0x487c3c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000401, 4)` | P-code operation |
| 152 | `0x487c3c` | **CAST** | `(unique, 0x10000401, 4)` | `(unique, 0x7a800, 4)` | Type cast without changing bit representation |
| 153 | `0x487c40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x487c44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x42c60000, 4), (register, 0x5020, 4)` | Floating-point division |
| 155 | `0x487c4c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 156 | `0x487c4c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x487c4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x487c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 159 | `0x487c50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 160 | `0x487c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 161 | `0x487c54` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x487c58` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 163 | `0x487c58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x487c58` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x487c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000185, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x487c58` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 167 | `0x487c5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 168 | `0x487c64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 169 | `0x487c64` | **CBRANCH** | `` | `(ram, 0x487c4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x487c7c` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000040d, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 171 | `0x487c7c` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x83e628, 8)` | Direct copy/assignment of a value |
| 172 | `0x487c7c` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x487c94` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000415, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 174 | `0x487c94` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83e634, 8)` | Direct copy/assignment of a value |
| 175 | `0x487c94` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x487cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 791 | 791 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 791 | 792 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 792 | 793 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 793 | 794 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 794 | 795 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 795 | 796 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 181 | 796 | 615 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 823 | 823 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 823 | 824 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 824 | 825 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 825 | 826 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 826 | 827 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 140 | 827 | 687 |
| pszSprite | (register, 0x4008, 8) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 940 | 1057 | 117 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 250 | 575 | 325 |
| lVar1 | (register, 0x4040, 8) | ? | — | 250 | 970 | 720 |
| lVar1 | (register, 0x4040, 8) | ? | — | 223 | 575 | 352 |
| nSliderFlags | (register, 0x4018, 4) | ? | — | 125 | 125 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 47 | 47 | 0 |
| nNotches | (register, 0x4028, 4) | ? | — | 171 | 1053 | 882 |
| nExtraFlags | (register, 0x4020, 4) | ? | — | 47 | 47 | 0 |
| RightControlButtonID | (register, 0x4038, 4) | ? | — | 203 | 203 | 0 |
| LeftControlButtonID | (register, 0x4030, 4) | ? | — | 201 | 201 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| this | CWidgetSlider * | 1 |
| nSliderFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |
| nNotches | uint | 1 |
| nExtraFlags | uint | 1 |
| RightControlButtonID | WidgetIDs | 1 |
| LeftControlButtonID | WidgetIDs | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x487c4c | SUBPIECE@0x487c4c, PTRADD@0x487c54, INT_ADD@0x487c5c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 68

## Decompiler AST

Nodes: 359 | Edges: 358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487b20 | — |
| block_1 | BlockNode | B1 | 0x487c34 | — |
| block_2 | BlockNode | B2 | 0x487c4c | — |
| block_3 | BlockNode | B3 | 0x487c68 | — |
| stmt_0 | StmtNode | assignment | 0x487b20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x487b58 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000385, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x487b58 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x2f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x487b58 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x2f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487b58 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x487b58 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x487b58 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x487b58 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x487b58 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x487b58 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x487b58 | 10 |
| expr_21 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x487b64 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x248, 8) | — | — |
| stmt_24 | StmtNode | store | 0x487b70 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000195, 8), (unique, 0x1000038d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x487b70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x92b1a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x487b70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x487b70 | 15 |
| expr_31 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x487b70 | 16 |
| expr_33 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_34 | StmtNode | call | 0x487b74 | 17 |
| expr_35 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x487b74 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x487b74 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x487b74 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x487b74 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x487b74 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x487b74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x487b74 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x487b74 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x487b78 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_54 | StmtNode | call | 0x487b80 | 27 |
| expr_55 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x487b80 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x487b80 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x487b80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x487b80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x487b80 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x487b80 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x487b80 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x487b80 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x487b8c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x487ba0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_76 | StmtNode | store | 0x487ba0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x49742400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x487ba0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x487ba0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x487ba0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x487ba0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x487ba0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x49742400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x487ba0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x487ba0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x487ba0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x487ba0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x487ba0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_98 | StmtNode | call | 0x487ba4 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x190... | — | — |
| stmt_100 | StmtNode | assignment | 0x487ba4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x6a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x487ba4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x487ba4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x6a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x487ba4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x487ba4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x487ba4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x487ba4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x487ba4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x6a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x487ba8 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_118 | StmtNode | store | 0x487bbc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x487bbc | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x240, 8) | — | — |
| stmt_122 | StmtNode | call | 0x487bc0 | 61 |
| expr_123 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000039d, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x487bc0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x7f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x487bc0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0x7f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x487bc0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0x7f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x487bc0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0x7f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x487bc0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 1) (stack, 0xffffffffffffffa8, 1), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x487bc0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa9, 1) (stack, 0xffffffffffffffa9, 1), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x487bc0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffaa, 1) (stack, 0xffffffffffffffaa, 1), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x487bc0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffab, 1) (stack, 0xffffffffffffffab, 1), (const, 0x7f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x487bc0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000395, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x487bc0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8) | — | — |
| stmt_144 | StmtNode | store | 0x487bd4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (stack, 0xffffffffffffffa8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x487bd4 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x487bd4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000dd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x487bd4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x487bd4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x487bd4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x487bd4 | 78 |
| expr_157 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000225, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x487be4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa9, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x487be4 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x487be4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x487be4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x487be4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x487be4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ad, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x487be4 | 85 |
| expr_171 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x1000029d, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x487bec | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x487bec | 87 |
| expr_175 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x487bec | 88 |
| expr_177 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x487bec | 89 |
| expr_179 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x487bec | 90 |
| expr_181 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x487bec | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b5, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x487bec | 92 |
| expr_185 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100002ad, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | store | 0x487bf4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffab, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x487bf4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x487bf4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x487bf4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x487bf4 | 97 |
| expr_195 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x487bf4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bd, 8), (const, 0x3, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x487bf4 | 99 |
| expr_199 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100002bd, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x487bf8 | 100 |
| expr_201 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100003cd, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x487bf8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x487bf8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa1, 1) (stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x487bf8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa2, 1) (stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x487bf8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa3, 1) (stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x487bf8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003c5, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x487bf8 | 106 |
| expr_213 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x487c00 | 107 |
| expr_215 | ExprNode | (unique, 0x7a800, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | store | 0x487c04 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (stack, 0xffffffffffffffa0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x487c04 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x274, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x487c04 | 110 |
| expr_221 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x487c04 | 111 |
| expr_223 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x487c04 | 112 |
| expr_225 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x487c04 | 113 |
| expr_227 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x487c04 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x1000025d, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | store | 0x487c0c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x487c0c | 116 |
| expr_233 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x274, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x487c0c | 117 |
| expr_235 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x487c0c | 118 |
| expr_237 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x487c0c | 119 |
| expr_239 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x487c0c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003dd, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x487c0c | 121 |
| expr_243 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100002d5, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | store | 0x487c14 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x487c14 | 123 |
| expr_247 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x274, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x487c14 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x487c14 | 125 |
| expr_251 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x487c14 | 126 |
| expr_253 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x487c14 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e5, 8), (const, 0x2, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x487c14 | 128 |
| expr_257 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100002e5, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x487c1c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x487c1c | 130 |
| expr_261 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x238, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x487c1c | 131 |
| expr_263 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x23c, 8) | — | — |
| stmt_264 | StmtNode | store | 0x487c1c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | store | 0x487c20 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x487c20 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_270 | StmtNode | store | 0x487c24 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x487c24 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x26c, 8) | — | — |
| stmt_274 | StmtNode | store | 0x487c28 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa3, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x487c28 | 138 |
| expr_277 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x274, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x487c28 | 139 |
| expr_279 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x487c28 | 140 |
| expr_281 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x487c28 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x487c28 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ed, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x487c28 | 143 |
| expr_287 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100002f5, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | store | 0x487c2c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x4028, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x487c2c | 145 |
| expr_291 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x487c2c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0xa4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x487c2c | 147 |
| expr_295 | ExprNode | (unique, 0x100003f5, 8) (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x487c30 | 148 |
| expr_297 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003fd, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x487c30 | 149 |
| expr_299 | ExprNode | None (ram, 0x487c68, 1), (unique, 0x2400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x487c30 | 150 |
| expr_301 | ExprNode | (unique, 0x100003fd, 4) (register, 0x4028, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x487c3c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (unique, 0x10000401, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x487c3c | 152 |
| expr_305 | ExprNode | (unique, 0x10000401, 4) (unique, 0x7a800, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x487c40 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x487c44 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x42c60000, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x487c4c | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x487c4c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x487c4c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x487c50 | 158 |
| expr_317 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x487c50 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | store | 0x487c54 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x487c54 | 161 |
| expr_323 | ExprNode | (unique, 0x284300, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | load | 0x487c58 | 162 |
| expr_325 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000405, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x487c58 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x487c58 | 164 |
| expr_329 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x487c58 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000185, 8), (const, 0xa4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x487c58 | 166 |
| expr_333 | ExprNode | (unique, 0x10000405, 8) (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x487c5c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x487c64 | 168 |
| expr_337 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x487c64 | 169 |
| expr_339 | ExprNode | None (ram, 0x487c4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_340 | StmtNode | call | 0x487c7c | 170 |
| expr_341 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000040d, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_342 | StmtNode | assignment | 0x487c7c | 171 |
| expr_343 | ExprNode | (unique, 0x1000006d, 8) (const, 0x83e628, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x487c7c | 172 |
| expr_345 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | call | 0x487c94 | 173 |
| expr_347 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000415, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_348 | StmtNode | assignment | 0x487c94 | 174 |
| expr_349 | ExprNode | (unique, 0x10000075, 8) (const, 0x83e634, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x487c94 | 175 |
| expr_351 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | return | 0x487cb0 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487b20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x487b58 | (ram, 0x31a2f0, 8)((unique, 0x10000385, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4020, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000385, 8), (register, 0x4008, 8),... | inferred |
| 2 | 0x487b58 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x2f, 4) | inferred |
| 3 | 0x487b58 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x2f, 4) | inferred |
| 4 | 0x487b58 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x2f, 4) | inferred |
| 5 | 0x487b58 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x2f, 4) | inferred |
| 6 | 0x487b58 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x2f, 4) | inferred |
| 7 | 0x487b58 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x2f, 4) | inferred |
| 8 | 0x487b58 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x487b58 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x2f, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x2f, 4) | inferred |
| 10 | 0x487b58 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x487b64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x248, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x248, 8) | inferred |
| 12 | 0x487b70 | *((unique, 0x10000195, 8)) = (unique, 0x1000038d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (unique, 0x1000038d, 8) | exact |
| 13 | 0x487b70 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x92b1a0, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x92b1a0, 8) | inferred |
| 14 | 0x487b70 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x487b70 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 16 | 0x487b70 | (unique, 0x1000038d, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000007d, 8) | inferred |
| 17 | 0x487b74 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x487b74 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x45, 4) | inferred |
| 19 | 0x487b74 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x45, 4) | inferred |
| 20 | 0x487b74 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x45, 4) | inferred |
| 21 | 0x487b74 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x45, 4) | inferred |
| 22 | 0x487b74 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x45, 4) | inferred |
| 23 | 0x487b74 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x45, 4) | inferred |
| 24 | 0x487b74 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x45, 4) | inferred |
| 25 | 0x487b74 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x45, 4) | inferred |
| 26 | 0x487b78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 27 | 0x487b80 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x487b80 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x4f, 4) | inferred |
| 29 | 0x487b80 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x4f, 4) | inferred |
| 30 | 0x487b80 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x4f, 4) | inferred |
| 31 | 0x487b80 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x4f, 4) | inferred |
| 32 | 0x487b80 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x4f, 4) | inferred |
| 33 | 0x487b80 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x4f, 4) | inferred |
| 34 | 0x487b80 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x4f, 4) | inferred |
| 35 | 0x487b80 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x4f, 4) | inferred |
| 36 | 0x487b8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 37 | 0x487ba0 | *((unique, 0x1000033d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0xc9742400, 4) | exact |
| 38 | 0x487ba0 | *((unique, 0x1000035d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x49742400, 4) | exact |
| 39 | 0x487ba0 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 40 | 0x487ba0 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 41 | 0x487ba0 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 42 | 0x487ba0 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0xc, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0xc, 8) | inferred |
| 43 | 0x487ba0 | *((unique, 0x1000034d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x49742400, 4) | exact |
| 44 | 0x487ba0 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 45 | 0x487ba0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 46 | 0x487ba0 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 47 | 0x487ba0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x4, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 48 | 0x487ba0 | *((unique, 0x1000036d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0xc9742400, 4) | exact |
| 49 | 0x487ba4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x190, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 50 | 0x487ba4 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x6a, 4) | inferred |
| 51 | 0x487ba4 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x6a, 4) | inferred |
| 52 | 0x487ba4 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x6a, 4) | inferred |
| 53 | 0x487ba4 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x6a, 4) | inferred |
| 54 | 0x487ba4 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x487ba4 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x6a, 4) | inferred |
| 56 | 0x487ba4 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x6a, 4) | inferred |
| 57 | 0x487ba4 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x6a, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x6a, 4) | inferred |
| 58 | 0x487ba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 59 | 0x487bbc | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 60 | 0x487bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x240, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x240, 8) | inferred |
| 61 | 0x487bc0 | (ram, 0x327980, 8)((unique, 0x1000039d, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000039d, 8), (const, 0x0, 1), (cons... | inferred |
| 62 | 0x487bc0 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x7f, 4) | inferred |
| 63 | 0x487bc0 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0x7f, 4) | inferred |
| 64 | 0x487bc0 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0x7f, 4) | inferred |
| 65 | 0x487bc0 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0x7f, 4) | inferred |
| 66 | 0x487bc0 | (stack, 0xffffffffffffffa8, 1) = indirect((stack, 0xffffffffffffffa8, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa8, 1) | (stack, 0xffffffffffffffa8, 1), (const, 0x7f, 4) | inferred |
| 67 | 0x487bc0 | (stack, 0xffffffffffffffa9, 1) = indirect((stack, 0xffffffffffffffa9, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffa9, 1) | (stack, 0xffffffffffffffa9, 1), (const, 0x7f, 4) | inferred |
| 68 | 0x487bc0 | (stack, 0xffffffffffffffaa, 1) = indirect((stack, 0xffffffffffffffaa, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffaa, 1) | (stack, 0xffffffffffffffaa, 1), (const, 0x7f, 4) | inferred |
| 69 | 0x487bc0 | (stack, 0xffffffffffffffab, 1) = indirect((stack, 0xffffffffffffffab, 1), (const, 0x7f, 4)) | (stack, 0xffffffffffffffab, 1) | (stack, 0xffffffffffffffab, 1), (const, 0x7f, 4) | inferred |
| 70 | 0x487bc0 | (unique, 0x10000395, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000395, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x487bc0 | (unique, 0x1000039d, 8) = cast((unique, 0x10000395, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8) | inferred |
| 72 | 0x487bd4 | *((unique, 0x10000295, 8)) = (stack, 0xffffffffffffffa8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (stack, 0xfffffffffffff... | exact |
| 73 | 0x487bd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 74 | 0x487bd4 | (unique, 0x100000dd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x487bd4 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x487bd4 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x487bd4 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 78 | 0x487bd4 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 4)) | (unique, 0x100003a5, 8) | (unique, 0x10000225, 8), (const, 0x0, 4) | inferred |
| 79 | 0x487be4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa9, 1) | exact |
| 80 | 0x487be4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 81 | 0x487be4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 82 | 0x487be4 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 83 | 0x487be4 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x487be4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ad, 8), (const, 0x1, 8) | inferred |
| 85 | 0x487be4 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 4)) | (unique, 0x100003ad, 8) | (unique, 0x1000029d, 8), (const, 0x0, 4) | inferred |
| 86 | 0x487bec | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffaa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffaa, 1) | exact |
| 87 | 0x487bec | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 88 | 0x487bec | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 89 | 0x487bec | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x487bec | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 91 | 0x487bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b5, 8), (const, 0x2, 8) | inferred |
| 92 | 0x487bec | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 4)) | (unique, 0x100003b5, 8) | (unique, 0x100002ad, 8), (const, 0x0, 4) | inferred |
| 93 | 0x487bf4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffab, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffab, 1) | exact |
| 94 | 0x487bf4 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 95 | 0x487bf4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 96 | 0x487bf4 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 97 | 0x487bf4 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 98 | 0x487bf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bd, 8), (const, 0x3, 8) | inferred |
| 99 | 0x487bf4 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 4)) | (unique, 0x100003bd, 8) | (unique, 0x100002bd, 8), (const, 0x0, 4) | inferred |
| 100 | 0x487bf8 | (ram, 0x327980, 8)((unique, 0x100003cd, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100003cd, 8), (const, 0xff, 1), (con... | inferred |
| 101 | 0x487bf8 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0xa4, 4) | inferred |
| 102 | 0x487bf8 | (stack, 0xffffffffffffffa1, 1) = indirect((stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa1, 1) | (stack, 0xffffffffffffffa1, 1), (const, 0xa4, 4) | inferred |
| 103 | 0x487bf8 | (stack, 0xffffffffffffffa2, 1) = indirect((stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa2, 1) | (stack, 0xffffffffffffffa2, 1), (const, 0xa4, 4) | inferred |
| 104 | 0x487bf8 | (stack, 0xffffffffffffffa3, 1) = indirect((stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa3, 1) | (stack, 0xffffffffffffffa3, 1), (const, 0xa4, 4) | inferred |
| 105 | 0x487bf8 | (unique, 0x100003c5, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003c5, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 106 | 0x487bf8 | (unique, 0x100003cd, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8) | inferred |
| 107 | 0x487c00 | (unique, 0x7a800, 4) = (register, 0x4028, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4028, 4), (const, 0x1, 4) | exact |
| 108 | 0x487c04 | *((unique, 0x100002cd, 8)) = (stack, 0xffffffffffffffa0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (stack, 0xfffffffffffff... | exact |
| 109 | 0x487c04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 110 | 0x487c04 | (unique, 0x1000011d, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x487c04 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 112 | 0x487c04 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 113 | 0x487c04 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 114 | 0x487c04 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 4)) | (unique, 0x100003d5, 8) | (unique, 0x1000025d, 8), (const, 0x0, 4) | inferred |
| 115 | 0x487c0c | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa1, 1) | exact |
| 116 | 0x487c0c | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 117 | 0x487c0c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 118 | 0x487c0c | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x487c0c | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 120 | 0x487c0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dd, 8), (const, 0x1, 8) | inferred |
| 121 | 0x487c0c | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 4)) | (unique, 0x100003dd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 4) | inferred |
| 122 | 0x487c14 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa2, 1) | exact |
| 123 | 0x487c14 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 124 | 0x487c14 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 125 | 0x487c14 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 126 | 0x487c14 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 127 | 0x487c14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e5, 8), (const, 0x2, 8) | inferred |
| 128 | 0x487c14 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 4)) | (unique, 0x100003e5, 8) | (unique, 0x100002e5, 8), (const, 0x0, 4) | inferred |
| 129 | 0x487c1c | *((unique, 0x10000375, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (const, 0x0, 4) | exact |
| 130 | 0x487c1c | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x238, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x238, 8) | inferred |
| 131 | 0x487c1c | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x23c, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x23c, 8) | inferred |
| 132 | 0x487c1c | *((unique, 0x1000037d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 4) | exact |
| 133 | 0x487c20 | *((unique, 0xc000, 8)) = (register, 0x4030, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4030, 4) | exact |
| 134 | 0x487c20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 135 | 0x487c24 | *((unique, 0xc000, 8)) = (register, 0x4038, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4038, 4) | exact |
| 136 | 0x487c24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x26c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x26c, 8) | inferred |
| 137 | 0x487c28 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffa3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffa3, 1) | exact |
| 138 | 0x487c28 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x274, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x274, 8) | inferred |
| 139 | 0x487c28 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 140 | 0x487c28 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 141 | 0x487c28 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 142 | 0x487c28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ed, 8), (const, 0x3, 8) | inferred |
| 143 | 0x487c28 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 4)) | (unique, 0x100003ed, 8) | (unique, 0x100002f5, 8), (const, 0x0, 4) | inferred |
| 144 | 0x487c2c | *((unique, 0x100003f5, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x4028, 4) | exact |
| 145 | 0x487c2c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x487c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0xa4, 8) | inferred |
| 147 | 0x487c2c | (unique, 0x100003f5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003f5, 8) | (unique, 0xc000, 8) | inferred |
| 148 | 0x487c30 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003fd, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003fd, 4) | inferred |
| 149 | 0x487c30 | if ((unique, 0x2400, 1)) goto (ram, 0x487c68, 1) |  | (ram, 0x487c68, 1), (unique, 0x2400, 1) | inferred |
| 150 | 0x487c30 | (unique, 0x100003fd, 4) = cast((register, 0x4028, 4)) | (unique, 0x100003fd, 4) | (register, 0x4028, 4) | inferred |
| 151 | 0x487c3c | (register, 0x5020, 4) = int2float((unique, 0x10000401, 4)) | (register, 0x5020, 4) | (unique, 0x10000401, 4) | inferred |
| 152 | 0x487c3c | (unique, 0x10000401, 4) = cast((unique, 0x7a800, 4)) | (unique, 0x10000401, 4) | (unique, 0x7a800, 4) | inferred |
| 153 | 0x487c40 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x487c44 | (register, 0x5000, 4) = float_div((const, 0x42c60000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x42c60000, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x487c4c | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 156 | 0x487c4c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 157 | 0x487c4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x487c50 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x487c50 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 160 | 0x487c54 | *((unique, 0x284300, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4) | exact |
| 161 | 0x487c54 | (unique, 0x284300, 8) = ptradd((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 162 | 0x487c58 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000405, 8) | exact |
| 163 | 0x487c58 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 164 | 0x487c58 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x487c58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000185, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000185, 8), (const, 0xa4, 8) | inferred |
| 166 | 0x487c58 | (unique, 0x10000405, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000405, 8) | (unique, 0xc000, 8) | inferred |
| 167 | 0x487c5c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 168 | 0x487c64 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 169 | 0x487c64 | if ((unique, 0x2400, 1)) goto (ram, 0x487c4c, 1) |  | (ram, 0x487c4c, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x487c7c | (ram, 0x31c210, 8)((unique, 0x1000040d, 8), (unique, 0x23700, 8), (unique, 0x1000006d, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000040d, 8), (unique, 0x23700, 8), ... | inferred |
| 171 | 0x487c7c | (unique, 0x1000006d, 8) = copy((const, 0x83e628, 8)) | (unique, 0x1000006d, 8) | (const, 0x83e628, 8) | inferred |
| 172 | 0x487c7c | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 173 | 0x487c94 | (ram, 0x31c210, 8)((unique, 0x10000415, 8), (unique, 0x23700, 8), (unique, 0x10000075, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000415, 8), (unique, 0x23700, 8), ... | inferred |
| 174 | 0x487c94 | (unique, 0x10000075, 8) = copy((const, 0x83e634, 8)) | (unique, 0x10000075, 8) | (const, 0x83e634, 8) | inferred |
| 175 | 0x487c94 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x487cb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -95 | local_5f | undefined1 | local | 0 | 0 | 0 |
| -94 | local_5e | undefined1 | local | 0 | 0 | 0 |
| -93 | local_5d | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -87 | local_57 | undefined1 | local | 0 | 0 | 0 |
| -86 | local_56 | undefined1 | local | 0 | 0 | 0 |
| -85 | local_55 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x487b20\n0x487c30"]
    BB1["Block 1\n0x487c34\n0x487c48"]
    BB2["Block 2\n0x487c4c\n0x487c64"]
    BB3["Block 3\n0x487c68\n0x487cb0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487b20 | 0x487c30 | 0 | 2 |
| 1 | 0x487c34 | 0x487c48 | 1 | 1 |
| 2 | 0x487c4c | 0x487c64 | 2 | 2 |
| 3 | 0x487c68 | 0x487cb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x487b20\n0x487c33"]
    BB1["Block 1\n0x487c34\n0x487c4b"]
    BB2["Block 2\n0x487c4c\n0x487c67"]
    BB3["Block 3\n0x487c68\n0x487cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487b20 | 0x487c33 | 69 |
| 1 | 0x487c34 | 0x487c4b | 6 |
| 2 | 0x487c4c | 0x487c67 | 7 |
| 3 | 0x487c68 | 0x487cb3 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | this | CWidgetSlider * |
| parameter | nSliderFlags | uint |
| parameter | WidgetPos | WidgetPosition * |
| parameter | nNotches | uint |
| parameter | nExtraFlags | uint |
| parameter | RightControlButtonID | WidgetIDs |
| parameter | LeftControlButtonID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000033d, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x1000036d, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| global_write | addr: (unique, 0x1000037d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003f5, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetSlider["CWidgetSlider"]
    CWidget_callee["CWidget"]
    CWidgetSlider -->|"call"| CWidget_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetSlider -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetSlider -->|"call"| CSprite2d_callee
    memset_callee["memset"]
    CWidgetSlider -->|"call"| memset_callee
    CRGBA_callee["CRGBA"]
    CWidgetSlider -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    CWidgetSlider -->|"call"| CRGBA_callee
    SetTexture_callee["SetTexture"]
    CWidgetSlider -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetSlider -->|"call"| SetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x487b58` | No | Yes | CWidget |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x487b74` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x487b80` | No | Yes | CSprite2d |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x487ba4` | No | Yes | memset |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487bc0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x487bf8` | No | Yes | CRGBA |
| `SetTexture` | `CWidget` | `0x31c210` | `0x487c7c` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x487c94` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870178` | — | — | INDIRECTION | No | Yes |
| `0x8adce8` | — | — | DATA | No | Yes |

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
