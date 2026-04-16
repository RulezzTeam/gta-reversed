# Function: `CWidgetRegionTouchLayoutSelection`

> **Qualified Name:** `CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486054` |
| **Signature** | `void CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionTouchLayoutSelection` |
| **Class** | `CWidgetRegionTouchLayoutSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 123 |
| **Body Range** | `0x486054` .. `0x48623f` |

## Function Metadata

**Comment:**

WidgetRegionTouchLayoutSelection.cpp:7
DWARF DIE: 4159b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x486054
 * Qualified namespace: CWidgetRegionTouchLayoutSelection
 * Class / struct (namespace): CWidgetRegionTouchLayoutSelection
 * Signature: void CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: float | float
 * TYPE: CWidgetRegionTouchLayoutSelection * | CWidgetRegionTouchLayoutSelection
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetRegionTouchLayoutSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionTouchLayoutSelection.cpp:7
   DWARF DIE: 4159b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CWidgetRegionTouchLayoutSelection(CWidgetRegionTouchLayoutSelection * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection
          (CWidgetRegionTouchLayoutSelection *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,0,HID_MAPPING_UNKNOWN)
  ;
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->mTitle).right = -1e+06;
  (this->mTitle).bottom = 1e+06;
  (this->mTitle).left = 1e+06;
  (this->mTitle).top = -1e+06;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionTouchLayoutSelection_0092ad00;
  CSprite2d::CSprite2d(&this->mSpriteOverlay);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->mClassicSelection).right = -1e+06;
  (this->mClassicSelection).bottom = 1e+06;
  (this->mClassicSelection).left = 1e+06;
  (this->mClassicSelection).top = -1e+06;
  CSprite2d::CSprite2d(&this->mSpriteCrouch);
  CSprite2d::CSprite2d(&this->mSpriteSprint);
  CSprite2d::CSprite2d(&this->mSpriteSprintRim);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->mAdvancedSelection).right = -1e+06;
  (this->mAdvancedSelection).bottom = 1e+06;
  (this->mAdvancedSelection).left = 1e+06;
  (this->mAdvancedSelection).top = -1e+06;
  CSprite2d::CSprite2d(&this->mSpriteRunningMan);
  CSprite2d::CSprite2d(&this->mSpriteRunningManBack);
  CSprite2d::CSprite2d(&this->mSpriteAttack);
  (this->super_CWidgetRegion).super_CWidget.m_fFadeRate = 1024.0;
  CWidget::SetTexture((CWidget *)this,&this->mSpriteOverlay,"white",true);
  *(undefined8 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0xffffffffffffffff;
  CWidget::SetTexture((CWidget *)this,&this->mSpriteAttack,"punch",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCrouch,"hud_crouch",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteSprint,"sprint",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteSprintRim,"hud_circle",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteRunningMan,"sprint",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteRunningManBack,"CornerGradient",true);
                    /* Begin: inline void BuildRects(CWidgetRegionTouchLayoutSelection * this) */
  fVar3 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
                    /* Begin: inline float Height(CRect * this) */
  fVar1 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar2 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
  fVar4 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar3);
  fVar6 = fVar3 + fVar4 * 0.15;
  fVar5 = fVar3 + fVar4 * 0.5625;
  (this->mTitle).left = fVar1;
  (this->mTitle).right = fVar2;
  (this->mClassicSelection).left = fVar1;
  (this->mClassicSelection).right = fVar2;
  (this->mAdvancedSelection).left = fVar1;
  (this->mAdvancedSelection).right = fVar2;
  (this->mTitle).top = fVar6;
  (this->mTitle).bottom = fVar3 + fVar4 * 0.0;
  (this->mClassicSelection).top = fVar5;
  (this->mClassicSelection).bottom = fVar6;
  (this->mAdvancedSelection).top = fVar3 + fVar4;
  (this->mAdvancedSelection).bottom = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48607c` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100004a7, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x48607c` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x48608c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 4 | `0x48609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 5 | `0x48609c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48609c` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48609c` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48609c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 10 | `0x48609c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48609c` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48609c` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48609c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041f, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 15 | `0x4860a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8), (unique, 0x100004af, 8)` | Store value to memory address |
