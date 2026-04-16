# Function: `CWidgetRegionSteeringSelection`

> **Qualified Name:** `CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x484804` |
| **Signature** | `void CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSteeringSelection` |
| **Class** | `CWidgetRegionSteeringSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x484804` .. `0x484a43` |

## Function Metadata

**Comment:**

WidgetRegionSteeringSelection.cpp:7
DWARF DIE: 40dc7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x484804
 * Qualified namespace: CWidgetRegionSteeringSelection
 * Class / struct (namespace): CWidgetRegionSteeringSelection
 * Signature: void CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: CWidgetRegionSteeringSelection * | CWidgetRegionSteeringSelection
 */

/* WARNING: Struct "CWidgetRegionSteeringSelection": ignoring overlapping field
   "m_nCurrentSelection" */
/* WidgetRegionSteeringSelection.cpp:7
   DWARF DIE: 40dc7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionSteeringSelection(CWidgetRegionSteeringSelection *
   this, char * pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection
          (CWidgetRegionSteeringSelection *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  CWidgetRegion::CWidgetRegion
            (&this->super_CWidgetRegion,pszSprite,WidgetPos,0x2000,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->mTitle).right = -1e+06;
  (this->mTitle).bottom = 1e+06;
  (this->mTitle).left = 1e+06;
  (this->mTitle).top = -1e+06;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetRegionSteeringSelection_0092aab0;
  CSprite2d::CSprite2d(&this->mSpriteOverlay);
  (this->mInfo).right = -1e+06;
  (this->mInfo).bottom = 1e+06;
  (this->mInfo).left = 1e+06;
  (this->mInfo).top = -1e+06;
  (this->mAnalogSelection).right = -1e+06;
  (this->mAnalogSelection).bottom = 1e+06;
  (this->mAnalogSelection).left = 1e+06;
  (this->mAnalogSelection).top = -1e+06;
  CSprite2d::CSprite2d(&this->mSpriteNub);
  CSprite2d::CSprite2d(&this->mSpriteCircle);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->mDigitalSelection).left = 1e+06;
  (this->mDigitalSelection).bottom = 1e+06;
  (this->mDigitalSelection).top = -1e+06;
  (this->mDigitalSelection).right = -1e+06;
  CSprite2d::CSprite2d(&this->mSpriteLeft);
  CSprite2d::CSprite2d(&this->mSpriteRight);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->mFlickSelection).right = -1e+06;
  (this->mFlickSelection).bottom = 1e+06;
  (this->mFlickSelection).left = 1e+06;
  (this->mFlickSelection).top = -1e+06;
  CSprite2d::CSprite2d(&this->mSpriteArrow);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteOverlay,"white",true);
  *(undefined8 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0xffffffffffffffff;
  CWidget::SetTexture((CWidget *)this,&this->mSpriteNub,"hud_analognub",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteCircle,"hud_circle",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteLeft,"hud_left",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteRight,"hud_right",true);
  CWidget::SetTexture((CWidget *)this,&this->mSpriteArrow,"Arrow",true);
                    /* Begin: inline void BuildRects(CWidgetRegionSteeringSelection * this)
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fClientHeight@[???]
                       Begin: inline float Height(CRect * this) */
  fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
  fVar2 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top - fVar4) + -4.0;
  (this->mTitle).bottom = fVar4;
  fVar4 = fVar4 + fVar2 * 0.175;
  (this->mTitle).top = fVar4;
  fVar4 = fVar4 + 1.0;
  fVar6 = fVar4 + fVar2 * 0.1;
  (this->mInfo).bottom = fVar4;
  (this->mInfo).top = fVar6;
  fVar6 = fVar6 + 1.0;
  fVar3 = fVar6 + fVar2 * 0.275;
  fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar1 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
  (this->mAnalogSelection).top = fVar3;
  fVar3 = fVar3 + 1.0;
  fVar5 = fVar2 * 0.225 + fVar3;
  (this->mDigitalSelection).bottom = fVar3;
  fVar3 = fVar5 + 1.0;
  (this->mDigitalSelection).top = fVar5;
  (this->mTitle).left = fVar4;
  (this->mTitle).right = fVar1;
  (this->mInfo).left = fVar4;
  (this->mInfo).right = fVar1;
  (this->mAnalogSelection).left = fVar4;
  (this->mAnalogSelection).right = fVar1;
  (this->mDigitalSelection).left = fVar4;
  (this->mDigitalSelection).right = fVar1;
  (this->mFlickSelection).left = fVar4;
  (this->mFlickSelection).right = fVar1;
  (this->mAnalogSelection).bottom = fVar6;
  (this->mFlickSelection).top = fVar2 * 0.225 + fVar3;
  (this->mFlickSelection).bottom = fVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48482c` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x100005d5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x48482c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x48483c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48484c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 4 | `0x48484c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 5 | `0x48484c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48484c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48484c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48484c` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48484c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 10 | `0x48484c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48484c` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48484c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48484c` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48484c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 15 | `0x484854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x100005dd, 8)` | Store value to memory address |
| 16 | `0x484854` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x92aab0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x484854` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x484854` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x484854` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x484854` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 21 | `0x484858` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x484860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x484868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 24 | `0x484868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 25 | `0x484868` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x484868` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x484868` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x484868` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x484868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 30 | `0x484868` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x484868` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x484868` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x484868` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(unique, 0x10000525, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x484868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 35 | `0x48486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 36 | `0x48486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 37 | `0x48486c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x48486c` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48486c` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x48486c` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x48486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 42 | `0x48486c` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48486c` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x48486c` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x48486c` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x48486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 47 | `0x484870` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x484874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x48487c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x484890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4848a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 52 | `0x4848a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4848a0` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4848a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 55 | `0x4848a4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4848a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4848a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 58 | `0x4848a8` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4848a8` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4848a8` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4848a8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4848a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 63 | `0x4848ac` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 64 | `0x4848b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4848b8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x4848c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4848cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 68 | `0x4848cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 69 | `0x4848cc` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4848cc` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4848cc` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4848cc` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100005a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4848cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 74 | `0x4848cc` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4848cc` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4848cc` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4848cc` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4848cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 79 | `0x4848d0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x4848e8` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100005e5, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 81 | `0x4848e8` | **COPY** | `(unique, 0x100000dd, 8)` | `(const, 0x83e2c0, 8)` | Direct copy/assignment of a value |
| 82 | `0x4848e8` | **CAST** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x484904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 84 | `0x484904` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x484904` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x484904` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000038d, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x484904` | **CAST** | `(unique, 0x100005ed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x484908` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100005f5, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 89 | `0x484908` | **COPY** | `(unique, 0x100000e5, 8)` | `(const, 0x83e388, 8)` | Direct copy/assignment of a value |
| 90 | `0x484908` | **CAST** | `(unique, 0x100005f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 91 | `0x484920` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x100005fd, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 92 | `0x484920` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x8391e4, 8)` | Direct copy/assignment of a value |
| 93 | `0x484920` | **CAST** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x484938` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000605, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 95 | `0x484938` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x8391f8, 8)` | Direct copy/assignment of a value |
| 96 | `0x484938` | **CAST** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x484950` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x1000060d, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 98 | `0x484950` | **COPY** | `(unique, 0x100000cd, 8)` | `(const, 0x839201, 8)` | Direct copy/assignment of a value |
| 99 | `0x484950` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x484968` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000615, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 101 | `0x484968` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x83ceaf, 8)` | Direct copy/assignment of a value |
| 102 | `0x484968` | **CAST** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x48496c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x48496c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x48496c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x48496c` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x1000039d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x48496c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000465, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x484970` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x484970` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x484970` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x484970` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x100003ad, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x484970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000475, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x484980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 114 | `0x484988` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 115 | `0x48498c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 116 | `0x48499c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 117 | `0x48499c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x48499c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4849a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e333333, 4)` | Floating-point multiplication |
| 120 | `0x4849a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x4849ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 122 | `0x4849ac` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4849ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4849b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 125 | `0x4849b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 126 | `0x4849b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x4849b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 128 | `0x4849b8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4849b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4849c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 131 | `0x4849c0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4849c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4849c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 134 | `0x4849c8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3e666666, 4)` | Floating-point multiplication |
| 135 | `0x4849cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 136 | `0x4849cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x4849d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 138 | `0x4849d0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4849d0` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4849d0` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4849d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003dd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4849d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x4849d4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4849d4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4849d4` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x100003ed, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4849d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4849d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 148 | `0x4849d8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4849d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4849dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 151 | `0x4849e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 152 | `0x4849e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x4849e4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4849e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000265, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4849e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 156 | `0x4849ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 157 | `0x4849ec` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4849ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000275, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4849f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 160 | `0x4849f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 161 | `0x4849f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4849f4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4849f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 164 | `0x4849f8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4849f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4849fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 167 | `0x4849fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4849fc` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x484a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 170 | `0x484a00` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x484a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x484a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 173 | `0x484a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x484a04` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x484a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 176 | `0x484a08` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x484a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x484a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 179 | `0x484a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x484a0c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x484a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 182 | `0x484a10` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x484a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x484a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 185 | `0x484a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x484a14` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x484a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 188 | `0x484a18` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x484a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x484a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 191 | `0x484a1c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x484a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x484a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 194 | `0x484a20` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x484a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000335, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x484a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 197 | `0x484a24` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x484a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x484a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 39 | 39 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |
| fVar2 | (register, 0x5000, 4) | ? | — | 277 | 334 | 57 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 340 | 387 | 47 |
| fVar4 | (unique, 0x48f00, 4) | ? | — | 337 | 385 | 48 |
| fVar4 | (register, 0x5020, 4) | ? | — | 307 | 315 | 8 |
| fVar4 | (register, 0x5020, 4) | ? | — | 297 | 307 | 10 |
| fVar4 | (register, 0x5020, 4) | ? | — | 249 | 297 | 48 |
| fVar3 | (register, 0x5000, 4) | ? | — | 344 | 355 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 335 | 344 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 356 | 393 | 37 |
| this | (register, 0x4000, 8) | ? | — | 1188 | 1361 | 173 |
| fVar6 | (register, 0x5040, 4) | ? | — | 324 | 389 | 65 |
| fVar6 | (register, 0x5040, 4) | ? | — | 313 | 324 | 11 |
| fVar5 | (register, 0x5020, 4) | ? | — | 349 | 362 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetRegionSteeringSelection * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 106

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x484804 | — |
| stmt_0 | StmtNode | call | 0x48482c | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x100005d5, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x48482c | 1 |
| expr_3 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48483c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x48484c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0xc9742400, 4) | — | — |
| stmt_8 | StmtNode | store | 0x48484c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x49742400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48484c | 5 |
| expr_11 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48484c | 6 |
| expr_13 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48484c | 7 |
| expr_15 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48484c | 8 |
| expr_17 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x48484c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x49742400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48484c | 10 |
| expr_21 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48484c | 11 |
| expr_23 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004d5, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48484c | 12 |
| expr_25 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48484c | 13 |
| expr_27 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x100004e5, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x48484c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0xc9742400, 4) | — | — |
| stmt_30 | StmtNode | store | 0x484854 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x100005dd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x484854 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0x92aab0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x484854 | 17 |
| expr_35 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x484854 | 18 |
| expr_37 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x484854 | 19 |
| expr_39 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x484854 | 20 |
| expr_41 | ExprNode | (unique, 0x100005dd, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_42 | StmtNode | call | 0x484858 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x484860 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x484868 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0xc9742400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x484868 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x49742400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x484868 | 25 |
| expr_51 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x484868 | 26 |
| expr_53 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x484868 | 27 |
| expr_55 | ExprNode | (unique, 0x10000505, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x484868 | 28 |
| expr_57 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000505, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | store | 0x484868 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x49742400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x484868 | 30 |
| expr_61 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x484868 | 31 |
| expr_63 | ExprNode | (unique, 0x1000051d, 8) (unique, 0x10000515, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x484868 | 32 |
| expr_65 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x484868 | 33 |
| expr_67 | ExprNode | (unique, 0x1000052d, 8) (unique, 0x10000525, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x484868 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_70 | StmtNode | store | 0x48486c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_72 | StmtNode | store | 0x48486c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0x49742400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48486c | 37 |
| expr_75 | ExprNode | (unique, 0x10000535, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48486c | 38 |
| expr_77 | ExprNode | (unique, 0x1000053d, 8) (unique, 0x10000535, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48486c | 39 |
| expr_79 | ExprNode | (unique, 0x10000545, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48486c | 40 |
| expr_81 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x10000545, 8), (const, 0xc, 8) | — | — |
| stmt_82 | StmtNode | store | 0x48486c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054d, 8), (const, 0x49742400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48486c | 42 |
| expr_85 | ExprNode | (unique, 0x10000555, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48486c | 43 |
| expr_87 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x10000555, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48486c | 44 |
| expr_89 | ExprNode | (unique, 0x10000565, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48486c | 45 |
| expr_91 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x48486c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_94 | StmtNode | call | 0x484870 | 47 |
| expr_95 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x484874 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x48487c | 49 |
| expr_99 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x484890 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4848a0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x49742400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4848a0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4848a0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x4848a4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49742400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4848a4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4848a4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4848a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4848a8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000575, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4848a8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x10000575, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4848a8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4848a8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x10000585, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4848a8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_126 | StmtNode | call | 0x4848ac | 63 |
| expr_127 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4848b0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4848b8 | 65 |
| expr_131 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4848c0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4848cc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0xc9742400, 4) | — | — |
| stmt_136 | StmtNode | store | 0x4848cc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x49742400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4848cc | 69 |
| expr_139 | ExprNode | (unique, 0x10000595, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4848cc | 70 |
| expr_141 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x10000595, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4848cc | 71 |
| expr_143 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4848cc | 72 |
| expr_145 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x100005a5, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4848cc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x49742400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4848cc | 74 |
| expr_149 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4848cc | 75 |
| expr_151 | ExprNode | (unique, 0x100005bd, 8) (unique, 0x100005b5, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4848cc | 76 |
| expr_153 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4848cc | 77 |
| expr_155 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100005c5, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4848cc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0xc9742400, 4) | — | — |
| stmt_158 | StmtNode | call | 0x4848d0 | 79 |
| expr_159 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4848e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100005e5, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x4848e8 | 81 |
| expr_163 | ExprNode | (unique, 0x100000dd, 8) (const, 0x83e2c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4848e8 | 82 |
| expr_165 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | store | 0x484904 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x484904 | 84 |
| expr_169 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x484904 | 85 |
| expr_171 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x484904 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000038d, 8), (const, 0xa4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x484904 | 87 |
| expr_175 | ExprNode | (unique, 0x100005ed, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | call | 0x484908 | 88 |
| expr_177 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100005f5, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_178 | StmtNode | assignment | 0x484908 | 89 |
| expr_179 | ExprNode | (unique, 0x100000e5, 8) (const, 0x83e388, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x484908 | 90 |
| expr_181 | ExprNode | (unique, 0x100005f5, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | call | 0x484920 | 91 |
| expr_183 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x100005fd, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_184 | StmtNode | assignment | 0x484920 | 92 |
| expr_185 | ExprNode | (unique, 0x100000bd, 8) (const, 0x8391e4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x484920 | 93 |
| expr_187 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | call | 0x484938 | 94 |
| expr_189 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000605, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_190 | StmtNode | assignment | 0x484938 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c5, 8) (const, 0x8391f8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x484938 | 96 |
| expr_193 | ExprNode | (unique, 0x10000605, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | call | 0x484950 | 97 |
| expr_195 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x1000060d, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x484950 | 98 |
| expr_197 | ExprNode | (unique, 0x100000cd, 8) (const, 0x839201, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x484950 | 99 |
| expr_199 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | call | 0x484968 | 100 |
| expr_201 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000615, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x484968 | 101 |
| expr_203 | ExprNode | (unique, 0x100000d5, 8) (const, 0x83ceaf, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x484968 | 102 |
| expr_205 | ExprNode | (unique, 0x10000615, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | load | 0x48496c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48496c | 104 |
| expr_209 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48496c | 105 |
| expr_211 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48496c | 106 |
| expr_213 | ExprNode | (unique, 0x10000465, 8) (unique, 0x1000039d, 8), (const, 0x2c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48496c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000465, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x484970 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x484970 | 109 |
| expr_219 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x484970 | 110 |
| expr_221 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x484970 | 111 |
| expr_223 | ExprNode | (unique, 0x10000475, 8) (unique, 0x100003ad, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x484970 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000475, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x484980 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x484988 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48498c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_232 | StmtNode | store | 0x48499c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48499c | 117 |
| expr_235 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48499c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4849a0 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e333333, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4849a0 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | store | 0x4849ac | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4849ac | 122 |
| expr_245 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4849ac | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4849b0 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4849b4 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4849b4 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | store | 0x4849b8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4849b8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4849b8 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0xc, 8) | — | — |
| stmt_260 | StmtNode | store | 0x4849c0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4849c0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4849c0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4849c4 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4849c8 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x3e666666, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4849cc | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4849cc | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | load | 0x4849d0 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4849d0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4849d0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4849d0 | 140 |
| expr_281 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4849d0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003dd, 8), (const, 0x2c, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4849d4 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4849d4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4849d4 | 144 |
| expr_289 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4849d4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100003ed, 8), (const, 0x2c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4849d4 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048d, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | store | 0x4849d8 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4849d8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4849d8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000255, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4849dc | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4849e0 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | store | 0x4849e4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4849e4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4849e4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000265, 8), (const, 0xc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4849e8 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_312 | StmtNode | store | 0x4849ec | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4849ec | 157 |
| expr_315 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4849ec | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000275, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4849f0 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | store | 0x4849f4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4849f4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4849f4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | store | 0x4849f8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4849f8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4849f8 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000295, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | store | 0x4849fc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4849fc | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4849fc | 168 |
| expr_337 | ExprNode | (unique, 0x100002ad, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x484a00 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x484a00 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x484a00 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | store | 0x484a04 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x484a04 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x484a04 | 174 |
| expr_349 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x484a08 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x484a08 | 176 |
| expr_353 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x484a08 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | store | 0x484a0c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x484a0c | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x484a0c | 180 |
| expr_361 | ExprNode | (unique, 0x100002ed, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x484a10 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x484a10 | 182 |
| expr_365 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x484a10 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | store | 0x484a14 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x484a14 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x484a14 | 186 |
| expr_373 | ExprNode | (unique, 0x1000030d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x484a18 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x484a18 | 188 |
| expr_377 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x484a18 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | store | 0x484a1c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x484a1c | 191 |
| expr_383 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x484a1c | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000325, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | store | 0x484a20 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x484a20 | 194 |
| expr_389 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x484a20 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000335, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | store | 0x484a24 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x484a24 | 197 |
| expr_395 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x484a24 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000345, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | return | 0x484a40 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48482c | (ram, 0x326ac0, 8)((unique, 0x100005d5, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x2000, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x100005d5, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x48482c | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48483c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 3 | 0x48484c | *((unique, 0x100004bd, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bd, 8), (const, 0xc9742400, 4) | exact |
| 4 | 0x48484c | *((unique, 0x100004dd, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100004dd, 8), (const, 0x49742400, 4) | exact |
| 5 | 0x48484c | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 6 | 0x48484c | (unique, 0x100004bd, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x8, 8)) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x48484c | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 8 | 0x48484c | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0xc, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0xc, 8) | inferred |
| 9 | 0x48484c | *((unique, 0x100004cd, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cd, 8), (const, 0x49742400, 4) | exact |
| 10 | 0x48484c | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 11 | 0x48484c | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 12 | 0x48484c | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 13 | 0x48484c | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x4, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100004e5, 8), (const, 0x4, 8) | inferred |
| 14 | 0x48484c | *((unique, 0x100004ed, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ed, 8), (const, 0xc9742400, 4) | exact |
| 15 | 0x484854 | *((unique, 0x10000455, 8)) = (unique, 0x100005dd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000455, 8), (unique, 0x100005dd, 8) | exact |
| 16 | 0x484854 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x92aab0, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x92aab0, 8) | inferred |
| 17 | 0x484854 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x484854 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 19 | 0x484854 | (unique, 0x10000455, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x484854 | (unique, 0x100005dd, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100000ed, 8) | inferred |
| 21 | 0x484858 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x484860 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 23 | 0x484868 | *((unique, 0x100004fd, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fd, 8), (const, 0xc9742400, 4) | exact |
| 24 | 0x484868 | *((unique, 0x1000051d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051d, 8), (const, 0x49742400, 4) | exact |
| 25 | 0x484868 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 26 | 0x484868 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x8, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x484868 | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 28 | 0x484868 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000505, 8), (const, 0xc, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (const, 0xc, 8) | inferred |
| 29 | 0x484868 | *((unique, 0x1000050d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050d, 8), (const, 0x49742400, 4) | exact |
| 30 | 0x484868 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 31 | 0x484868 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x0, 8) | inferred |
| 32 | 0x484868 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 33 | 0x484868 | (unique, 0x1000052d, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x4, 8)) | (unique, 0x1000052d, 8) | (unique, 0x10000525, 8), (const, 0x4, 8) | inferred |
| 34 | 0x484868 | *((unique, 0x1000052d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052d, 8), (const, 0xc9742400, 4) | exact |
| 35 | 0x48486c | *((unique, 0x1000053d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053d, 8), (const, 0xc9742400, 4) | exact |
| 36 | 0x48486c | *((unique, 0x1000055d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000055d, 8), (const, 0x49742400, 4) | exact |
| 37 | 0x48486c | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 38 | 0x48486c | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x8, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x8, 8) | inferred |
| 39 | 0x48486c | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 40 | 0x48486c | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0xc, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0xc, 8) | inferred |
| 41 | 0x48486c | *((unique, 0x1000054d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054d, 8), (const, 0x49742400, 4) | exact |
| 42 | 0x48486c | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 43 | 0x48486c | (unique, 0x1000055d, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 44 | 0x48486c | (unique, 0x10000565, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000565, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 45 | 0x48486c | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x4, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x4, 8) | inferred |
| 46 | 0x48486c | *((unique, 0x1000056d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0xc9742400, 4) | exact |
| 47 | 0x484870 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x484874 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 49 | 0x48487c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x484890 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 51 | 0x4848a0 | *((unique, 0x1000016d, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x49742400, 4) | exact |
| 52 | 0x4848a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 53 | 0x4848a0 | (unique, 0x1000016d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4848a4 | *((unique, 0xc000, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x49742400, 4) | exact |
| 55 | 0x4848a4 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 56 | 0x4848a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0xc, 8) | inferred |
| 57 | 0x4848a8 | *((unique, 0x1000057d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (const, 0xc9742400, 4) | exact |
| 58 | 0x4848a8 | (unique, 0x10000575, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000575, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 59 | 0x4848a8 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x4, 8)) | (unique, 0x1000057d, 8) | (unique, 0x10000575, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4848a8 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 61 | 0x4848a8 | (unique, 0x1000058d, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x8, 8)) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4848a8 | *((unique, 0x1000058d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058d, 8), (const, 0xc9742400, 4) | exact |
| 63 | 0x4848ac | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x4848b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 65 | 0x4848b8 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x4848c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 67 | 0x4848cc | *((unique, 0x1000059d, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059d, 8), (const, 0xc9742400, 4) | exact |
| 68 | 0x4848cc | *((unique, 0x100005bd, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100005bd, 8), (const, 0x49742400, 4) | exact |
| 69 | 0x4848cc | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 70 | 0x4848cc | (unique, 0x1000059d, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x8, 8)) | (unique, 0x1000059d, 8) | (unique, 0x10000595, 8), (const, 0x8, 8) | inferred |
| 71 | 0x4848cc | (unique, 0x100005a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100005a5, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 72 | 0x4848cc | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0xc, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100005a5, 8), (const, 0xc, 8) | inferred |
| 73 | 0x4848cc | *((unique, 0x100005ad, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ad, 8), (const, 0x49742400, 4) | exact |
| 74 | 0x4848cc | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 75 | 0x4848cc | (unique, 0x100005bd, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4848cc | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 77 | 0x4848cc | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x4, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4848cc | *((unique, 0x100005cd, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (const, 0xc9742400, 4) | exact |
| 79 | 0x4848d0 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x4848e8 | (ram, 0x31c210, 8)((unique, 0x100005e5, 8), (unique, 0x23700, 8), (unique, 0x100000dd, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100005e5, 8), (unique, 0x23700, 8), ... | inferred |
| 81 | 0x4848e8 | (unique, 0x100000dd, 8) = copy((const, 0x83e2c0, 8)) | (unique, 0x100000dd, 8) | (const, 0x83e2c0, 8) | inferred |
| 82 | 0x4848e8 | (unique, 0x100005e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005e5, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x484904 | *((unique, 0x100005ed, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ed, 8), (const, 0xfffffffffffff... | exact |
| 84 | 0x484904 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x484904 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 86 | 0x484904 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000038d, 8), (const, 0xa4, 8) | inferred |
| 87 | 0x484904 | (unique, 0x100005ed, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005ed, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x484908 | (ram, 0x31c210, 8)((unique, 0x100005f5, 8), (unique, 0x23700, 8), (unique, 0x100000e5, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100005f5, 8), (unique, 0x23700, 8), ... | inferred |
| 89 | 0x484908 | (unique, 0x100000e5, 8) = copy((const, 0x83e388, 8)) | (unique, 0x100000e5, 8) | (const, 0x83e388, 8) | inferred |
| 90 | 0x484908 | (unique, 0x100005f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f5, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x484920 | (ram, 0x31c210, 8)((unique, 0x100005fd, 8), (unique, 0x23700, 8), (unique, 0x100000bd, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x100005fd, 8), (unique, 0x23700, 8), ... | inferred |
| 92 | 0x484920 | (unique, 0x100000bd, 8) = copy((const, 0x8391e4, 8)) | (unique, 0x100000bd, 8) | (const, 0x8391e4, 8) | inferred |
| 93 | 0x484920 | (unique, 0x100005fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005fd, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x484938 | (ram, 0x31c210, 8)((unique, 0x10000605, 8), (unique, 0x23700, 8), (unique, 0x100000c5, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000605, 8), (unique, 0x23700, 8), ... | inferred |
| 95 | 0x484938 | (unique, 0x100000c5, 8) = copy((const, 0x8391f8, 8)) | (unique, 0x100000c5, 8) | (const, 0x8391f8, 8) | inferred |
| 96 | 0x484938 | (unique, 0x10000605, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x484950 | (ram, 0x31c210, 8)((unique, 0x1000060d, 8), (unique, 0x23700, 8), (unique, 0x100000cd, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x1000060d, 8), (unique, 0x23700, 8), ... | inferred |
| 98 | 0x484950 | (unique, 0x100000cd, 8) = copy((const, 0x839201, 8)) | (unique, 0x100000cd, 8) | (const, 0x839201, 8) | inferred |
| 99 | 0x484950 | (unique, 0x1000060d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x484968 | (ram, 0x31c210, 8)((unique, 0x10000615, 8), (unique, 0x23700, 8), (unique, 0x100000d5, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000615, 8), (unique, 0x23700, 8), ... | inferred |
| 101 | 0x484968 | (unique, 0x100000d5, 8) = copy((const, 0x83ceaf, 8)) | (unique, 0x100000d5, 8) | (const, 0x83ceaf, 8) | inferred |
| 102 | 0x484968 | (unique, 0x10000615, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000615, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x48496c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x48496c | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x48496c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 106 | 0x48496c | (unique, 0x10000465, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x2c, 8)) | (unique, 0x10000465, 8) | (unique, 0x1000039d, 8), (const, 0x2c, 8) | inferred |
| 107 | 0x48496c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000465, 8), (const, 0x4, 8) | inferred |
| 108 | 0x484970 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x484970 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x484970 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 111 | 0x484970 | (unique, 0x10000475, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x2c, 8)) | (unique, 0x10000475, 8) | (unique, 0x100003ad, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x484970 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000475, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000475, 8), (const, 0xc, 8) | inferred |
| 113 | 0x484980 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x484988 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x48498c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 116 | 0x48499c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 117 | 0x48499c | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 118 | 0x48499c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0xc, 8) | inferred |
| 119 | 0x4849a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e333333, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e333333, 4) | inferred |
| 120 | 0x4849a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x4849ac | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 122 | 0x4849ac | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 123 | 0x4849ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x4, 8) | inferred |
| 124 | 0x4849b0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 125 | 0x4849b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 126 | 0x4849b4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x4849b8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 128 | 0x4849b8 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 129 | 0x4849b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0xc, 8) | inferred |
| 130 | 0x4849c0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 131 | 0x4849c0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 132 | 0x4849c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4849c4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 134 | 0x4849c8 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x3e666666, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3e666666, 4) | inferred |
| 135 | 0x4849cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e8ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e8ccccd, 4) | inferred |
| 136 | 0x4849cc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x4849d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 138 | 0x4849d0 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4849d0 | (unique, 0x1000023d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4849d0 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4849d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003dd, 8), (const, 0x2c, 8) | inferred |
| 142 | 0x4849d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x4849d4 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4849d4 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4849d4 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x2c, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100003ed, 8), (const, 0x2c, 8) | inferred |
| 146 | 0x4849d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048d, 8), (const, 0x8, 8) | inferred |
| 147 | 0x4849d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 148 | 0x4849d8 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 149 | 0x4849d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (const, 0x4, 8) | inferred |
| 150 | 0x4849dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 151 | 0x4849e0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x4849e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 153 | 0x4849e4 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 154 | 0x4849e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000265, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000265, 8), (const, 0xc, 8) | inferred |
| 155 | 0x4849e8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 156 | 0x4849ec | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 157 | 0x4849ec | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 158 | 0x4849ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000275, 8), (const, 0x4, 8) | inferred |
| 159 | 0x4849f0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x4849f4 | *((unique, 0x1000028d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (unique, 0x48f00, 4) | exact |
| 161 | 0x4849f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 162 | 0x4849f4 | (unique, 0x1000028d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4849f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 164 | 0x4849f8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 165 | 0x4849f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0x8, 8) | inferred |
| 166 | 0x4849fc | *((unique, 0x100002ad, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (unique, 0x48f00, 4) | exact |
| 167 | 0x4849fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 168 | 0x4849fc | (unique, 0x100002ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x484a00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 170 | 0x484a00 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 171 | 0x484a00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 172 | 0x484a04 | *((unique, 0x100002cd, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x48f00, 4) | exact |
| 173 | 0x484a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 174 | 0x484a04 | (unique, 0x100002cd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x484a08 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 176 | 0x484a08 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 177 | 0x484a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 178 | 0x484a0c | *((unique, 0x100002ed, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (unique, 0x48f00, 4) | exact |
| 179 | 0x484a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 180 | 0x484a0c | (unique, 0x100002ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x484a10 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 182 | 0x484a10 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 183 | 0x484a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 184 | 0x484a14 | *((unique, 0x1000030d, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (unique, 0x48f00, 4) | exact |
| 185 | 0x484a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 186 | 0x484a14 | (unique, 0x1000030d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x484a18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 188 | 0x484a18 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 189 | 0x484a18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 190 | 0x484a1c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 191 | 0x484a1c | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 192 | 0x484a1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000325, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8), (const, 0xc, 8) | inferred |
| 193 | 0x484a20 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 194 | 0x484a20 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 195 | 0x484a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000335, 8), (const, 0x4, 8) | inferred |
| 196 | 0x484a24 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 197 | 0x484a24 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 198 | 0x484a24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0xc, 8) | inferred |
| 199 | 0x484a40 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x484804\n0x484a40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x484804 | 0x484a40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x484804\n0x484a43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x484804 | 0x484a43 | 144 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRegionSteeringSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x100004bd, 8) |
| global_write | addr: (unique, 0x100004dd, 8) |
| global_write | addr: (unique, 0x100004cd, 8) |
| global_write | addr: (unique, 0x100004ed, 8) |
| global_write | addr: (unique, 0x10000455, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x100004fd, 8) |
| global_write | addr: (unique, 0x1000051d, 8) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (unique, 0x1000052d, 8) |
| global_write | addr: (unique, 0x1000053d, 8) |
| global_write | addr: (unique, 0x1000055d, 8) |
| global_write | addr: (unique, 0x1000054d, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0x1000058d, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0x1000059d, 8) |
| global_write | addr: (unique, 0x100005bd, 8) |
| global_write | addr: (unique, 0x100005ad, 8) |
| global_write | addr: (unique, 0x100005cd, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0x100005ed, 8) |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionSteeringSelection["CWidgetRegionSteeringSelection"]
    CWidgetRegionSteeringSelection_caller["CWidgetRegionSteeringSelection"]
    CWidgetRegionSteeringSelection_caller --> CWidgetRegionSteeringSelection
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionSteeringSelection -->|"call"| CWidgetRegion_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteeringSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteeringSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteeringSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteeringSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteeringSelection -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetRegionSteeringSelection -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteeringSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteeringSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteeringSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteeringSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteeringSelection -->|"call"| SetTexture_callee
    SetTexture_callee["SetTexture"]
    CWidgetRegionSteeringSelection -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x31a750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x48482c` | No | Yes | CWidgetRegion |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x484858` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x484870` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x48487c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4848ac` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4848b8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4848d0` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x4848e8` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x484908` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x484920` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x484938` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x484950` | No | Yes | SetTexture |
| `SetTexture` | `CWidget` | `0x31c210` | `0x484968` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e458` | — | — | DATA | No | Yes |
| `0x31a75c` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | COMPUTED_CALL | Yes | Yes |
| `0x86fff8` | — | — | INDIRECTION | No | Yes |
| `0x8ad698` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionSteeringSelection`

```mermaid
classDiagram
    class CWidgetRegionSteeringSelection {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSteeringSelection()
        CWidgetRegionSteeringSelection()
        BuildRects()
        virtual Draw()
        DrawButtons()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92aaa0`
