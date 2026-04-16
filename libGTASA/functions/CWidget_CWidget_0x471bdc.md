# Function: `CWidget`

> **Qualified Name:** `CWidget::CWidget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471bdc` |
| **Signature** | `void CWidget(CWidget * this, char * pszSprite, WidgetPosition * WidgetPos, uint nFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x471bdc` .. `0x471d07` |

## Function Metadata

**Comment:**

Widget.cpp:33
DWARF DIE: 306af1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidget(CWidget * this, char * pszSprite, WidgetPosition * WidgetPos, uint nFlags, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471bdc
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void CWidget(CWidget * this, char * pszSprite, WidgetPosition * WidgetPos, uint nFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * TYPE: CWidget * | CWidget
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: HIDMapping | HIDMapping
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CSprite2d * | CSprite2d
 */

/* Widget.cpp:33
   DWARF DIE: 306af1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidget(CWidget * this, char * pszSprite, WidgetPosition *
   WidgetPos, uint nFlags, HIDMapping Mapping) */

void __thiscall
CWidget::CWidget(CWidget *this,char *pszSprite,WidgetPosition *WidgetPos,uint nFlags,
                HIDMapping Mapping)

{
  CSprite2d *this_00;
  float fVar1;
  int iVar2;
  TextureDatabaseRuntime *pMobileDB;
  
  this_00 = &this->m_Sprite;
  this->m_HIDMapping = Mapping;
  this->_vptr_CWidget = (_func_int **)&PTR__CWidget_00926bc8;
  CSprite2d::CSprite2d(this_00);
  this->m_fOriginX = WidgetPos->m_fOriginX;
  this->m_fOriginY = WidgetPos->m_fOriginY;
  this->m_fScaleX = WidgetPos->m_fScaleX;
  fVar1 = WidgetPos->m_fScaleY;
  (this->m_RectScreen).top = -1e+06;
  (this->m_RectScreen).right = -1e+06;
  this->m_fFadeRate = 768.0;
  (this->m_RectScreen).left = 1e+06;
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  (this->m_RectPaddedScreen).right = -1e+06;
  (this->m_RectPaddedScreen).bottom = 1e+06;
  (this->m_RectPaddedScreen).left = 1e+06;
  (this->m_RectPaddedScreen).top = -1e+06;
  *(undefined8 *)&(this->m_RectScreen).bottom = 0x3f80000049742400;
  this->m_fTapHoldTime = 0.0;
  this->m_bTaphold = true;
  this->m_fScaleY = fVar1;
  CRGBA::CRGBA(&this->m_Color,0xff,0xff,0xff,'\0');
  this->m_bEnabled = false;
  this->m_bCachedEnabled = false;
  this->m_nTouchIndex = 0;
  this->m_nFrameCount = 0;
  this->m_nFlags = nFlags;
  this->m_fUserData = 0.0;
  this->m_pHoldEffect = (CHoldEffect *)0x0;
  this->m_fHoldEffectPeriod = 1.2;
                    /* Begin: inline void SetTexture(CWidget * this, CSprite2d * Sprite, char *
                       pszSprite, bool bForce)
                       Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  if ((pszSprite != (char *)0x0) &&
     ((this_00->mpTexture == (RwTexture *)0x0 ||
      (iVar2 = strcasecmp((char *)this_00->mpTexture->name,pszSprite), iVar2 != 0)))) {
    pMobileDB = CTouchInterface::LoadTextureDB();
    CSprite2d::SetTexture(this_00,pszSprite);
    CTouchInterface::UnloadTextureDB(pMobileDB);
  }
                    /* Begin: inline void ClearTapHistory(CWidget * this)
                       Begin: lexical_block_3_0
                       Unresolved local var: int ndx@[???] */
  this->m_fTapHistory[8] = 0.0;
  this->m_fTapHistory[9] = 0.0;
  this->m_fTapHistory[6] = 0.0;
  this->m_fTapHistory[7] = 0.0;
  this->m_fTapHistory[4] = 0.0;
  this->m_fTapHistory[5] = 0.0;
  this->m_fTapHistory[2] = 0.0;
  this->m_fTapHistory[3] = 0.0;
  this->m_fTapHistory[0] = 0.0;
  this->m_fTapHistory[1] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x471c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 2 | `0x471c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x471c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000318, 8)` | Store value to memory address |
| 4 | `0x471c18` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x926bc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x471c18` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x471c18` | **CAST** | `(unique, 0x10000318, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 7 | `0x471c1c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x471c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 9 | `0x471c20` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x471c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x471c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x471c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x471c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x471c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x471c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x471c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x471c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x471c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x471c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x471c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x471c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x471c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x471c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 24 | `0x471c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x44400000, 4)` | Store value to memory address |
| 25 | `0x471c5c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x471c5c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x471c5c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x471c5c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x471c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 30 | `0x471c5c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x471c5c` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x471c5c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x471c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 34 | `0x471c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 35 | `0x471c74` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x471c74` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x471c74` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x471c74` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x471c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 40 | `0x471c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 41 | `0x471c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x3f8000004974240...` | Store value to memory address |
| 42 | `0x471c7c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x471c7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x471c7c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x471c7c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x471c7c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x471c7c` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x471c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 49 | `0x471c7c` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x471c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x471c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x471c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 53 | `0x471c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x471c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 55 | `0x471c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x471c8c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 57 | `0x471c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x471c98` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x471c98` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x471c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x471c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x471c9c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x471c9c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x471c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x471ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 66 | `0x471ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x471ca0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x471ca0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x471ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x471ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x471ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f99999a, 4)` | Store value to memory address |
| 72 | `0x471ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x471cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x471cac` | **CBRANCH** | `` | `(ram, 0x471ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x471cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 76 | `0x471cb0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x471cb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x471cb4` | **CBRANCH** | `` | `(ram, 0x471cc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x471cb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x471cc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000328, 8), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x471cc0` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x471cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x471cc4` | **CBRANCH** | `` | `(ram, 0x471ce4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x471cc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 85 | `0x471cd8` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 86 | `0x471ce0` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x471ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x471ce8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x471ce8` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x471ce8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x471ce8` | **PTRADD** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x471ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x471cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x471cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x471cec` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x471cec` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x471cec` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x471cec` | **PTRADD** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x471cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x471cec` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x471cec` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x471cec` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x471cec` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x471cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x471cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x471cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x471cf0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x471cf0` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x471cf0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x471cf0` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x471cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 112 | `0x471cf0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x471cf0` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x471cf0` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x471cf0` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x471cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x471d04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 482 | 575 | 93 |
| pszSprite | (register, 0x4008, 8) | ? | — | 150 | 174 | 24 |
| nFlags | (register, 0x4018, 4) | ? | — | 142 | 142 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 485 | 492 | 7 |
| pMobileDB | (register, 0x4000, 8) | ? | — | 169 | 177 | 8 |
| Mapping | (register, 0x4020, 4) | ? | — | 51 | 51 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 165 | 166 | 1 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 96 | 123 | 27 |
| this_00 | (unique, 0x23700, 8) | ? | — | 55 | 510 | 455 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| pszSprite | char * | 1 |
| nFlags | uint | 1 |
| WidgetPos | WidgetPosition * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 56

## Decompiler AST

Nodes: 242 | Edges: 241

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471bdc | — |
| block_1 | BlockNode | B1 | 0x471cb0 | — |
| block_2 | BlockNode | B2 | 0x471cb8 | — |
| block_3 | BlockNode | B3 | 0x471cc8 | — |
| block_4 | BlockNode | B4 | 0x471ce4 | — |
| stmt_0 | StmtNode | assignment | 0x471bfc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x471c14 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x471c14 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x471c18 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000318, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471c18 | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x926bc8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x471c18 | 5 |
| expr_11 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x471c18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000068, 8) | — | — |
| stmt_14 | StmtNode | call | 0x471c1c | 7 |
| expr_15 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | load | 0x471c20 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x471c20 | 9 |
| expr_19 | ExprNode | (unique, 0x10000088, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x471c2c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_22 | StmtNode | store | 0x471c30 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x471c30 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x471c34 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x471c34 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x471c44 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x471c44 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x471c48 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x471c48 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x471c50 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x471c50 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | load | 0x471c58 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x471c58 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x471c5c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xc9742400, 4) | — | — |
| stmt_48 | StmtNode | store | 0x471c5c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x44400000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x471c5c | 25 |
| expr_51 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x471c5c | 26 |
| expr_53 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x471c5c | 27 |
| expr_55 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x471c5c | 28 |
| expr_57 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x471c5c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xc9742400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x471c5c | 30 |
| expr_61 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x471c5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x471c5c | 32 |
| expr_65 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x471c5c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x49742400, 4) | — | — |
| stmt_68 | StmtNode | store | 0x471c74 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0xc9742400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x471c74 | 35 |
| expr_71 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x471c74 | 36 |
| expr_73 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x471c74 | 37 |
| expr_75 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x471c74 | 38 |
| expr_77 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x471c74 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x49742400, 4) | — | — |
| stmt_80 | StmtNode | store | 0x471c7c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x49742400, 4) | — | — |
| stmt_82 | StmtNode | store | 0x471c7c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x3f80000049742400, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x471c7c | 42 |
| expr_85 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x471c7c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f0, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x471c7c | 44 |
| expr_89 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x471c7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x471c7c | 46 |
| expr_93 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x471c7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x471c7c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0xc9742400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x471c7c | 49 |
| expr_99 | ExprNode | (unique, 0x10000320, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x471c80 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x471c80 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_104 | StmtNode | store | 0x471c84 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x471c84 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_108 | StmtNode | store | 0x471c88 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x471c88 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_112 | StmtNode | call | 0x471c8c | 56 |
| expr_113 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_114 | StmtNode | store | 0x471c98 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x471c98 | 58 |
| expr_117 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x471c98 | 59 |
| expr_119 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_120 | StmtNode | store | 0x471c98 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x471c9c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x471c9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x471c9c | 63 |
| expr_127 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_128 | StmtNode | store | 0x471c9c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | store | 0x471ca0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | — | — |
| stmt_132 | StmtNode | store | 0x471ca0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x471ca0 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x471ca0 | 68 |
| expr_137 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_138 | StmtNode | store | 0x471ca4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x471ca4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_142 | StmtNode | store | 0x471ca8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f99999a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x471ca8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x471cac | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x471cac | 74 |
| expr_149 | ExprNode | None (ram, 0x471ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x471cb0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x471cb0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000150, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x471cb4 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x471cb4 | 78 |
| expr_157 | ExprNode | None (ram, 0x471cc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x471cb8 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | call | 0x471cc0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000328, 8), (register,... | — | — |
| stmt_162 | StmtNode | assignment | 0x471cc0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000328, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x471cc4 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x471cc4 | 83 |
| expr_167 | ExprNode | None (ram, 0x471ce4, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x471cc8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31d350, 8) | — | — |
| stmt_170 | StmtNode | call | 0x471cd8 | 85 |
| expr_171 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | call | 0x471ce0 | 86 |
| expr_173 | ExprNode | None (ram, 0x328ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | store | 0x471ce8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x471ce8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x471ce8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_180 | StmtNode | assignment | 0x471ce8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x471ce8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_184 | StmtNode | store | 0x471ce8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | store | 0x471cec | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | store | 0x471cec | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x471cec | 95 |
| expr_191 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x471cec | 96 |
| expr_193 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_194 | StmtNode | assignment | 0x471cec | 97 |
| expr_195 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x471cec | 98 |
| expr_197 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | store | 0x471cec | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x471cec | 100 |
| expr_201 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x471cec | 101 |
| expr_203 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_204 | StmtNode | assignment | 0x471cec | 102 |
| expr_205 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x471cec | 103 |
| expr_207 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | store | 0x471cec | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | store | 0x471cf0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x471cf0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x471cf0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x471cf0 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | assignment | 0x471cf0 | 109 |
| expr_219 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x471cf0 | 110 |
| expr_221 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | store | 0x471cf0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x471cf0 | 112 |
| expr_225 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x471cf0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | assignment | 0x471cf0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x471cf0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_232 | StmtNode | store | 0x471cf0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | return | 0x471d04 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471bfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x471c14 | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 2 | 0x471c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x471c18 | *((unique, 0x10000080, 8)) = (unique, 0x10000318, 8) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (unique, 0x10000318, 8) | exact |
| 4 | 0x471c18 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x926bc8, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x926bc8, 8) | inferred |
| 5 | 0x471c18 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x471c18 | (unique, 0x10000318, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000068, 8) | inferred |
| 7 | 0x471c1c | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x471c20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 9 | 0x471c20 | (unique, 0x10000088, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x471c2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 11 | 0x471c30 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x471c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x471c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x471c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 15 | 0x471c44 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x471c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x471c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x471c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 19 | 0x471c50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x471c50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x471c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x471c58 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 23 | 0x471c5c | *((unique, 0x100001e8, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xc9742400, 4) | exact |
| 24 | 0x471c5c | *((unique, 0x10000200, 8)) = (const, 0x44400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (const, 0x44400000, 4) | exact |
| 25 | 0x471c5c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x471c5c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 27 | 0x471c5c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x471c5c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x8, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0x8, 8) | inferred |
| 29 | 0x471c5c | *((unique, 0x100001f8, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f8, 8), (const, 0xc9742400, 4) | exact |
| 30 | 0x471c5c | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 31 | 0x471c5c | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 32 | 0x471c5c | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 33 | 0x471c5c | *((unique, 0x10000210, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x49742400, 4) | exact |
| 34 | 0x471c74 | *((unique, 0x10000220, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (const, 0xc9742400, 4) | exact |
| 35 | 0x471c74 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 36 | 0x471c74 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 37 | 0x471c74 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 38 | 0x471c74 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0xc, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0xc, 8) | inferred |
| 39 | 0x471c74 | *((unique, 0x10000230, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x49742400, 4) | exact |
| 40 | 0x471c7c | *((unique, 0x10000240, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x49742400, 4) | exact |
| 41 | 0x471c7c | *((unique, 0x10000320, 8)) = (const, 0x3f80000049742400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000320, 8), (const, 0x3f80000049742... | exact |
| 42 | 0x471c7c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 43 | 0x471c7c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f0, 8), (const, 0xc, 8) | inferred |
| 44 | 0x471c7c | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 45 | 0x471c7c | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 46 | 0x471c7c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 47 | 0x471c7c | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x4, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x4, 8) | inferred |
| 48 | 0x471c7c | *((unique, 0x10000250, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (const, 0xc9742400, 4) | exact |
| 49 | 0x471c7c | (unique, 0x10000320, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000320, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x471c80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x471c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 52 | 0x471c84 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 53 | 0x471c84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 54 | 0x471c88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 55 | 0x471c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 56 | 0x471c8c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 57 | 0x471c98 | *((unique, 0x10000258, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 1) | exact |
| 58 | 0x471c98 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 59 | 0x471c98 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 60 | 0x471c98 | *((unique, 0x10000260, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (const, 0x0, 1) | exact |
| 61 | 0x471c9c | *((unique, 0x10000268, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0x0, 4) | exact |
| 62 | 0x471c9c | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 63 | 0x471c9c | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 64 | 0x471c9c | *((unique, 0x10000270, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 4) | exact |
| 65 | 0x471ca0 | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 66 | 0x471ca0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 67 | 0x471ca0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 68 | 0x471ca0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 69 | 0x471ca4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x471ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 71 | 0x471ca8 | *((unique, 0xc000, 8)) = (const, 0x3f99999a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f99999a, 4) | exact |
| 72 | 0x471ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 73 | 0x471cac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x471cac | if ((unique, 0x31600, 1)) goto (ram, 0x471ce4, 1) |  | (ram, 0x471ce4, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x471cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 76 | 0x471cb0 | (unique, 0x10000150, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 77 | 0x471cb4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x471cb4 | if ((unique, 0x31600, 1)) goto (ram, 0x471cc8, 1) |  | (ram, 0x471cc8, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x471cb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 80 | 0x471cc0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000328, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000328, 8), (register, 0x4008, 8) | inferred |
| 81 | 0x471cc0 | (unique, 0x10000328, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000328, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x471cc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x471cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x471ce4, 1) |  | (ram, 0x471ce4, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x471cc8 | (register, 0x4000, 8) = (ram, 0x31d350, 8)() | (register, 0x4000, 8) | (ram, 0x31d350, 8) | inferred |
| 85 | 0x471cd8 | (ram, 0x322010, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 86 | 0x471ce0 | (ram, 0x328ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x328ae0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x471ce8 | *((unique, 0x10000280, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000280, 8), (const, 0x0, 4) | exact |
| 88 | 0x471ce8 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 89 | 0x471ce8 | (unique, 0x10000280, 8) = ptradd((unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 90 | 0x471ce8 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 91 | 0x471ce8 | (unique, 0x10000290, 8) = ptradd((unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 92 | 0x471ce8 | *((unique, 0x10000290, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000290, 8), (const, 0x0, 4) | exact |
| 93 | 0x471cec | *((unique, 0x100002a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a0, 8), (const, 0x0, 4) | exact |
| 94 | 0x471cec | *((unique, 0x100002c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 4) | exact |
| 95 | 0x471cec | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 96 | 0x471cec | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 97 | 0x471cec | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 98 | 0x471cec | (unique, 0x100002b0, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 99 | 0x471cec | *((unique, 0x100002b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b0, 8), (const, 0x0, 4) | exact |
| 100 | 0x471cec | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 101 | 0x471cec | (unique, 0x100002c0, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 102 | 0x471cec | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 103 | 0x471cec | (unique, 0x100002d0, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100002c8, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 104 | 0x471cec | *((unique, 0x100002d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (const, 0x0, 4) | exact |
| 105 | 0x471cf0 | *((unique, 0x100002e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e0, 8), (const, 0x0, 4) | exact |
| 106 | 0x471cf0 | *((unique, 0x10000300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000300, 8), (const, 0x0, 4) | exact |
| 107 | 0x471cf0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 108 | 0x471cf0 | (unique, 0x100002e0, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 109 | 0x471cf0 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 110 | 0x471cf0 | (unique, 0x100002f0, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 111 | 0x471cf0 | *((unique, 0x100002f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f0, 8), (const, 0x0, 4) | exact |
| 112 | 0x471cf0 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 113 | 0x471cf0 | (unique, 0x10000300, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 114 | 0x471cf0 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 115 | 0x471cf0 | (unique, 0x10000310, 8) = ptradd((unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x471cf0 | *((unique, 0x10000310, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x0, 4) | exact |
| 117 | 0x471d04 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x471bdc\n0x471cac"]
    BB1["Block 1\n0x471cb0\n0x471cb4"]
    BB2["Block 2\n0x471cb8\n0x471cc4"]
    BB3["Block 3\n0x471cc8\n0x471ce0"]
    BB4["Block 4\n0x471ce4\n0x471d04"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471bdc | 0x471cac | 0 | 2 |
| 1 | 0x471cb0 | 0x471cb4 | 1 | 2 |
| 2 | 0x471cb8 | 0x471cc4 | 1 | 2 |
| 3 | 0x471cc8 | 0x471ce0 | 2 | 1 |
| 4 | 0x471ce4 | 0x471d04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x471bdc\n0x471caf"]
    BB1["Block 1\n0x471cb0\n0x471cb7"]
    BB2["Block 2\n0x471cb8\n0x471cc7"]
    BB3["Block 3\n0x471cc8\n0x471ce3"]
    BB4["Block 4\n0x471ce4\n0x471d07"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471bdc | 0x471caf | 53 |
| 1 | 0x471cb0 | 0x471cb7 | 2 |
| 2 | 0x471cb8 | 0x471cc7 | 4 |
| 3 | 0x471cc8 | 0x471ce3 | 7 |
| 4 | 0x471ce4 | 0x471d07 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | pszSprite | char * |
| parameter | nFlags | uint |
| parameter | WidgetPos | WidgetPosition * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0x100001f8, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0x10000220, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0x10000320, 8) |
| global_write | addr: (unique, 0x10000250, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31d350, 8) |
| call_arg | callee: (ram, 0x322010, 8) |

## Call Graph

```mermaid
flowchart LR
    CWidget["CWidget"]
    CWidget_caller["CWidget"]
    CWidget_caller --> CWidget
    CSprite2d_callee["CSprite2d"]
    CWidget -->|"call"| CSprite2d_callee
    CRGBA_callee["CRGBA"]
    CWidget -->|"call"| CRGBA_callee
    strcasecmp_callee["strcasecmp"]
    CWidget -->|"call"| strcasecmp_callee
    LoadTextureDB_callee["LoadTextureDB"]
    CWidget -->|"call"| LoadTextureDB_callee
    SetTexture_callee["SetTexture"]
    CWidget -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    CWidget -->|"call"| UnloadTextureDB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x471c1c` | No | Yes | CSprite2d |
| `CRGBA` | `CRGBA` | `0x327980` | `0x471c8c` | No | Yes | CRGBA |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x471cc0` | No | Yes | strcasecmp |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x471cc8` | No | Yes | LoadTextureDB |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x471cd8` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x471ce0` | No | Yes | UnloadTextureDB |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e228` | — | — | DATA | No | Yes |
| `0x31a2fc` | CWidget::CWidget | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f310` | — | — | INDIRECTION | No | Yes |
| `0x8aa1f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidget::CWidget | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