| 16 | `0x4860a4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x92ad00, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4860a4` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4860a4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4860a4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4860a4` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 21 | `0x4860a8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x4860b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4860b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 24 | `0x4860b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 25 | `0x4860b8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4860b8` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4860b8` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4860b8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000437, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4860b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 30 | `0x4860b8` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4860b8` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x10000447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4860b8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4860b8` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4860b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 35 | `0x4860bc` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x4860c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4860c8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x4860cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4860d4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x4860dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4860e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 42 | `0x4860e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 43 | `0x4860e4` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4860e4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000467, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4860e4` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4860e4` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4860e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 48 | `0x4860e4` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4860e4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4860e4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4860e4` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000497, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4860e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 53 | `0x4860e8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x4860ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4860f4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x4860f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x486100` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x48611c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44800000, 4)` | Store value to memory address |
| 59 | `0x48611c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x48611c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x48611c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x486120` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004b7, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 63 | `0x486120` | **COPY** | `(unique, 0x100000df, 8)` | `(const, 0x83e2c0, 8)` | Direct copy/assignment of a value |
| 64 | `0x486120` | **CAST** | `(unique, 0x100004b7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 65 | `0x48613c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 66 | `0x48613c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x48613c` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x48613c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e7, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x48613c` | **CAST** | `(unique, 0x100004bf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 70 | `0x486140` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004c7, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 71 | `0x486140` | **COPY** | `(unique, 0x100000d7, 8)` | `(const, 0x83d05a, 8)` | Direct copy/assignment of a value |
| 72 | `0x486140` | **CAST** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x486158` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004cf, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 74 | `0x486158` | **COPY** | `(unique, 0x100000cf, 8)` | `(const, 0x83cd8e, 8)` | Direct copy/assignment of a value |
| 75 | `0x486158` | **CAST** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x486174` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004d7, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 77 | `0x486174` | **COPY** | `(unique, 0x100000ef, 8)` | `(const, 0x846b21, 8)` | Direct copy/assignment of a value |
| 78 | `0x486174` | **CAST** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x48618c` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004df, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 80 | `0x48618c` | **COPY** | `(unique, 0x100000c7, 8)` | `(const, 0x8391e4, 8)` | Direct copy/assignment of a value |
| 81 | `0x48618c` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x4861a0` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004e7, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 83 | `0x4861a0` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x846b21, 8)` | Direct copy/assignment of a value |
| 84 | `0x4861a0` | **CAST** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x4861b8` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100004ef, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 86 | `0x4861b8` | **COPY** | `(unique, 0x100000e7, 8)` | `(const, 0x83e310, 8)` | Direct copy/assignment of a value |
| 87 | `0x4861b8` | **CAST** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x4861bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x4861bc` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4861bc` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4861bc` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100002f7, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4861bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000397, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4861c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x4861c0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4861c0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4861c0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000307, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4861c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4861cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 99 | `0x4861cc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4861cc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4861cc` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4861cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000317, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4861d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x4861d0` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4861d0` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4861d0` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000327, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4861d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4861d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 109 | `0x4861e0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 110 | `0x4861e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 111 | `0x4861e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x4861e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 113 | `0x4861e8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x4861ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f100000, 4)` | Floating-point multiplication |
| 115 | `0x4861ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x4861f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 117 | `0x4861f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 118 | `0x4861f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4861f4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4861f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x4861f8` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4861f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4861fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x4861fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4861fc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x486200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 127 | `0x486200` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x486200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x486204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x486204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x486204` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x486208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 133 | `0x486208` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x486208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000247, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x48620c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 136 | `0x48620c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x48620c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000257, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x486210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 139 | `0x486210` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x486210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000267, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x486214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 142 | `0x486214` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x486214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x486218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 145 | `0x486218` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x486218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000287, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x48621c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 148 | `0x48621c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x48621c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x486220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 151 | `0x486220` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x486220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x48623c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5080, 4) | ? | — | 289 | 316 | 27 |
| fVar5 | (register, 0x5060, 4) | ? | — | 291 | 320 | 29 |
| fVar4 | (register, 0x5020, 4) | ? | — | 281 | 292 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 241 | 292 | 51 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 263 | 308 | 45 |
| this | (register, 0x4000, 8) | ? | — | 1193 | 1324 | 131 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 260 | 306 | 46 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 44 | 44 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionTouchLayoutSelection * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 73

## Decompiler AST

Nodes: 310 | Edges: 309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x486054 | — |
| stmt_0 | StmtNode | call | 0x48607c | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100004a7, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x48607c | 1 |
| expr_3 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48608c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x48609c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0xc9742400, 4) | — | — |
| stmt_8 | StmtNode | store | 0x48609c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x49742400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48609c | 5 |
| expr_11 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48609c | 6 |
| expr_13 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003e7, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48609c | 7 |
| expr_15 | ExprNode | (unique, 0x100003f7, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48609c | 8 |
| expr_17 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100003f7, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x48609c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ff, 8), (const, 0x49742400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48609c | 10 |
| expr_21 | ExprNode | (unique, 0x10000407, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48609c | 11 |
| expr_23 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48609c | 12 |
| expr_25 | ExprNode | (unique, 0x10000417, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48609c | 13 |
| expr_27 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x48609c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041f, 8), (const, 0xc9742400, 4) | — | — |
| stmt_30 | StmtNode | store | 0x4860a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037f, 8), (unique, 0x100004af, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4860a4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x92ad00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4860a4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4860a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4860a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4860a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4860a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4860b0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x4860b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0xc9742400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4860b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044f, 8), (const, 0x49742400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4860b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000427, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4860b8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4860b8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4860b8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000437, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4860b8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x49742400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4860b8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4860b8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x10000447, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4860b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000457, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4860b8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4860b8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0xc9742400, 4) | — | — |
| stmt_70 | StmtNode | call | 0x4860bc | 35 |
| expr_71 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4860c0 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4860c8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4860cc | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4860d4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4860dc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4860e4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0xc9742400, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4860e4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x49742400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4860e4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000467, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4860e4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000467, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4860e4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000477, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4860e4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4860e4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x49742400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4860e4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000487, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4860e4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000487, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4860e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000497, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4860e4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000497, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4860e4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0xc9742400, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4860e8 | 53 |
| expr_107 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4860ec | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4860f4 | 55 |
| expr_111 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4860f8 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_114 | StmtNode | call | 0x486100 | 57 |
| expr_115 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | store | 0x48611c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48611c | 59 |
| expr_119 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48611c | 60 |
| expr_121 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48611c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d7, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | call | 0x486120 | 62 |
| expr_125 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004b7, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x486120 | 63 |
| expr_127 | ExprNode | (unique, 0x100000df, 8) (const, 0x83e2c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x486120 | 64 |
| expr_129 | ExprNode | (unique, 0x100004b7, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x48613c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bf, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48613c | 66 |
| expr_133 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x48613c | 67 |
| expr_135 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48613c | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e7, 8), (const, 0xa4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48613c | 69 |
| expr_139 | ExprNode | (unique, 0x100004bf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | call | 0x486140 | 70 |
| expr_141 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004c7, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_142 | StmtNode | assignment | 0x486140 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d7, 8) (const, 0x83d05a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x486140 | 72 |
| expr_145 | ExprNode | (unique, 0x100004c7, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | call | 0x486158 | 73 |
| expr_147 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004cf, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_148 | StmtNode | assignment | 0x486158 | 74 |
| expr_149 | ExprNode | (unique, 0x100000cf, 8) (const, 0x83cd8e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x486158 | 75 |
| expr_151 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | call | 0x486174 | 76 |
| expr_153 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004d7, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_154 | StmtNode | assignment | 0x486174 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ef, 8) (const, 0x846b21, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x486174 | 78 |
| expr_157 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | call | 0x48618c | 79 |
| expr_159 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004df, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_160 | StmtNode | assignment | 0x48618c | 80 |
| expr_161 | ExprNode | (unique, 0x100000c7, 8) (const, 0x8391e4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48618c | 81 |
| expr_163 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4861a0 | 82 |
| expr_165 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004e7, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x4861a0 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f7, 8) (const, 0x846b21, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4861a0 | 84 |
| expr_169 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4861b8 | 85 |
| expr_171 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100004ef, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_172 | StmtNode | assignment | 0x4861b8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000e7, 8) (const, 0x83e310, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4861b8 | 87 |
| expr_175 | ExprNode | (unique, 0x100004ef, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4861bc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4861bc | 89 |
| expr_179 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4861bc | 90 |
| expr_181 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4861bc | 91 |
| expr_183 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100002f7, 8), (const, 0x2c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4861bc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000397, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4861c0 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4861c0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4861c0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4861c0 | 96 |
| expr_193 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x10000307, 8), (const, 0x2c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4861c0 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a7, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4861cc | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4861cc | 99 |
| expr_199 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4861cc | 100 |
| expr_201 | ExprNode | (unique, 0x100001df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4861cc | 101 |
| expr_203 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4861cc | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000317, 8), (const, 0x2c, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4861d0 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4861d0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4861d0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4861d0 | 106 |
| expr_213 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000327, 8), (const, 0x2c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4861d0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bf, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4861d4 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4861e0 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4861e4 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4861e4 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4861e8 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4861e8 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4861ec | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f100000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4861ec | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4861f0 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | store | 0x4861f4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4861f4 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4861f4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4861f8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4861f8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4861f8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x4861fc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4861fc | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4861fc | 125 |
| expr_251 | ExprNode | (unique, 0x1000021f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x486200 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x486200 | 127 |
| expr_255 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x486200 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x486204 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x486204 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x486204 | 131 |
| expr_263 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | store | 0x486208 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x486208 | 133 |
| expr_267 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x486208 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000247, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x48620c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48620c | 136 |
| expr_273 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48620c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000257, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x486210 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x486210 | 139 |
| expr_279 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x486210 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000267, 8), (const, 0xc, 8) | — | — |
| stmt_282 | StmtNode | store | 0x486214 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x486214 | 142 |
| expr_285 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x486214 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000277, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | store | 0x486218 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x486218 | 145 |
| expr_291 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x486218 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000287, 8), (const, 0xc, 8) | — | — |
| stmt_294 | StmtNode | store | 0x48621c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48621c | 148 |
| expr_297 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x48621c | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000297, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | store | 0x486220 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x486220 | 151 |
| expr_303 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x486220 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0xc, 8) | — | — |
| stmt_306 | StmtNode | return | 0x48623c | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48607c | (ram, 0x326ac0, 8)((unique, 0x100004a7, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100004a7, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x48607c | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48608c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 3 | 0x48609c | *((unique, 0x100003ef, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0xc9742400, 4) | exact |
| 4 | 0x48609c | *((unique, 0x1000040f, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x49742400, 4) | exact |
| 5 | 0x48609c | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 6 | 0x48609c | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 7 | 0x48609c | (unique, 0x100003f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100003f7, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 8 | 0x48609c | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0xc, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0xc, 8) | inferred |
| 9 | 0x48609c | *((unique, 0x100003ff, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ff, 8), (const, 0x49742400, 4) | exact |
| 10 | 0x48609c | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 11 | 0x48609c | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48609c | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 13 | 0x48609c | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x4, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x4, 8) | inferred |
| 14 | 0x48609c | *((unique, 0x1000041f, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041f, 8), (const, 0xc9742400, 4) | exact |
| 15 | 0x4860a4 | *((unique, 0x1000037f, 8)) = (unique, 0x100004af, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037f, 8), (unique, 0x100004af, 8) | exact |
| 16 | 0x4860a4 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x92ad00, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x92ad00, 8) | inferred |
| 17 | 0x4860a4 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4860a4 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4860a4 | (unique, 0x1000037f, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4860a4 | (unique, 0x100004af, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100004af, 8) | (unique, 0x100000ff, 8) | inferred |
| 21 | 0x4860a8 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x4860b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 23 | 0x4860b8 | *((unique, 0x1000042f, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042f, 8), (const, 0xc9742400, 4) | exact |
| 24 | 0x4860b8 | *((unique, 0x1000044f, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044f, 8), (const, 0x49742400, 4) | exact |
| 25 | 0x4860b8 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 26 | 0x4860b8 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x8, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4860b8 | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 28 | 0x4860b8 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000437, 8), (const, 0xc, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000437, 8), (const, 0xc, 8) | inferred |
| 29 | 0x4860b8 | *((unique, 0x1000043f, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (const, 0x49742400, 4) | exact |
| 30 | 0x4860b8 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 31 | 0x4860b8 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x10000447, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4860b8 | (unique, 0x10000457, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 33 | 0x4860b8 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x4, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4860b8 | *((unique, 0x1000045f, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045f, 8), (const, 0xc9742400, 4) | exact |
| 35 | 0x4860bc | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x4860c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 37 | 0x4860c8 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x4860cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 39 | 0x4860d4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x4860dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 41 | 0x4860e4 | *((unique, 0x1000046f, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046f, 8), (const, 0xc9742400, 4) | exact |
| 42 | 0x4860e4 | *((unique, 0x1000048f, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0x49742400, 4) | exact |
| 43 | 0x4860e4 | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 44 | 0x4860e4 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x8, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000467, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4860e4 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 46 | 0x4860e4 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0xc, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0xc, 8) | inferred |
| 47 | 0x4860e4 | *((unique, 0x1000047f, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047f, 8), (const, 0x49742400, 4) | exact |
| 48 | 0x4860e4 | (unique, 0x10000487, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000487, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 49 | 0x4860e4 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4860e4 | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 51 | 0x4860e4 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x4, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000497, 8), (const, 0x4, 8) | inferred |
| 52 | 0x4860e4 | *((unique, 0x1000049f, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049f, 8), (const, 0xc9742400, 4) | exact |
| 53 | 0x4860e8 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x4860ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 55 | 0x4860f4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x4860f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 57 | 0x486100 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x48611c | *((unique, 0xc000, 8)) = (const, 0x44800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x44800000, 4) | exact |
| 59 | 0x48611c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x48611c | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 61 | 0x48611c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8), (const, 0x28, 8) | inferred |
| 62 | 0x486120 | (ram, 0x31c210, 8)((unique, 0x100004b7, 8), (unique, 0x23700, 8), (unique, 0x100000df, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004b7, 8), (unique, 0x23700, 8), ... | inferred |
| 63 | 0x486120 | (unique, 0x100000df, 8) = copy((const, 0x83e2c0, 8)) | (unique, 0x100000df, 8) | (const, 0x83e2c0, 8) | inferred |
| 64 | 0x486120 | (unique, 0x100004b7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b7, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x48613c | *((unique, 0x100004bf, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100004bf, 8), (const, 0xfffffffffffff... | exact |
| 66 | 0x48613c | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x48613c | (unique, 0x100002e7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x48613c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e7, 8), (const, 0xa4, 8) | inferred |
| 69 | 0x48613c | (unique, 0x100004bf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100004bf, 8) | (unique, 0xcb00, 8) | inferred |
| 70 | 0x486140 | (ram, 0x31c210, 8)((unique, 0x100004c7, 8), (unique, 0x23700, 8), (unique, 0x100000d7, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004c7, 8), (unique, 0x23700, 8), ... | inferred |
| 71 | 0x486140 | (unique, 0x100000d7, 8) = copy((const, 0x83d05a, 8)) | (unique, 0x100000d7, 8) | (const, 0x83d05a, 8) | inferred |
| 72 | 0x486140 | (unique, 0x100004c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x486158 | (ram, 0x31c210, 8)((unique, 0x100004cf, 8), (unique, 0x23700, 8), (unique, 0x100000cf, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004cf, 8), (unique, 0x23700, 8), ... | inferred |
| 74 | 0x486158 | (unique, 0x100000cf, 8) = copy((const, 0x83cd8e, 8)) | (unique, 0x100000cf, 8) | (const, 0x83cd8e, 8) | inferred |
| 75 | 0x486158 | (unique, 0x100004cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x486174 | (ram, 0x31c210, 8)((unique, 0x100004d7, 8), (unique, 0x23700, 8), (unique, 0x100000ef, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004d7, 8), (unique, 0x23700, 8), ... | inferred |
| 77 | 0x486174 | (unique, 0x100000ef, 8) = copy((const, 0x846b21, 8)) | (unique, 0x100000ef, 8) | (const, 0x846b21, 8) | inferred |
| 78 | 0x486174 | (unique, 0x100004d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004d7, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x48618c | (ram, 0x31c210, 8)((unique, 0x100004df, 8), (unique, 0x23700, 8), (unique, 0x100000c7, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004df, 8), (unique, 0x23700, 8), ... | inferred |
| 80 | 0x48618c | (unique, 0x100000c7, 8) = copy((const, 0x8391e4, 8)) | (unique, 0x100000c7, 8) | (const, 0x8391e4, 8) | inferred |
| 81 | 0x48618c | (unique, 0x100004df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x4861a0 | (ram, 0x31c210, 8)((unique, 0x100004e7, 8), (unique, 0x23700, 8), (unique, 0x100000f7, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004e7, 8), (unique, 0x23700, 8), ... | inferred |
| 83 | 0x4861a0 | (unique, 0x100000f7, 8) = copy((const, 0x846b21, 8)) | (unique, 0x100000f7, 8) | (const, 0x846b21, 8) | inferred |
| 84 | 0x4861a0 | (unique, 0x100004e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x4861b8 | (ram, 0x31c210, 8)((unique, 0x100004ef, 8), (unique, 0x23700, 8), (unique, 0x100000e7, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100004ef, 8), (unique, 0x23700, 8), ... | inferred |
| 86 | 0x4861b8 | (unique, 0x100000e7, 8) = copy((const, 0x83e310, 8)) | (unique, 0x100000e7, 8) | (const, 0x83e310, 8) | inferred |
| 87 | 0x4861b8 | (unique, 0x100004ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x4861bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x4861bc | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4861bc | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4861bc | (unique, 0x10000397, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x2c, 8)) | (unique, 0x10000397, 8) | (unique, 0x100002f7, 8), (const, 0x2c, 8) | inferred |
| 92 | 0x4861bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000397, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000397, 8), (const, 0xc, 8) | inferred |
| 93 | 0x4861c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x4861c0 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4861c0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4861c0 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x2c, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000307, 8), (const, 0x2c, 8) | inferred |
| 97 | 0x4861c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a7, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4861cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 99 | 0x4861cc | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4861cc | (unique, 0x100001df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x4861cc | (unique, 0x10000317, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4861cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000317, 8), (const, 0x2c, 8) | inferred |
| 103 | 0x4861d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x4861d0 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4861d0 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4861d0 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x2c, 8)) | (unique, 0x100003bf, 8) | (unique, 0x10000327, 8), (const, 0x2c, 8) | inferred |
| 107 | 0x4861d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4861d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4861e0 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 110 | 0x4861e4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 111 | 0x4861e4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x4861e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 113 | 0x4861e8 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x4861ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f100000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f100000, 4) | inferred |
| 115 | 0x4861ec | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x4861f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x4861f4 | *((unique, 0x100001ff, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x48f00, 4) | exact |
| 118 | 0x4861f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 119 | 0x4861f4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4861f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x4861f8 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 122 | 0x4861f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4861fc | *((unique, 0x1000021f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x4861fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 125 | 0x4861fc | (unique, 0x1000021f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x486200 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 127 | 0x486200 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 128 | 0x486200 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 129 | 0x486204 | *((unique, 0x1000023f, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x486204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 131 | 0x486204 | (unique, 0x1000023f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x486208 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 133 | 0x486208 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 134 | 0x486208 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000247, 8), (const, 0x8, 8) | inferred |
| 135 | 0x48620c | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 136 | 0x48620c | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 137 | 0x48620c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000257, 8), (const, 0x4, 8) | inferred |
| 138 | 0x486210 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 139 | 0x486210 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 140 | 0x486210 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000267, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000267, 8), (const, 0xc, 8) | inferred |
| 141 | 0x486214 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 142 | 0x486214 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 143 | 0x486214 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8), (const, 0x4, 8) | inferred |
| 144 | 0x486218 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 145 | 0x486218 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 146 | 0x486218 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000287, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000287, 8), (const, 0xc, 8) | inferred |
| 147 | 0x48621c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 148 | 0x48621c | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 149 | 0x48621c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x4, 8) | inferred |
| 150 | 0x486220 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 151 | 0x486220 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 152 | 0x486220 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0xc, 8) | inferred |
| 153 | 0x48623c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486054\n0x48623c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486054 | 0x48623c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x486054\n0x48623f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x486054 | 0x48623f | 123 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionTouchLayoutSelection * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x100003ef, 8) |
| global_write | addr: (unique, 0x1000040f, 8) |
| global_write | addr: (unique, 0x100003ff, 8) |
| global_write | addr: (unique, 0x1000041f, 8) |
| global_write | addr: (unique, 0x1000037f, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000042f, 8) |
| global_write | addr: (unique, 0x1000044f, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0x1000045f, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000046f, 8) |
| global_write | addr: (unique, 0x1000048f, 8) |
| global_write | addr: (unique, 0x1000047f, 8) |
| global_write | addr: (unique, 0x1000049f, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0x100004bf, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionTouchLayoutSelection["CWidgetRegionTouchLayoutSelection"]
    CWidgetRegionTouchLayoutSelection_caller["CWidgetRegionTouchLayoutSelection"]
    CWidgetRegionTouchLayoutSelection_caller --> CWidgetRegionTouchLayoutSelection
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionTouchLayoutSelection -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionTouchLayoutSelection -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x326c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x48607c` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4860a8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4860bc` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4860c8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4860d4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4860e8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4860f4` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x486100` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x486120` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x486140` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x486158` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x486174` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x48618c` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4861a0` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4861b8` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446d8` | — | — | DATA | No | Yes |
| `0x326c5c` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | COMPUTED_CALL | Yes | Yes |
| `0x870078` | — | — | INDIRECTION | No | Yes |
| `0x8ad8c0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionTouchLayoutSelection`

```mermaid
classDiagram
    class CWidgetRegionTouchLayoutSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionTouchLayoutSelection()
        CWidgetRegionTouchLayoutSelection()
        BuildRects()
        virtual Draw()
        DrawClassicButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92acf0`
