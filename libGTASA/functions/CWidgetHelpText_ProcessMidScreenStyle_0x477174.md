# Function: `ProcessMidScreenStyle`

> **Qualified Name:** `CWidgetHelpText::ProcessMidScreenStyle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477174` |
| **Signature** | `void ProcessMidScreenStyle(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 387 |
| **Body Range** | `0x477174` .. `0x47777f` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:142
DWARF DIE: 36f62b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMidScreenStyle(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477174
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ProcessMidScreenStyle(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetJustify @ 0x327460 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetDropShadowPosition @ 0x32a750 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: GetNumberLines @ 0x32eb70 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: RenderStat @ 0x477780 | CWidgetHelpText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * TYPE: CRect * | CRect
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: QueuedMessage * | QueuedMessage
 * TYPE: double | double
 */

/* WARNING: Removing unreachable block (ram,0x00477340) */
/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WidgetHelpText.cpp:142
   DWARF DIE: 36f62b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMidScreenStyle(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::ProcessMidScreenStyle(CWidgetHelpText *this)

{
  QueuedMessage *pGxtString;
  double dVar1;
  bool bVar2;
  UInt16 UVar3;
  Int16 IVar4;
  int iVar5;
  CRect *Rectangle;
  float fVar6;
  undefined1[16] auVar7 [16];
  undefined1[16] auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong uVar13;
  float fVar14;
  CRGBA aCStack_98 [2];
  CRGBA aCStack_90 [2];
  CRGBA aCStack_88 [2];
  CRGBA aCStack_80 [2];
  CRGBA aCStack_78 [2];
  
  Rectangle = &(this->super_CWidget).m_RectScreen;
                    /* Unresolved local var: float fPadding@[???]
                       Unresolved local var: float fTextScale@[???] */
                    /* Begin: inline float Width(CRect * this) */
  fVar6 = Rectangle->left;
  fVar9 = (this->super_CWidget).m_RectScreen.top;
  fVar11 = (this->super_CWidget).m_RectScreen.right;
  fVar12 = (this->super_CWidget).m_RectScreen.bottom;
  pGxtString = this->m_messages;
  fVar14 = ABS(fVar11 - fVar6) * 0.025;
  (this->m_RectClient).left = fVar6 + fVar14;
  (this->m_RectClient).top = fVar9 - fVar14;
  (this->m_RectClient).right = fVar11 - fVar14;
  (this->m_RectClient).bottom = fVar12 + fVar14;
  UVar3 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
  dVar1 = CWidget::m_fElapsedTime;
  if (UVar3 == 0) {
    return;
  }
  switch(this->m_nState) {
  case 0:
    *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0;
    UVar3 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
    if (UVar3 == 0) break;
    this->m_fStateTime = 0.0;
    this->m_nState = 1;
    goto LAB_0047748c;
  case 1:
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar6;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm(fVar6 / 0.325,0x3f800000);
    *(float *)&(this->super_CWidget).field_0xa4 = fVar6;
    this->m_fBackdropAlpha = fVar6;
    goto joined_r0x0047727c;
  case 2:
    *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0x3f8000003f800000;
    fVar6 = (float)NEON_fminnm(this->m_messages[0].m_fDisplayPeriod,
                               (float)(dVar1 + (double)this->m_fStateTime));
    this->m_fStateTime = fVar6;
    bVar2 = CTouchInterface::IsReleased(WIDGET_HELP_TEXT,(CVector2D *)0x0,1);
    if (bVar2) {
      this->m_fStateTime = this->m_messages[0].m_fDisplayPeriod;
    }
    else if (this->m_fStateTime != this->m_messages[0].m_fDisplayPeriod) break;
    UVar3 = CMessages::GetGxtStringLength(this->m_messages[1].m_GxtString);
    iVar5 = 3;
    if (UVar3 == 0) {
      iVar5 = 5;
    }
    this->m_fStateTime = 0.0;
    this->m_nState = iVar5;
    break;
  case 3:
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar6;
    fVar6 = (float)NEON_fminnm(fVar6 / 0.325,0x3f800000);
    *(float *)&(this->super_CWidget).field_0xa4 = 1.0 - fVar6;
    this->m_fBackdropAlpha = 1.0;
    if (1.0 - fVar6 != 0.0) break;
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int ndx@[???] */
    this->m_fStateTime = 0.0;
    this->m_nState = 4;
    memcpy(this->m_messages,this->m_messages + 1,0x334);
    memcpy(this->m_messages + 1,this->m_messages + 2,0x334);
    memcpy(this->m_messages + 2,this->m_messages + 3,0x334);
    memcpy(this->m_messages + 3,this->m_messages + 4,0x334);
    memcpy(this->m_messages + 4,this->m_messages + 5,0x334);
    memcpy(this->m_messages + 5,this->m_messages + 6,0x334);
    memcpy(this->m_messages + 6,this->m_messages + 7,0x334);
    memcpy(this->m_messages + 7,this->m_messages + 8,0x334);
    memcpy(this->m_messages + 8,this->m_messages + 9,0x334);
                    /* Begin: inline void Clear(QueuedMessage * this) */
    AsciiToGxtChar((Char *)"",this->m_messages[9].m_GxtString);
    this->m_messages[9].m_fDisplayPeriod = 0.0;
    this->m_messages[9].m_nStatID = 0;
    this->m_messages[9].m_fStatRate = 0.0;
    this->m_messages[9].m_fStatMaxValue = 0.0;
    this->m_messages[9].m_nConditionFlag = 0;
LAB_0047748c:
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x20,0.0,1.0);
    break;
  case 4:
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar6;
    fVar6 = (float)NEON_fminnm(fVar6 / 0.325,0x3f800000);
    *(float *)&(this->super_CWidget).field_0xa4 = fVar6;
    this->m_fBackdropAlpha = 1.0;
joined_r0x0047727c:
    if (fVar6 == 1.0) {
      this->m_fStateTime = 0.0;
      this->m_nState = 2;
    }
    break;
  case 5:
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar6;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm(fVar6 / 0.325,0x3f800000);
    fVar6 = 1.0 - fVar6;
    *(float *)&(this->super_CWidget).field_0xa4 = fVar6;
    this->m_fBackdropAlpha = fVar6;
    if (fVar6 == 0.0) {
      this->m_fStateTime = 0.0;
      this->m_nState = 0;
      AsciiToGxtChar((Char *)"",pGxtString->m_GxtString);
    }
  }
  CFont::SetProportional('\x01');
  CFont::SetOrientation('\x01');
  CFont::SetJustify('\0');
  CFont::SetFontStyle('\x01');
  CFont::SetBackground('\0','\0');
  CFont::SetDropShadowPosition('\0');
  CRGBA::CRGBA(aCStack_78,0xff,0xff,0xff,
               (UInt8)(int)(*(float *)&(this->super_CWidget).field_0xa4 * 255.0));
  CFont::SetColor((RwRGBA)SUB84(aCStack_78,0));
  CFont::SetScale((float)(float16)ZEXT816(0x3f800000));
  fVar9 = this->m_fTextHeight;
  fVar6 = CFont::GetHeight(false);
  if (fVar6 <= 1.0) {
    fVar6 = 1.0;
  }
  fVar6 = (fVar9 / fVar6) * 0.75;
  uVar13 = CONCAT44(0,fVar6);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar13;
  CFont::SetScale((float)(float16)auVar7);
  if (this->m_messages[0].m_nStatID == 0) {
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(this->m_RectClient).right));
                    /* Begin: lexical_block_13
                       Unresolved local var: int nLines@[???] */
    IVar4 = CFont::GetNumberLines
                      ((this->m_RectClient).left,(this->m_RectClient).bottom,pGxtString->m_GxtString
                      );
    fVar12 = (float)(int)IVar4;
    fVar9 = CFont::GetHeight(false);
                    /* Begin: inline float Height(CRect * this) */
    fVar11 = (this->m_RectClient).bottom;
    if (ABS((this->m_RectClient).top - fVar11) <= fVar9 * fVar12) {
      do {
        fVar6 = (float)uVar13 * 0.98;
        uVar13 = CONCAT44(0,fVar6);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar13;
        CFont::SetScale((float)(float16)auVar8);
        IVar4 = CFont::GetNumberLines
                          ((this->m_RectClient).left,(this->m_RectClient).bottom,
                           pGxtString->m_GxtString);
        fVar12 = (float)(int)IVar4;
        fVar9 = CFont::GetHeight(false);
        fVar11 = (this->m_RectClient).bottom;
      } while (ABS((this->m_RectClient).top - fVar11) <= fVar9 * fVar12);
    }
  }
  else {
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
    fVar11 = (this->m_RectClient).bottom;
    fVar12 = 2.0;
  }
  fVar9 = CFont::GetHeight(false);
  fVar10 = this->m_fBackdropAlpha;
  fVar11 = fVar11 + fVar9 * fVar12;
  (this->m_RectClient).top = fVar11;
  (this->super_CWidget).m_RectScreen.top = fVar14 + fVar11;
  CRGBA::CRGBA(aCStack_80,'\0','\0','\0',(UInt8)(int)(fVar10 * 128.0));
  CRGBA::CRGBA(aCStack_88,'\0','\0','\0',(UInt8)(int)(this->m_fBackdropAlpha * 128.0));
  CRGBA::CRGBA(aCStack_90,'\0','\0','\0',(UInt8)(int)(this->m_fBackdropAlpha * 255.0));
  CRGBA::CRGBA(aCStack_98,'\0','\0','\0',(UInt8)(int)(this->m_fBackdropAlpha * 255.0));
  CSprite2d::DrawRect(Rectangle,aCStack_80,aCStack_88,aCStack_90,aCStack_98);
  fVar9 = (this->m_RectClient).left;
  fVar11 = (this->m_RectClient).bottom;
  if (this->m_messages[0].m_nStatID == 0) {
    CFont::PrintString(fVar9,fVar11,pGxtString->m_GxtString);
  }
  else {
    RenderStat(this,fVar9,fVar11,true,fVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4771a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 1 | `0x4771a0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4771a0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4771a0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000269, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4771ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x4771ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x4771ac` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4771ac` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4771ac` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000281, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4771ac` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000291, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4771ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4771ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4771b0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4771b0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4771b0` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x100002a1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4771b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4771b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4771bc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x4771c0` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 19 | `0x4771c4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| 20 | `0x4771c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 21 | `0x4771cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point addition |
| 22 | `0x4771d0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 23 | `0x4771d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 24 | `0x4771d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x4771d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x4771d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4771d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4771d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4771d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4771d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4771d8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4771d8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4771d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4771dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 35 | `0x4771dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 36 | `0x4771dc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4771dc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4771dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4771dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4771dc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4771dc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4771dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4771dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002e9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4771e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000900, 8)` | Direct function call |
| 45 | `0x4771e0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4771e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4771e0` | **COPY** | `(unique, 0x100008f0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 48 | `0x4771e0` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x4771e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x4771e8` | **CBRANCH** | `` | `(ram, 0x47775c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4771ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x4771ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x477208` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 54 | `0x477214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x477214` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x477214` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x477214` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x477214` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000301, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x477214` | **CAST** | `(unique, 0x1000097c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 60 | `0x477218` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000984, 8)` | Direct function call |
| 61 | `0x477218` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x477218` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x477218` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x477220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 65 | `0x477220` | **CBRANCH** | `` | `(ram, 0x477538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x477228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x477228` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x477228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x477228` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x477228` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x477228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000888, 8), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x47722c` | **BRANCH** | `` | `(ram, 0x47748c, 1)` | Unconditional jump to target address |
| 73 | `0x477234` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x477234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x477240` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x477254` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 77 | `0x477258` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 78 | `0x47725c` | **CALLOTHER** | `(unique, 0x10000928, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x47725c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| 80 | `0x477260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 81 | `0x477260` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x477260` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x477260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x477264` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 85 | `0x47726c` | **CALLOTHER** | `(unique, 0x1000092c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x47726c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| 87 | `0x477270` | **FLOAT_EQUAL** | `(unique, 0x100006b1, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 88 | `0x477274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000930, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x477274` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x477274` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x477274` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x477274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x477274` | **CAST** | `(unique, 0x10000930, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x477278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 95 | `0x477278` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x477278` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x477278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47727c` | **CBRANCH** | `` | `(ram, 0x4772d4, 1), (unique, 0x100006b1, 1)` | Conditional branch based on boolean condition |
| 99 | `0x47727c` | **MULTIEQUAL** | `(unique, 0x100006b2, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x47727c` | **MULTIEQUAL** | `(unique, 0x100006ba, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x47727c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x477290` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x477290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x47729c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 105 | `0x4772ac` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 106 | `0x4772b0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 107 | `0x4772b4` | **CALLOTHER** | `(unique, 0x1000096c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x4772b4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| 109 | `0x4772b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x4772b8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4772b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4772b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4772bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 114 | `0x4772c4` | **CALLOTHER** | `(unique, 0x10000970, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x4772c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000970, 4)` | Type cast without changing bit representation |
| 116 | `0x4772cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000974, 8), (register, 0x5000, 4)` | Store value to memory address |
| 117 | `0x4772cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x4772cc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4772cc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4772cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4772cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4772cc` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4772cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4772cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000351, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4772cc` | **CAST** | `(unique, 0x10000974, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 126 | `0x4772d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x4772d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(unique, 0x100006b2, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4772d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x100006ba, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4772d8` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4772d8` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4772d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x2, 4)` | Store value to memory address |
| 132 | `0x4772dc` | **BRANCH** | `` | `(ram, 0x477538, 1)` | Unconditional jump to target address |
| 133 | `0x4772f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000958, 8), (const, 0x3f8000003f80000...` | Store value to memory address |
| 134 | `0x4772f8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4772f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4772f8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4772f8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000371, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4772f8` | **CAST** | `(unique, 0x10000958, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 139 | `0x4772fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x4772fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x477300` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x477300` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x477300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x47730c` | **FLOAT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | P-code operation |
| 145 | `0x477310` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(unique, 0x100008f0, 8), (register, 0x5020, 8)` | Floating-point addition |
| 146 | `0x477314` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 147 | `0x477318` | **CALLOTHER** | `(unique, 0x10000960, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x477318` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000960, 4)` | Type cast without changing bit representation |
| 149 | `0x47731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 150 | `0x47731c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x47731c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x47731c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x477320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xa2, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 154 | `0x477320` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x477320` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x477324` | **CBRANCH** | `` | `(ram, 0x47750c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 157 | `0x477328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x477328` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x477328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a1, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x477334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 161 | `0x477334` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x477334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x477334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x477348` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x477348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x477354` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 167 | `0x477368` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 168 | `0x47736c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 169 | `0x477370` | **CALLOTHER** | `(unique, 0x10000938, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x477370` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| 171 | `0x477374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 172 | `0x477374` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x477374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x477374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x477378` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 176 | `0x477380` | **CALLOTHER** | `(unique, 0x1000093c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x477380` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| 178 | `0x477384` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 179 | `0x477388` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 180 | `0x47738c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000940, 8), (register, 0x5000, 4)` | Store value to memory address |
| 181 | `0x47738c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47738c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x47738c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x47738c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c9, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x47738c` | **CAST** | `(unique, 0x10000940, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 186 | `0x477390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 187 | `0x477390` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x477390` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x477390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x477394` | **CBRANCH** | `` | `(ram, 0x477538, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 191 | `0x477398` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x477398` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4773a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4773ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x4773ac` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4773ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4773ac` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4773ac` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4773ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8), (const, 0x4, 4)` | Store value to memory address |
| 200 | `0x4773b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 201 | `0x4773b0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4773b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4773b4` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4773b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4773c4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 206 | `0x4773c4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4773c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4773c8` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4773c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000411, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4773d8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 211 | `0x4773d8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4773d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4773dc` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4773dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000421, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x4773ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 216 | `0x4773ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4773ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4773f4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4773f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000431, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x477404` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 221 | `0x477404` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x477404` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x47740c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x47740c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000441, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x47741c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 226 | `0x47741c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x47741c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x477424` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x477424` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000451, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x477434` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 231 | `0x477434` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x477434` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x47743c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47743c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x47744c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 236 | `0x47744c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47744c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x477454` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x477454` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000471, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x477464` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 241 | `0x477464` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x477464` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x477474` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000948, 8), (unique, 0x10000950, 8)` | Direct function call |
| 244 | `0x477474` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x477474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x477474` | **COPY** | `(unique, 0x10000251, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 247 | `0x477474` | **CAST** | `(unique, 0x10000948, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 248 | `0x477474` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x47747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x47747c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x47747c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x47747c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x47747c` | **PTRADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000481, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x47747c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078e, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x477480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 256 | `0x477480` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x477480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x477480` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x477480` | **PTRADD** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000491, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x477480` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000079e, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x477484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8), (const, 0x0, 4)` | Store value to memory address |
| 262 | `0x477484` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x477484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x477484` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x477484` | **PTRADD** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x477484` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x477484` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x477484` | **PTRADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x477484` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x100008d0, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x477484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x477488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x477488` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x477488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x477488` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x477488` | **PTRADD** | `(unique, 0x100007be, 8)` | `(unique, 0x100004b1, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x477488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007be, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x47748c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x47748c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4774a0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000261, 8), (const, 0x20, 4), (const...` | Direct function call |
| 280 | `0x4774a0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4774a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4774a0` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4774a4` | **BRANCH** | `` | `(ram, 0x477538, 1)` | Unconditional jump to target address |
| 284 | `0x4774ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x4774ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4774b8` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 287 | `0x4774c8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 288 | `0x4774cc` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 289 | `0x4774d0` | **CALLOTHER** | `(unique, 0x10000908, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 290 | `0x4774d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| 291 | `0x4774d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 292 | `0x4774d4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4774d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4774d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4774d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 296 | `0x4774e0` | **CALLOTHER** | `(unique, 0x1000090c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x4774e0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| 298 | `0x4774e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 299 | `0x4774e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 300 | `0x4774ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000910, 8), (register, 0x5000, 4)` | Store value to memory address |
| 301 | `0x4774ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 302 | `0x4774ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4774ec` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4774ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4774ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4774ec` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4774ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4774ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004d1, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4774ec` | **CAST** | `(unique, 0x10000910, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 310 | `0x4774f0` | **CBRANCH** | `` | `(ram, 0x477538, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 311 | `0x477500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x477500` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x477500` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x477500` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x477500` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x477500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 317 | `0x477504` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000918, 8), (unique, 0x10000920, 8)` | Direct function call |
| 318 | `0x477504` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x477504` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x477504` | **COPY** | `(unique, 0x10000259, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 321 | `0x477504` | **CAST** | `(unique, 0x10000918, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 322 | `0x477504` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x477508` | **BRANCH** | `` | `(ram, 0x477538, 1)` | Unconditional jump to target address |
| 324 | `0x47750c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x47750c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x477510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x477510` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x477510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f9, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x477514` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 330 | `0x477518` | **CBRANCH** | `` | `(ram, 0x477538, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 331 | `0x47751c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x47751c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x47751c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x47751c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000509, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x477520` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000964, 8)` | Direct function call |
| 336 | `0x477520` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x477520` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x477520` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x477524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 340 | `0x47752c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 341 | `0x477530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x477530` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x477530` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 344 | `0x477534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x477534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 346 | `0x477534` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x477534` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x477534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x477534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x477534` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x477534` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x477538` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x477538` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x477538` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x477538` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000529, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x47753c` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 357 | `0x47753c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x47753c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x477544` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 360 | `0x477544` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x477544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47754c` | **CALL** | `` | `(ram, 0x327460, 8), (const, 0x0, 1)` | Direct function call |
| 363 | `0x47754c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47754c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x477554` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 366 | `0x477554` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x477554` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x477560` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 369 | `0x477560` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x477560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x477568` | **CALL** | `` | `(ram, 0x32a750, 8), (const, 0x0, 1)` | Direct function call |
| 372 | `0x477568` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x477568` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x477570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 375 | `0x477570` | **CAST** | `(unique, 0x1000098c, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 376 | `0x477578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x477584` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 378 | `0x477588` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 379 | `0x477590` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 380 | `0x477590` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x477590` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x477590` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x477594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x477598` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 385 | `0x477598` | **SUBPIECE** | `(unique, 0x10000994, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x477598` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x477598` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x477598` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| 389 | `0x47759c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 390 | `0x4775a0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 391 | `0x4775a4` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 392 | `0x4775a4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000998, 16)` | P-code operation |
| 393 | `0x4775a4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4775a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4775a4` | **CAST** | `(unique, 0x10000998, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 396 | `0x4775a8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x4775a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4775b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 399 | `0x4775b0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4775b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4775b4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 402 | `0x4775b4` | **CBRANCH** | `` | `(ram, 0x4775b8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x4775b4` | **COPY** | `(unique, 0x100008f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 404 | `0x4775b4` | **COPY** | `(unique, 0x100008fc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 405 | `0x4775b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000232, 4)` | Floating-point division |
| 406 | `0x4775b8` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x100008f8, 4), (unique, 0x100008fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4775c0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 408 | `0x4775c0` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 409 | `0x4775c4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 410 | `0x4775c4` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 411 | `0x4775c4` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 412 | `0x4775c8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 413 | `0x4775c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009a8, 16)` | P-code operation |
| 414 | `0x4775c8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4775c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4775c8` | **CAST** | `(unique, 0x100009a8, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 417 | `0x4775cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 418 | `0x4775cc` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4775cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000551, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4775d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 421 | `0x4775d0` | **CBRANCH** | `` | `(ram, 0x4775f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 422 | `0x4775e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 423 | `0x4775e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009ec, 4)` | Zero-extend integer to a larger bit-width |
| 424 | `0x4775e0` | **CAST** | `(unique, 0x100009ec, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 425 | `0x4775e4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 426 | `0x4775e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009f0, 16)` | P-code operation |
| 427 | `0x4775e4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4775e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4775e4` | **CAST** | `(unique, 0x100009f0, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 430 | `0x4775e8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 431 | `0x4775e8` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4775e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4775ec` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 434 | `0x4775f0` | **BRANCH** | `` | `(ram, 0x477688, 1)` | Unconditional jump to target address |
| 435 | `0x4775f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x4775f4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100009b8, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x4775f4` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4775f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000571, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4775f4` | **CAST** | `(unique, 0x100009b8, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 440 | `0x4775f8` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 441 | `0x4775f8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009bc, 16)` | P-code operation |
| 442 | `0x4775f8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4775f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4775f8` | **CAST** | `(unique, 0x100009bc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 445 | `0x4775fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000589, 8)` | Load value from memory address |
| 446 | `0x4775fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4775fc` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x477600` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x477600` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x477600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x477608` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 452 | `0x477608` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x477608` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x477608` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 455 | `0x47760c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 456 | `0x477614` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 457 | `0x477618` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 458 | `0x477618` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x477618` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x47761c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x47761c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x47761c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x477620` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x477620` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x477620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x477624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 467 | `0x477628` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 468 | `0x47762c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 469 | `0x477630` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 470 | `0x477634` | **CBRANCH** | `` | `(ram, 0x477688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 471 | `0x477640` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3f7ae148, 4)` | Floating-point multiplication |
| 472 | `0x477640` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x477640` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 474 | `0x477640` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x477640` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x477640` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x477644` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 478 | `0x477644` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 479 | `0x477644` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 480 | `0x477648` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 481 | `0x477648` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100009d4, 16)` | P-code operation |
| 482 | `0x477648` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x477648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x477648` | **CAST** | `(unique, 0x100009d4, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 485 | `0x47764c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8)` | Load value from memory address |
| 486 | `0x47764c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x47764c` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x477650` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x477650` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x477650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x477658` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 492 | `0x477658` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x477658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x477658` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x47765c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 496 | `0x477664` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 497 | `0x477668` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 498 | `0x477668` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x477668` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47766c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x47766c` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x47766c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x477670` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x477670` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x477670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x477674` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 507 | `0x477678` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 508 | `0x47767c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 509 | `0x477680` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 510 | `0x477684` | **CBRANCH** | `` | `(ram, 0x477640, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 511 | `0x477688` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x477688` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x477688` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x477688` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x477688` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x47768c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 517 | `0x47768c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x47768c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x477690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x477690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x477694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 522 | `0x477694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 523 | `0x477698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 524 | `0x477698` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x477698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x477698` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x477698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000609, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x47769c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 529 | `0x4776a0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 530 | `0x4776a0` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 531 | `0x4776a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4776b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 533 | `0x4776b4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4776b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4776b4` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4776b4` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(unique, 0x10000621, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4776b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4776b8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 539 | `0x4776b8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 540 | `0x4776b8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4776b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4776bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x4776bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4776c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4776cc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 546 | `0x4776cc` | **TRUNC** | `(register, 0x4020, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 547 | `0x4776d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 548 | `0x4776d4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 549 | `0x4776d4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4776d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4776d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x4776d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4776dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4776e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 555 | `0x4776ec` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 556 | `0x4776f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 557 | `0x4776f4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 558 | `0x4776f4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4776f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4776f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 561 | `0x4776f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4776fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x477708` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 564 | `0x47770c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 565 | `0x477714` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 566 | `0x477714` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x477714` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x477714` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x477718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x47771c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x477720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x477724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x47772c` | **CALL** | `` | `(ram, 0x330620, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 574 | `0x47772c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x47772c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x477730` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 577 | `0x477730` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x477730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000681, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x477734` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 580 | `0x477734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x477734` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x477738` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x477738` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x477738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x47773c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 586 | `0x47773c` | **CBRANCH** | `` | `(ram, 0x477754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 587 | `0x47774c` | **CALL** | `` | `(ram, 0x477780, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 588 | `0x47774c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x47774c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x477750` | **BRANCH** | `` | `(ram, 0x47775c, 1)` | Unconditional jump to target address |
| 591 | `0x477758` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 592 | `0x477758` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x477758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x477758` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 595 | `0x47775c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x47775c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x47777c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 598 | `0x47777c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 599 | `0x47777c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 600 | `0x47777c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 601 | `0x47777c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 602 | `0x47777c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x40a0, 8) | ? | — | 487 | 6662 | 6175 |
| fVar6 | (unique, 0x10000232, 4) | ? | — | 283 | 6344 | 6061 |
| fVar6 | (unique, 0x100008f8, 4) | ? | — | 6344 | 6749 | 405 |
| fVar6 | (unique, 0x100008fc, 4) | ? | — | 6344 | 6750 | 406 |
| fVar6 | (register, 0x5000, 4) | ? | — | 47 | 100 | 53 |
| fVar6 | (register, 0x5000, 4) | ? | — | 783 | 6752 | 5969 |
| fVar6 | (register, 0x5000, 4) | ? | — | 795 | 5503 | 4708 |
| fVar6 | (register, 0x5000, 4) | ? | — | 795 | 6753 | 5958 |
| fVar6 | (register, 0x5000, 4) | ? | — | 881 | 6757 | 5876 |
| fVar6 | (register, 0x5000, 4) | ? | — | 5428 | 6661 | 1233 |
| fVar6 | (register, 0x5000, 4) | ? | — | 906 | 6758 | 5852 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1374 | 6769 | 5395 |
| fVar6 | (register, 0x5000, 4) | ? | — | 963 | 6760 | 5797 |
| fVar6 | (register, 0x5000, 4) | ? | — | 975 | 6761 | 5786 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1213 | 6766 | 5553 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1349 | 6768 | 5419 |
| fVar6 | (register, 0x5000, 4) | ? | — | 270 | 6749 | 6479 |
| fVar6 | (register, 0x5100, 4) | ? | — | 511 | 5669 | 5158 |
| fVar6 | (register, 0x5100, 4) | ? | — | 293 | 5669 | 5376 |
| fVar6 | (register, 0x5100, 4) | ? | — | 662 | 5669 | 5007 |
| IVar4 | (register, 0x4000, 2) | ? | — | 601 | 603 | 2 |
| IVar4 | (register, 0x4000, 2) | ? | — | 686 | 688 | 2 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 1279 | 1623 | 344 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1623 | 2455 | 832 |
| iVar5 | (register, 0x4048, 4) | ? | — | 1623 | 5521 | 3898 |
| fVar9 | (register, 0x5000, 4) | ? | — | 613 | 626 | 13 |
| fVar9 | (register, 0x5000, 4) | ? | — | 698 | 711 | 13 |
| fVar9 | (register, 0x5000, 4) | ? | — | 339 | 346 | 7 |
| fVar9 | (register, 0x5000, 4) | ? | — | 492 | 578 | 86 |
| fVar9 | (register, 0x5020, 4) | ? | — | 60 | 115 | 55 |
| fVar9 | (register, 0x5160, 4) | ? | — | 262 | 283 | 21 |
| fVar10 | (register, 0x5020, 4) | ? | — | 341 | 356 | 15 |
| auVar7 | (register, 0x5000, 16) | ? | — | 2799 | 6776 | 3977 |
| auVar8 | (register, 0x5000, 16) | ? | — | 2801 | 6780 | 3979 |
| uVar13 | (register, 0x5100, 8) | ? | — | 4472 | 4486 | 14 |
| uVar13 | (register, 0x5100, 8) | ? | — | 4484 | 6747 | 2263 |
| uVar13 | (register, 0x5100, 8) | ? | — | 4482 | 6745 | 2263 |
| fVar14 | (register, 0x5120, 4) | ? | — | 95 | 350 | 255 |
| fVar11 | (register, 0x5000, 4) | ? | — | 347 | 350 | 3 |
| fVar11 | (register, 0x5020, 4) | ? | — | 498 | 578 | 80 |
| fVar11 | (register, 0x5040, 4) | ? | — | 66 | 110 | 44 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 347 | 5550 | 5203 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 325 | 5550 | 5225 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 621 | 5550 | 4929 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 706 | 5550 | 4844 |
| fVar12 | (register, 0x5080, 4) | ? | — | 72 | 105 | 33 |
| fVar12 | (register, 0x5160, 4) | ? | — | 346 | 5554 | 5208 |
| fVar12 | (register, 0x5160, 4) | ? | — | 4942 | 5554 | 612 |
| fVar12 | (register, 0x5160, 4) | ? | — | 607 | 5554 | 4947 |
| fVar12 | (register, 0x5160, 4) | ? | — | 692 | 5554 | 4862 |
| this | (register, 0x4000, 8) | ? | — | 511 | 6742 | 6231 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1215 | 1220 | 5 |
| UVar3 | (register, 0x4000, 2) | ? | — | 129 | 132 | 3 |
| UVar3 | (register, 0x4000, 2) | ? | — | 1256 | 1259 | 3 |
| UVar3 | (register, 0x4000, 2) | ? | — | 1386 | 1389 | 3 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 6530 | 6784 | 254 |
| dVar1 | (unique, 0x100008f0, 8) | ? | — | 1202 | 6748 | 5546 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (unique, 0x10000232, 4) | 0x4775b8 | FLOAT_DIV@0x4775b8 |
| fVar6 | (register, 0x5000, 4) | 0x47727c | FLOAT_EQUAL@0x477270 |
| fVar6 | (register, 0x5100, 4) | 0x477688 | CALL@0x47774c |
| iVar5 | (unique, 0x3b200, 4) | 0x477530 | STORE@0x477534 |
| uVar13 | (register, 0x5100, 8) | 0x477640 | SUBPIECE@0x477640 |
| fVar11 | (register, 0x51a0, 4) | 0x477688 | FLOAT_ADD@0x477694 |
| fVar12 | (register, 0x5160, 4) | 0x477688 | FLOAT_MULT@0x477694 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 230

## Decompiler AST

Nodes: 1237 | Edges: 1236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477174 | — |
| block_1 | BlockNode | B1 | 0x47775c | — |
| block_2 | BlockNode | B2 | 0x4771ec | — |
| block_3 | BlockNode | B3 | 0x4774a8 | — |
| block_4 | BlockNode | B4 | 0x4774f4 | — |
| block_5 | BlockNode | B5 | 0x477230 | — |
| block_6 | BlockNode | B6 | 0x477344 | — |
| block_7 | BlockNode | B7 | 0x477398 | — |
| block_8 | BlockNode | B8 | 0x4772e0 | — |
| block_9 | BlockNode | B9 | 0x47750c | — |
| block_10 | BlockNode | B10 | 0x477328 | — |
| block_11 | BlockNode | B11 | 0x47751c | — |
| block_12 | BlockNode | B12 | 0x477530 | — |
| block_13 | BlockNode | B13 | 0x477530 | — |
| block_14 | BlockNode | B14 | 0x47728c | — |
| block_15 | BlockNode | B15 | 0x47727c | — |
| block_16 | BlockNode | B16 | 0x4772d4 | — |
| block_17 | BlockNode | B17 | 0x47720c | — |
| block_18 | BlockNode | B18 | 0x477224 | — |
| block_19 | BlockNode | B19 | 0x47748c | — |
| block_20 | BlockNode | B20 | 0x477538 | — |
| block_21 | BlockNode | B21 | 0x4775b4 | — |
| block_22 | BlockNode | B22 | 0x4775b8 | — |
| block_23 | BlockNode | B23 | 0x4775f4 | — |
| block_24 | BlockNode | B24 | 0x477640 | — |
| block_25 | BlockNode | B25 | 0x4775d4 | — |
| block_26 | BlockNode | B26 | 0x477688 | — |
| block_27 | BlockNode | B27 | 0x477754 | — |
| block_28 | BlockNode | B28 | 0x477740 | — |
| block_29 | BlockNode | B29 | 0x47775c | — |
| stmt_0 | StmtNode | load | 0x4771a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4771a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4771a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000279, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4771a0 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000269, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4771ac | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4771ac | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4771ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4771ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4771ac | 8 |
| expr_17 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x10000281, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4771ac | 9 |
| expr_19 | ExprNode | (unique, 0x100006d6, 8) (unique, 0x10000291, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4771ac | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x100006c6, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4771ac | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006d6, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4771b0 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4771b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4771b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x100002a1, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4771b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e6, 8), (const, 0xc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4771b4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4771bc | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4771c0 | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4771c4 | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (register, 0x50a0, 4), (const, 0x3ccccccd, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4771c8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4771cc | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4771d0 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4771d4 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4771d8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x4771d8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4771d8 | 26 |
| expr_53 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x79, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4771d8 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x7b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4771d8 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4771d8 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4771d8 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4771d8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4771d8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4771d8 | 33 |
| expr_67 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | store | 0x4771dc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | store | 0x4771dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4771dc | 36 |
| expr_73 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x7d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4771dc | 37 |
| expr_75 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x7f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4771dc | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4771dc | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4771dc | 40 |
| expr_81 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4771dc | 41 |
| expr_83 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4771dc | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d9, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4771dc | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002e9, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4771e0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000900, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4771e0 | 45 |
| expr_91 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4771e0 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4771e0 | 47 |
| expr_95 | ExprNode | (unique, 0x100008f0, 8) (ram, 0x9d8df0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4771e0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000900, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4771e8 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x4771e8 | 50 |
| expr_101 | ExprNode | None (ram, 0x47775c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4771ec | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4771ec | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x477208 | 53 |
| expr_107 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | store | 0x477214 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x477214 | 55 |
| expr_111 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x568, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x477214 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x568, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x477214 | 57 |
| expr_115 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x477214 | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000301, 8), (const, 0xa4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x477214 | 59 |
| expr_119 | ExprNode | (unique, 0x1000097c, 8) (register, 0x40c0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x477218 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000984, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x477218 | 61 |
| expr_123 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x56a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x477218 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x477218 | 63 |
| expr_127 | ExprNode | (unique, 0x10000984, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x477220 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x477220 | 65 |
| expr_131 | ExprNode | None (ram, 0x477538, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | store | 0x477228 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x477228 | 67 |
| expr_135 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x573, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x477228 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x573, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x477228 | 69 |
| expr_139 | ExprNode | (unique, 0x10000880, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x477228 | 70 |
| expr_141 | ExprNode | (unique, 0x10000888, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x477228 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000888, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x47722c | 72 |
| expr_145 | ExprNode | None (ram, 0x47748c, 1) | — | — |
| stmt_146 | StmtNode | load | 0x477234 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x477234 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x477240 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x477254 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x477258 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | call | 0x47725c | 78 |
| expr_157 | ExprNode | (unique, 0x10000928, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_158 | StmtNode | assignment | 0x47725c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x10000928, 4) | — | — |
| stmt_160 | StmtNode | store | 0x477260 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x477260 | 81 |
| expr_163 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x371, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x477260 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x371, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x477260 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x477264 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ea66666, 4) | — | — |
| stmt_170 | StmtNode | call | 0x47726c | 85 |
| expr_171 | ExprNode | (unique, 0x1000092c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_172 | StmtNode | assignment | 0x47726c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x1000092c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x477270 | 87 |
| expr_175 | ExprNode | (unique, 0x100006b1, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | store | 0x477274 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000930, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x477274 | 89 |
| expr_179 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x38a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x477274 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x38a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x477274 | 91 |
| expr_183 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x477274 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000329, 8), (const, 0xa4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x477274 | 93 |
| expr_187 | ExprNode | (unique, 0x10000930, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x477278 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x477278 | 95 |
| expr_191 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x38c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x477278 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x38c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x477278 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x47727c | 98 |
| expr_197 | ExprNode | None (ram, 0x4772d4, 1), (unique, 0x100006b1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x47727c | 99 |
| expr_199 | ExprNode | (unique, 0x100006b2, 8) (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x47727c | 100 |
| expr_201 | ExprNode | (unique, 0x100006ba, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47727c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x477290 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x477290 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47729c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4772ac | 105 |
| expr_211 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4772b0 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_214 | StmtNode | call | 0x4772b4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000096c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_216 | StmtNode | assignment | 0x4772b4 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x1000096c, 4) | — | — |
| stmt_218 | StmtNode | store | 0x4772b8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4772b8 | 110 |
| expr_221 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x545, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4772b8 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x545, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4772b8 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4772bc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ea66666, 4) | — | — |
| stmt_228 | StmtNode | call | 0x4772c4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000970, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_230 | StmtNode | assignment | 0x4772c4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x10000970, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4772cc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000974, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | store | 0x4772cc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4772cc | 118 |
| expr_237 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x55e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4772cc | 119 |
| expr_239 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x560, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4772cc | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x55e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4772cc | 121 |
| expr_243 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x560, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4772cc | 122 |
| expr_245 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4772cc | 123 |
| expr_247 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4772cc | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000351, 8), (const, 0xa4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4772cc | 125 |
| expr_251 | ExprNode | (unique, 0x10000974, 8) (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | store | 0x4772d8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4772d8 | 127 |
| expr_255 | ExprNode | (ram, 0x9d8df0, 8) (unique, 0x100006b2, 8), (const, 0x393, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4772d8 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (unique, 0x100006ba, 4), (const, 0x393, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4772d8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000890, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4772d8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000898, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_262 | StmtNode | store | 0x4772d8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x2, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4772dc | 132 |
| expr_265 | ExprNode | None (ram, 0x477538, 1) | — | — |
| stmt_266 | StmtNode | store | 0x4772f8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000958, 8), (const, 0x3f8000003f800000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4772f8 | 134 |
| expr_269 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x49f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4772f8 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x49f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4772f8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4772f8 | 137 |
| expr_275 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000371, 8), (const, 0xa4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4772f8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000958, 8) (register, 0x40c0, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4772fc | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4772fc | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_282 | StmtNode | load | 0x477300 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x477300 | 142 |
| expr_285 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x477300 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000389, 8), (const, 0x320, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47730c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x477310 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 8) (unique, 0x100008f0, 8), (register, 0x5020, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x477314 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_294 | StmtNode | call | 0x477318 | 147 |
| expr_295 | ExprNode | (unique, 0x10000960, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x477318 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x10000960, 4) | — | — |
| stmt_298 | StmtNode | store | 0x47731c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x47731c | 150 |
| expr_301 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4bd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47731c | 151 |
| expr_303 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4bd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47731c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_306 | StmtNode | call | 0x477320 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xa2, 4), (const, 0x0, 8), ... | — | — |
| stmt_308 | StmtNode | assignment | 0x477320 | 154 |
| expr_309 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4bf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x477320 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4bf, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x477324 | 156 |
| expr_313 | ExprNode | None (ram, 0x47750c, 1), (register, 0x4000, 1) | — | — |
| stmt_314 | StmtNode | load | 0x477328 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x477328 | 158 |
| expr_317 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x477328 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a1, 8), (const, 0x320, 8) | — | — |
| stmt_320 | StmtNode | store | 0x477334 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x477334 | 161 |
| expr_323 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x4d1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x477334 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4d1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x477334 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_328 | StmtNode | load | 0x477348 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x477348 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x477354 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x477368 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x47736c | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_338 | StmtNode | call | 0x477370 | 169 |
| expr_339 | ExprNode | (unique, 0x10000938, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_340 | StmtNode | assignment | 0x477370 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (unique, 0x10000938, 4) | — | — |
| stmt_342 | StmtNode | store | 0x477374 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x477374 | 172 |
| expr_345 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3c3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x477374 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3c3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x477374 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x477378 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ea66666, 4) | — | — |
| stmt_352 | StmtNode | call | 0x477380 | 176 |
| expr_353 | ExprNode | (unique, 0x1000093c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_354 | StmtNode | assignment | 0x477380 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (unique, 0x1000093c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x477384 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x477388 | 179 |
| expr_359 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | store | 0x47738c | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000940, 8), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47738c | 181 |
| expr_363 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3e2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47738c | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x47738c | 183 |
| expr_367 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47738c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c9, 8), (const, 0xa4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x47738c | 185 |
| expr_371 | ExprNode | (unique, 0x10000940, 8) (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | store | 0x477390 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x477390 | 187 |
| expr_375 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3e4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x477390 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3e4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x477390 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x477394 | 190 |
| expr_381 | ExprNode | None (ram, 0x477538, 1), (register, 0x101, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x477398 | 191 |
| expr_383 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x477398 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4773a0 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_388 | StmtNode | store | 0x4773ac | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4773ac | 195 |
| expr_391 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3fb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4773ac | 196 |
| expr_393 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3fb, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4773ac | 197 |
| expr_395 | ExprNode | (unique, 0x100008a0, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4773ac | 198 |
| expr_397 | ExprNode | (unique, 0x100008a8, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_398 | StmtNode | store | 0x4773ac | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a8, 8), (const, 0x4, 4) | — | — |
| stmt_400 | StmtNode | call | 0x4773b0 | 200 |
| expr_401 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_402 | StmtNode | assignment | 0x4773b0 | 201 |
| expr_403 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3fd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4773b0 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3fd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4773b4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4773b4 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_410 | StmtNode | call | 0x4773c4 | 205 |
| expr_411 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_412 | StmtNode | assignment | 0x4773c4 | 206 |
| expr_413 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x409, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4773c4 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x409, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4773c8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4773c8 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000411, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_420 | StmtNode | call | 0x4773d8 | 210 |
| expr_421 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_422 | StmtNode | assignment | 0x4773d8 | 211 |
| expr_423 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x415, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4773d8 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x415, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4773dc | 213 |
| expr_427 | ExprNode | (unique, 0x10000421, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4773dc | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000421, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_430 | StmtNode | call | 0x4773ec | 215 |
| expr_431 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_432 | StmtNode | assignment | 0x4773ec | 216 |
| expr_433 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x421, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4773ec | 217 |
| expr_435 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x421, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4773f4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4773f4 | 219 |
| expr_439 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000431, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_440 | StmtNode | call | 0x477404 | 220 |
| expr_441 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_442 | StmtNode | assignment | 0x477404 | 221 |
| expr_443 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x42e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x477404 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x42e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x47740c | 223 |
| expr_447 | ExprNode | (unique, 0x10000441, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x47740c | 224 |
| expr_449 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000441, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_450 | StmtNode | call | 0x47741c | 225 |
| expr_451 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_452 | StmtNode | assignment | 0x47741c | 226 |
| expr_453 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x43b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x47741c | 227 |
| expr_455 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x43b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x477424 | 228 |
| expr_457 | ExprNode | (unique, 0x10000451, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x477424 | 229 |
| expr_459 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000451, 8), (const, 0x7, 8), (const, 0x334, 8) | — | — |
| stmt_460 | StmtNode | call | 0x477434 | 230 |
| expr_461 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_462 | StmtNode | assignment | 0x477434 | 231 |
| expr_463 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x448, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x477434 | 232 |
| expr_465 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x448, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x47743c | 233 |
| expr_467 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x47743c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4771a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 1 | 0x4771a0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4771a0 | (unique, 0x10000279, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4771a0 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x2c, 8)) | (register, 0x40a0, 8) | (unique, 0x10000269, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x4771ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x4771ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x4771ac | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4771ac | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4771ac | (unique, 0x100006c6, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x2c, 8)) | (unique, 0x100006c6, 8) | (unique, 0x10000281, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x4771ac | (unique, 0x100006d6, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x2c, 8)) | (unique, 0x100006d6, 8) | (unique, 0x10000291, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x4771ac | (unique, 0xef00, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100006c6, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4771ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006d6, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4771b0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4771b0 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4771b0 | (unique, 0x100006e6, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x2c, 8)) | (unique, 0x100006e6, 8) | (unique, 0x100002a1, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x4771b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e6, 8), (const, 0xc, 8) | inferred |
| 16 | 0x4771b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 17 | 0x4771bc | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4771c0 | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 19 | 0x4771c4 | (register, 0x5120, 4) = float_mult((register, 0x50a0, 4), (const, 0x3ccccccd, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (const, 0x3ccccccd, 4) | inferred |
| 20 | 0x4771c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 21 | 0x4771cc | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5120, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 22 | 0x4771d0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 23 | 0x4771d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 24 | 0x4771d8 | *((unique, 0x100002c1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (register, 0x5000, 4) | exact |
| 25 | 0x4771d8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 26 | 0x4771d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x79, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x79, 4) | inferred |
| 27 | 0x4771d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x7b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x7b, 4) | inferred |
| 28 | 0x4771d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x79, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x79, 4) | inferred |
| 29 | 0x4771d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7b, 4) | inferred |
| 30 | 0x4771d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 31 | 0x4771d8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4771d8 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 33 | 0x4771d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4771dc | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 35 | 0x4771dc | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 36 | 0x4771dc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x7d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x7d, 4) | inferred |
| 37 | 0x4771dc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x7f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x7f, 4) | inferred |
| 38 | 0x4771dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7d, 4) | inferred |
| 39 | 0x4771dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7f, 4) | inferred |
| 40 | 0x4771dc | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 41 | 0x4771dc | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 42 | 0x4771dc | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4771dc | (unique, 0x282500, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100002e9, 8), (const, 0xc, 8) | inferred |
| 44 | 0x4771e0 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000900, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000900, 8) | inferred |
| 45 | 0x4771e0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x81, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x81, 4) | inferred |
| 46 | 0x4771e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x81, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x81, 4) | inferred |
| 47 | 0x4771e0 | (unique, 0x100008f0, 8) = copy((ram, 0x9d8df0, 8)) | (unique, 0x100008f0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 48 | 0x4771e0 | (unique, 0x10000900, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000900, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x4771e8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 50 | 0x4771e8 | if ((unique, 0x31500, 1)) goto (ram, 0x47775c, 1) |  | (ram, 0x47775c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x4771ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x4771ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 53 | 0x477208 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 54 | 0x477214 | *((unique, 0x1000097c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 8) | exact |
| 55 | 0x477214 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x568, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x568, 4) | inferred |
| 56 | 0x477214 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x568, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x568, 4) | inferred |
| 57 | 0x477214 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x477214 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000301, 8), (const, 0xa4, 8)) | (register, 0x40c0, 8) | (unique, 0x10000301, 8), (const, 0xa4, 8) | inferred |
| 59 | 0x477214 | (unique, 0x1000097c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000097c, 8) | (register, 0x40c0, 8) | inferred |
| 60 | 0x477218 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000984, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000984, 8) | inferred |
| 61 | 0x477218 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x56a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x56a, 4) | inferred |
| 62 | 0x477218 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56a, 4) | inferred |
| 63 | 0x477218 | (unique, 0x10000984, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000984, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 64 | 0x477220 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 65 | 0x477220 | if ((unique, 0x31500, 1)) goto (ram, 0x477538, 1) |  | (ram, 0x477538, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x477228 | *((unique, 0x10000880, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000880, 8), (const, 0x0, 4) | exact |
| 67 | 0x477228 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x573, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x573, 4) | inferred |
| 68 | 0x477228 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x573, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x573, 4) | inferred |
| 69 | 0x477228 | (unique, 0x10000880, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000880, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 70 | 0x477228 | (unique, 0x10000888, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000888, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 71 | 0x477228 | *((unique, 0x10000888, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000888, 8), (const, 0x1, 4) | exact |
| 72 | 0x47722c | branch((ram, 0x47748c, 1)) |  | (ram, 0x47748c, 1) | inferred |
| 73 | 0x477234 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x477234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 75 | 0x477240 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 76 | 0x477254 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 77 | 0x477258 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 78 | 0x47725c | (unique, 0x10000928, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x10000928, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 79 | 0x47725c | (register, 0x5000, 4) = cast((unique, 0x10000928, 4)) | (register, 0x5000, 4) | (unique, 0x10000928, 4) | inferred |
| 80 | 0x477260 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 81 | 0x477260 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x371, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x371, 4) | inferred |
| 82 | 0x477260 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x371, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x371, 4) | inferred |
| 83 | 0x477260 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 84 | 0x477264 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 85 | 0x47726c | (unique, 0x1000092c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000092c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 86 | 0x47726c | (register, 0x5000, 4) = cast((unique, 0x1000092c, 4)) | (register, 0x5000, 4) | (unique, 0x1000092c, 4) | inferred |
| 87 | 0x477270 | (unique, 0x100006b1, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100006b1, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 88 | 0x477274 | *((unique, 0x10000930, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000930, 8), (register, 0x5000, 4) | exact |
| 89 | 0x477274 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x38a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x38a, 4) | inferred |
| 90 | 0x477274 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38a, 4) | inferred |
| 91 | 0x477274 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x477274 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000329, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (const, 0xa4, 8) | inferred |
| 93 | 0x477274 | (unique, 0x10000930, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000930, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x477278 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 95 | 0x477278 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x38c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x38c, 4) | inferred |
| 96 | 0x477278 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38c, 4) | inferred |
| 97 | 0x477278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 98 | 0x47727c | if ((unique, 0x100006b1, 1)) goto (ram, 0x4772d4, 1) |  | (ram, 0x4772d4, 1), (unique, 0x100006b1, 1) | inferred |
| 99 | 0x47727c | (unique, 0x100006b2, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (unique, 0x100006b2, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 100 | 0x47727c | (unique, 0x100006ba, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (unique, 0x100006ba, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 101 | 0x47727c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x477290 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x477290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 104 | 0x47729c | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 105 | 0x4772ac | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 106 | 0x4772b0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 107 | 0x4772b4 | (unique, 0x1000096c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x1000096c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 108 | 0x4772b4 | (register, 0x5000, 4) = cast((unique, 0x1000096c, 4)) | (register, 0x5000, 4) | (unique, 0x1000096c, 4) | inferred |
| 109 | 0x4772b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x4772b8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x545, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x545, 4) | inferred |
| 111 | 0x4772b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x545, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x545, 4) | inferred |
| 112 | 0x4772b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 113 | 0x4772bc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 114 | 0x4772c4 | (unique, 0x10000970, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000970, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 115 | 0x4772c4 | (register, 0x5000, 4) = cast((unique, 0x10000970, 4)) | (register, 0x5000, 4) | (unique, 0x10000970, 4) | inferred |
| 116 | 0x4772cc | *((unique, 0x10000974, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000974, 8), (register, 0x5000, 4) | exact |
| 117 | 0x4772cc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 118 | 0x4772cc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x55e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x55e, 4) | inferred |
| 119 | 0x4772cc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x560, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x560, 4) | inferred |
| 120 | 0x4772cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x55e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x55e, 4) | inferred |
| 121 | 0x4772cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x560, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x560, 4) | inferred |
| 122 | 0x4772cc | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4772cc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 124 | 0x4772cc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000351, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000351, 8), (const, 0xa4, 8) | inferred |
| 125 | 0x4772cc | (unique, 0x10000974, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000974, 8) | (unique, 0xef00, 8) | inferred |
| 126 | 0x4772d8 | *((unique, 0x10000890, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x0, 4) | exact |
| 127 | 0x4772d8 | (ram, 0x9d8df0, 8) = indirect((unique, 0x100006b2, 8), (const, 0x393, 4)) | (ram, 0x9d8df0, 8) | (unique, 0x100006b2, 8), (const, 0x393, 4) | inferred |
| 128 | 0x4772d8 | (ram, 0xd9b328, 4) = indirect((unique, 0x100006ba, 4), (const, 0x393, 4)) | (ram, 0xd9b328, 4) | (unique, 0x100006ba, 4), (const, 0x393, 4) | inferred |
| 129 | 0x4772d8 | (unique, 0x10000890, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000890, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 130 | 0x4772d8 | (unique, 0x10000898, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000898, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 131 | 0x4772d8 | *((unique, 0x10000898, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x2, 4) | exact |
| 132 | 0x4772dc | branch((ram, 0x477538, 1)) |  | (ram, 0x477538, 1) | inferred |
| 133 | 0x4772f8 | *((unique, 0x10000958, 8)) = (const, 0x3f8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000958, 8), (const, 0x3f8000003f800... | exact |
| 134 | 0x4772f8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x49f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x49f, 4) | inferred |
| 135 | 0x4772f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49f, 4) | inferred |
| 136 | 0x4772f8 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4772f8 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000371, 8), (const, 0xa4, 8)) | (register, 0x40c0, 8) | (unique, 0x10000371, 8), (const, 0xa4, 8) | inferred |
| 138 | 0x4772f8 | (unique, 0x10000958, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000958, 8) | (register, 0x40c0, 8) | inferred |
| 139 | 0x4772fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x4772fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 141 | 0x477300 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x477300 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 143 | 0x477300 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x320, 8) | inferred |
| 144 | 0x47730c | (register, 0x5020, 8) = float2float((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 145 | 0x477310 | (register, 0x5000, 8) = float_add((unique, 0x100008f0, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (unique, 0x100008f0, 8), (register, 0x5020, 8) | inferred |
| 146 | 0x477314 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 147 | 0x477318 | (unique, 0x10000960, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x10000960, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x477318 | (register, 0x5000, 4) = cast((unique, 0x10000960, 4)) | (register, 0x5000, 4) | (unique, 0x10000960, 4) | inferred |
| 149 | 0x47731c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 150 | 0x47731c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4bd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4bd, 4) | inferred |
| 151 | 0x47731c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4bd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4bd, 4) | inferred |
| 152 | 0x47731c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 153 | 0x477320 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xa2, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xa2, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 154 | 0x477320 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4bf, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4bf, 4) | inferred |
| 155 | 0x477320 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4bf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4bf, 4) | inferred |
| 156 | 0x477324 | if ((register, 0x4000, 1)) goto (ram, 0x47750c, 1) |  | (ram, 0x47750c, 1), (register, 0x4000, 1) | inferred |
| 157 | 0x477328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x477328 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 159 | 0x477328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a1, 8), (const, 0x320, 8) | inferred |
| 160 | 0x477334 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 161 | 0x477334 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4d1, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4d1, 4) | inferred |
| 162 | 0x477334 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4d1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4d1, 4) | inferred |
| 163 | 0x477334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 164 | 0x477348 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x477348 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 166 | 0x477354 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 167 | 0x477368 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 168 | 0x47736c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 169 | 0x477370 | (unique, 0x10000938, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x10000938, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 170 | 0x477370 | (register, 0x5000, 4) = cast((unique, 0x10000938, 4)) | (register, 0x5000, 4) | (unique, 0x10000938, 4) | inferred |
| 171 | 0x477374 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 172 | 0x477374 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3c3, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3c3, 4) | inferred |
| 173 | 0x477374 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3c3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3c3, 4) | inferred |
| 174 | 0x477374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 175 | 0x477378 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 176 | 0x477380 | (unique, 0x1000093c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000093c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 177 | 0x477380 | (register, 0x5000, 4) = cast((unique, 0x1000093c, 4)) | (register, 0x5000, 4) | (unique, 0x1000093c, 4) | inferred |
| 178 | 0x477384 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x477388 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x47738c | *((unique, 0x10000940, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000940, 8), (register, 0x5000, 4) | exact |
| 181 | 0x47738c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3e2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3e2, 4) | inferred |
| 182 | 0x47738c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e2, 4) | inferred |
| 183 | 0x47738c | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x47738c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c9, 8), (const, 0xa4, 8) | inferred |
| 185 | 0x47738c | (unique, 0x10000940, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000940, 8) | (unique, 0xc000, 8) | inferred |
| 186 | 0x477390 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 187 | 0x477390 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3e4, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3e4, 4) | inferred |
| 188 | 0x477390 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3e4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3e4, 4) | inferred |
| 189 | 0x477390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 190 | 0x477394 | if ((register, 0x101, 1)) goto (ram, 0x477538, 1) |  | (ram, 0x477538, 1), (register, 0x101, 1) | inferred |
| 191 | 0x477398 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 192 | 0x477398 | (unique, 0x23700, 8) = ptradd((unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e1, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 193 | 0x4773a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 194 | 0x4773ac | *((unique, 0x100008a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x0, 4) | exact |
| 195 | 0x4773ac | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3fb, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3fb, 4) | inferred |
| 196 | 0x4773ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3fb, 4) | inferred |
| 197 | 0x4773ac | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 198 | 0x4773ac | (unique, 0x100008a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100008a8, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 199 | 0x4773ac | *((unique, 0x100008a8, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a8, 8), (const, 0x4, 4) | exact |
| 200 | 0x4773b0 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 201 | 0x4773b0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3fd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3fd, 4) | inferred |
| 202 | 0x4773b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3fd, 4) | inferred |
| 203 | 0x4773b4 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 204 | 0x4773b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000401, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 205 | 0x4773c4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 206 | 0x4773c4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x409, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x409, 4) | inferred |
| 207 | 0x4773c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x409, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x409, 4) | inferred |
| 208 | 0x4773c8 | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 209 | 0x4773c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000411, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000411, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 210 | 0x4773d8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 211 | 0x4773d8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x415, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x415, 4) | inferred |
| 212 | 0x4773d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x415, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x415, 4) | inferred |
| 213 | 0x4773dc | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 214 | 0x4773dc | (unique, 0x23700, 8) = ptradd((unique, 0x10000421, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000421, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 215 | 0x4773ec | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 216 | 0x4773ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x421, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x421, 4) | inferred |
| 217 | 0x4773ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x421, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x421, 4) | inferred |
| 218 | 0x4773f4 | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 219 | 0x4773f4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000431, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000431, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 220 | 0x477404 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (co... | inferred |
| 221 | 0x477404 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x42e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x42e, 4) | inferred |
| 222 | 0x477404 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x42e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x42e, 4) | inferred |
| 223 | 0x47740c | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 224 | 0x47740c | (unique, 0x24100, 8) = ptradd((unique, 0x10000441, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000441, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 225 | 0x47741c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 226 | 0x47741c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x43b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x43b, 4) | inferred |
| 227 | 0x47741c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x43b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x43b, 4) | inferred |
| 228 | 0x477424 | (unique, 0x10000451, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 229 | 0x477424 | (unique, 0x24100, 8) = ptradd((unique, 0x10000451, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000451, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 230 | 0x477434 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 231 | 0x477434 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x448, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x448, 4) | inferred |
| 232 | 0x477434 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x448, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x448, 4) | inferred |
| 233 | 0x47743c | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 234 | 0x47743c | (unique, 0x24100, 8) = ptradd((unique, 0x10000461, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000461, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 235 | 0x47744c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 236 | 0x47744c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x455, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x455, 4) | inferred |
| 237 | 0x47744c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x455, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x455, 4) | inferred |
| 238 | 0x477454 | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 239 | 0x477454 | (unique, 0x24100, 8) = ptradd((unique, 0x10000471, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000471, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 240 | 0x477464 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 241 | 0x477464 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x462, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x462, 4) | inferred |
| 242 | 0x477464 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x462, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x462, 4) | inferred |
| 243 | 0x477474 | (ram, 0x325eb0, 8)((unique, 0x10000948, 8), (unique, 0x10000950, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000948, 8), (unique, 0x10000950, 8) | inferred |
| 244 | 0x477474 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x46d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x46d, 4) | inferred |
| 245 | 0x477474 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46d, 4) | inferred |
| 246 | 0x477474 | (unique, 0x10000251, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000251, 8) | (const, 0x856ffd, 8) | inferred |
| 247 | 0x477474 | (unique, 0x10000948, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x10000948, 8) | (unique, 0x10000251, 8) | inferred |
| 248 | 0x477474 | (unique, 0x10000950, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000950, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 249 | 0x47747c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 250 | 0x47747c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x471, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x471, 4) | inferred |
| 251 | 0x47747c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x471, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x471, 4) | inferred |
| 252 | 0x47747c | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 253 | 0x47747c | (unique, 0x1000078e, 8) = ptradd((unique, 0x10000481, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000078e, 8) | (unique, 0x10000481, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 254 | 0x47747c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078e, 8), (const, 0x320, 8) | inferred |
| 255 | 0x477480 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 256 | 0x477480 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x478, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x478, 4) | inferred |
| 257 | 0x477480 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x478, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x478, 4) | inferred |
| 258 | 0x477480 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 259 | 0x477480 | (unique, 0x1000079e, 8) = ptradd((unique, 0x10000491, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000491, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 260 | 0x477480 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0x324, 8)) | (unique, 0xe300, 8) | (unique, 0x1000079e, 8), (const, 0x324, 8) | inferred |
| 261 | 0x477484 | *((unique, 0x100008c0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008c0, 8), (const, 0x0, 4) | exact |
| 262 | 0x477484 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x47b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x47b, 4) | inferred |
| 263 | 0x477484 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47b, 4) | inferred |
| 264 | 0x477484 | (unique, 0x100008b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100008b0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 265 | 0x477484 | (unique, 0x100008b8, 8) = ptradd((unique, 0x100008b0, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 266 | 0x477484 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x328, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100008b8, 8), (const, 0x328, 8) | inferred |
| 267 | 0x477484 | (unique, 0x100008c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100008c8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 268 | 0x477484 | (unique, 0x100008d0, 8) = ptradd((unique, 0x100008c8, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 269 | 0x477484 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x32c, 8)) | (unique, 0x100008d8, 8) | (unique, 0x100008d0, 8), (const, 0x32c, 8) | inferred |
| 270 | 0x477484 | *((unique, 0x100008d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d8, 8), (const, 0x0, 4) | exact |
| 271 | 0x477488 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 272 | 0x477488 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x47e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x47e, 4) | inferred |
| 273 | 0x477488 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x47e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x47e, 4) | inferred |
| 274 | 0x477488 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 275 | 0x477488 | (unique, 0x100007be, 8) = ptradd((unique, 0x100004b1, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x100007be, 8) | (unique, 0x100004b1, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 276 | 0x477488 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100007be, 8), (const, 0x330, 8) | inferred |
| 277 | 0x47748c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 278 | 0x47748c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 279 | 0x4774a0 | (ram, 0x31f390, 8)((unique, 0x10000261, 8), (const, 0x20, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000261, 8), (const, 0x20, 4), (con... | inferred |
| 280 | 0x4774a0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x48f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x48f, 4) | inferred |
| 281 | 0x4774a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x48f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x48f, 4) | inferred |
| 282 | 0x4774a0 | (unique, 0x10000261, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000261, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 283 | 0x4774a4 | branch((ram, 0x477538, 1)) |  | (ram, 0x477538, 1) | inferred |
| 284 | 0x4774ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x4774ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 286 | 0x4774b8 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 287 | 0x4774c8 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 288 | 0x4774cc | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 289 | 0x4774d0 | (unique, 0x10000908, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x10000908, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 290 | 0x4774d0 | (register, 0x5000, 4) = cast((unique, 0x10000908, 4)) | (register, 0x5000, 4) | (unique, 0x10000908, 4) | inferred |
| 291 | 0x4774d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 292 | 0x4774d4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x30f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x30f, 4) | inferred |
| 293 | 0x4774d4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30f, 4) | inferred |
| 294 | 0x4774d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 295 | 0x4774d8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 296 | 0x4774e0 | (unique, 0x1000090c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000090c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 297 | 0x4774e0 | (register, 0x5000, 4) = cast((unique, 0x1000090c, 4)) | (register, 0x5000, 4) | (unique, 0x1000090c, 4) | inferred |
| 298 | 0x4774e4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 299 | 0x4774e8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 300 | 0x4774ec | *((unique, 0x10000910, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000910, 8), (register, 0x5000, 4) | exact |
| 301 | 0x4774ec | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 302 | 0x4774ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x32e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x32e, 4) | inferred |
| 303 | 0x4774ec | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x330, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x330, 4) | inferred |
| 304 | 0x4774ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32e, 4) | inferred |
| 305 | 0x4774ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x330, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x330, 4) | inferred |
| 306 | 0x4774ec | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4774ec | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 308 | 0x4774ec | (unique, 0xef00, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x100004d1, 8), (const, 0xa4, 8) | inferred |
| 309 | 0x4774ec | (unique, 0x10000910, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000910, 8) | (unique, 0xef00, 8) | inferred |
| 310 | 0x4774f0 | if ((register, 0x101, 1)) goto (ram, 0x477538, 1) |  | (ram, 0x477538, 1), (register, 0x101, 1) | inferred |
| 311 | 0x477500 | *((unique, 0x100008e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e0, 8), (const, 0x0, 4) | exact |
| 312 | 0x477500 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x33f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x33f, 4) | inferred |
| 313 | 0x477500 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33f, 4) | inferred |
| 314 | 0x477500 | (unique, 0x100008e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 315 | 0x477500 | (unique, 0x100008e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100008e8, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 316 | 0x477500 | *((unique, 0x100008e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e8, 8), (const, 0x0, 4) | exact |
| 317 | 0x477504 | (ram, 0x325eb0, 8)((unique, 0x10000918, 8), (unique, 0x10000920, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000918, 8), (unique, 0x10000920, 8) | inferred |
| 318 | 0x477504 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x341, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x341, 4) | inferred |
| 319 | 0x477504 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x341, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x341, 4) | inferred |
| 320 | 0x477504 | (unique, 0x10000259, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000259, 8) | (const, 0x856ffd, 8) | inferred |
| 321 | 0x477504 | (unique, 0x10000918, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000259, 8) | inferred |
| 322 | 0x477504 | (unique, 0x10000920, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000920, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 323 | 0x477508 | branch((ram, 0x477538, 1)) |  | (ram, 0x477538, 1) | inferred |
| 324 | 0x47750c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x47750c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 326 | 0x477510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x477510 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 328 | 0x477510 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f9, 8), (const, 0x320, 8) | inferred |
| 329 | 0x477514 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x477518 | if ((register, 0x101, 1)) goto (ram, 0x477538, 1) |  | (ram, 0x477538, 1), (register, 0x101, 1) | inferred |
| 331 | 0x47751c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 332 | 0x47751c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 333 | 0x47751c | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 334 | 0x47751c | (unique, 0x23700, 8) = ptradd((unique, 0x10000509, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000509, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 335 | 0x477520 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000964, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000964, 8) | inferred |
| 336 | 0x477520 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4e8, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4e8, 4) | inferred |
| 337 | 0x477520 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4e8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4e8, 4) | inferred |
| 338 | 0x477520 | (unique, 0x10000964, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000964, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 339 | 0x477524 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 340 | 0x47752c | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 341 | 0x477530 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 342 | 0x477530 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 343 | 0x477530 | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 344 | 0x477534 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 345 | 0x477534 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 346 | 0x477534 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4fd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4fd, 4) | inferred |
| 347 | 0x477534 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x4ff, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x4ff, 4) | inferred |
| 348 | 0x477534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4fd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4fd, 4) | inferred |
| 349 | 0x477534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4ff, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4ff, 4) | inferred |
| 350 | 0x477534 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 351 | 0x477534 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 352 | 0x477538 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (unique, 0x100006b2, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 353 | 0x477538 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (unique, 0x100006ba, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 354 | 0x477538 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x477538 | (register, 0x40c0, 8) = ptrsub((unique, 0x10000529, 8), (const, 0xa4, 8)) | (register, 0x40c0, 8) | (unique, 0x10000529, 8), (const, 0xa4, 8) | inferred |
| 356 | 0x47753c | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 357 | 0x47753c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xb7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xb7, 4) | inferred |
| 358 | 0x47753c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 359 | 0x477544 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 360 | 0x477544 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xba, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xba, 4) | inferred |
| 361 | 0x477544 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xba, 4) | inferred |
| 362 | 0x47754c | (ram, 0x327460, 8)((const, 0x0, 1)) |  | (ram, 0x327460, 8), (const, 0x0, 1) | inferred |
| 363 | 0x47754c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xbe, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xbe, 4) | inferred |
| 364 | 0x47754c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbe, 4) | inferred |
| 365 | 0x477554 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 366 | 0x477554 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xc1, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xc1, 4) | inferred |
| 367 | 0x477554 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc1, 4) | inferred |
| 368 | 0x477560 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 369 | 0x477560 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xc7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xc7, 4) | inferred |
| 370 | 0x477560 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc7, 4) | inferred |
| 371 | 0x477568 | (ram, 0x32a750, 8)((const, 0x0, 1)) |  | (ram, 0x32a750, 8), (const, 0x0, 1) | inferred |
| 372 | 0x477568 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xcb, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xcb, 4) | inferred |
| 373 | 0x477568 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcb, 4) | inferred |
| 374 | 0x477570 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 375 | 0x477570 | (unique, 0x1000098c, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000098c, 8) | (register, 0x40c0, 8) | inferred |
| 376 | 0x477578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 377 | 0x477584 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 378 | 0x477588 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 379 | 0x477590 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 380 | 0x477590 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 381 | 0x477590 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xf1, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xf1, 4) | inferred |
| 382 | 0x477590 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf1, 4) | inferred |
| 383 | 0x477594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 384 | 0x477598 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 385 | 0x477598 | (unique, 0x10000994, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000994, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 386 | 0x477598 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xfa, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xfa, 4) | inferred |
| 387 | 0x477598 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfa, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfa, 4) | inferred |
| 388 | 0x477598 | (register, 0x4000, 4) = cast((unique, 0x10000994, 4)) | (register, 0x4000, 4) | (unique, 0x10000994, 4) | inferred |
| 389 | 0x47759c | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 390 | 0x4775a0 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 8)) | (register, 0x5000, 16) | (const, 0x3f800000, 8) | inferred |
| 391 | 0x4775a4 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 392 | 0x4775a4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000998, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000998, 16) | inferred |
| 393 | 0x4775a4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x104, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x104, 4) | inferred |
| 394 | 0x4775a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x104, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x104, 4) | inferred |
| 395 | 0x4775a4 | (unique, 0x10000998, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000998, 16) | (register, 0x5000, 16) | inferred |
| 396 | 0x4775a8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x4775a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 398 | 0x4775b0 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 399 | 0x4775b0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x10e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x10e, 4) | inferred |
| 400 | 0x4775b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10e, 4) | inferred |
| 401 | 0x4775b4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 402 | 0x4775b4 | if ((unique, 0x177b00, 1)) goto (ram, 0x4775b8, 1) |  | (ram, 0x4775b8, 1), (unique, 0x177b00, 1) | inferred |
| 403 | 0x4775b4 | (unique, 0x100008f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008f8, 4) | (register, 0x5000, 4) | inferred |
| 404 | 0x4775b4 | (unique, 0x100008fc, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008fc, 4) | (register, 0x5100, 4) | inferred |
| 405 | 0x4775b8 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (unique, 0x10000232, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x10000232, 4) | inferred |
| 406 | 0x4775b8 | (unique, 0x10000232, 4) = phi((unique, 0x100008f8, 4), (unique, 0x100008fc, 4)) | (unique, 0x10000232, 4) | (unique, 0x100008f8, 4), (unique, 0x100008fc, 4) | inferred |
| 407 | 0x4775c0 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 408 | 0x4775c0 | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 409 | 0x4775c4 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 410 | 0x4775c4 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 411 | 0x4775c4 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 412 | 0x4775c8 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 413 | 0x4775c8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009a8, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009a8, 16) | inferred |
| 414 | 0x4775c8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x12e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x12e, 4) | inferred |
| 415 | 0x4775c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12e, 4) | inferred |
| 416 | 0x4775c8 | (unique, 0x100009a8, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009a8, 16) | (register, 0x5000, 16) | inferred |
| 417 | 0x4775cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 418 | 0x4775cc | (unique, 0x10000551, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000551, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 419 | 0x4775cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000551, 8), (const, 0x324, 8) | inferred |
| 420 | 0x4775d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 421 | 0x4775d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4775f4, 1) |  | (ram, 0x4775f4, 1), (unique, 0x31500, 1) | inferred |
| 422 | 0x4775e0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 423 | 0x4775e0 | (register, 0x5000, 16) = int_zext((unique, 0x100009ec, 4)) | (register, 0x5000, 16) | (unique, 0x100009ec, 4) | inferred |
| 424 | 0x4775e0 | (unique, 0x100009ec, 4) = cast((register, 0x5000, 4)) | (unique, 0x100009ec, 4) | (register, 0x5000, 4) | inferred |
| 425 | 0x4775e4 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 426 | 0x4775e4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009f0, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009f0, 16) | inferred |
| 427 | 0x4775e4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x143, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x143, 4) | inferred |
| 428 | 0x4775e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x143, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x143, 4) | inferred |
| 429 | 0x4775e4 | (unique, 0x100009f0, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009f0, 16) | (register, 0x5000, 16) | inferred |
| 430 | 0x4775e8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 431 | 0x4775e8 | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 432 | 0x4775e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000561, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000561, 8), (const, 0xc, 8) | inferred |
| 433 | 0x4775ec | (register, 0x5160, 4) = copy((const, 0x40000000, 4)) | (register, 0x5160, 4) | (const, 0x40000000, 4) | inferred |
| 434 | 0x4775f0 | branch((ram, 0x477688, 1)) |  | (ram, 0x477688, 1) | inferred |
| 435 | 0x4775f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x4775f4 | (register, 0x5000, 16) = int_zext((unique, 0x100009b8, 4)) | (register, 0x5000, 16) | (unique, 0x100009b8, 4) | inferred |
| 437 | 0x4775f4 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 438 | 0x4775f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000571, 8), (const, 0x8, 8) | inferred |
| 439 | 0x4775f4 | (unique, 0x100009b8, 4) = cast((register, 0x5000, 4)) | (unique, 0x100009b8, 4) | (register, 0x5000, 4) | inferred |
| 440 | 0x4775f8 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 441 | 0x4775f8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009bc, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009bc, 16) | inferred |
| 442 | 0x4775f8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x24a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x24a, 4) | inferred |
| 443 | 0x4775f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24a, 4) | inferred |
| 444 | 0x4775f8 | (unique, 0x100009bc, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009bc, 16) | (register, 0x5000, 16) | inferred |
| 445 | 0x4775fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000589, 8) | exact |
| 446 | 0x4775fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 447 | 0x4775fc | (unique, 0x10000589, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x477600 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x477600 | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 450 | 0x477600 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000591, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0xc, 8) | inferred |
| 451 | 0x477608 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x100009cc, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 452 | 0x477608 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x259, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x259, 4) | inferred |
| 453 | 0x477608 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x259, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x259, 4) | inferred |
| 454 | 0x477608 | (unique, 0x100009cc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009cc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 455 | 0x47760c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 456 | 0x477614 | (register, 0x5160, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5160, 4) | (unique, 0x7cb00, 4) | inferred |
| 457 | 0x477618 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 458 | 0x477618 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x265, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x265, 4) | inferred |
| 459 | 0x477618 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x265, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x265, 4) | inferred |
| 460 | 0x47761c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x47761c | (unique, 0x100005a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 462 | 0x47761c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a1, 8), (const, 0x4, 8) | inferred |
| 463 | 0x477620 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x477620 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 465 | 0x477620 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b1, 8), (const, 0xc, 8) | inferred |
| 466 | 0x477624 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 467 | 0x477628 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51a0, 4) | inferred |
| 468 | 0x47762c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 469 | 0x477630 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x477634 | if ((register, 0x100, 1)) goto (ram, 0x477688, 1) |  | (ram, 0x477688, 1), (register, 0x100, 1) | inferred |
| 471 | 0x477640 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3f7ae148, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3f7ae148, 4) | inferred |
| 472 | 0x477640 | (register, 0x5100, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 473 | 0x477640 | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 474 | 0x477640 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 475 | 0x477640 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 476 | 0x477640 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 477 | 0x477644 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 478 | 0x477644 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 479 | 0x477644 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 480 | 0x477648 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 481 | 0x477648 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100009d4, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100009d4, 16) | inferred |
| 482 | 0x477648 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x29f, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x29f, 4) | inferred |
| 483 | 0x477648 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29f, 4) | inferred |
| 484 | 0x477648 | (unique, 0x100009d4, 16) = cast((register, 0x5000, 16)) | (unique, 0x100009d4, 16) | (register, 0x5000, 16) | inferred |
| 485 | 0x47764c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005c9, 8) | exact |
| 486 | 0x47764c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 487 | 0x47764c | (unique, 0x100005c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x477650 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x477650 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 490 | 0x477650 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0xc, 8) | inferred |
| 491 | 0x477658 | (register, 0x4000, 2) = (ram, 0x32eb70, 8)((register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x100009e4, 8)) | (register, 0x4000, 2) | (ram, 0x32eb70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 492 | 0x477658 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2ae, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2ae, 4) | inferred |
| 493 | 0x477658 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ae, 4) | inferred |
| 494 | 0x477658 | (unique, 0x100009e4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009e4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 495 | 0x47765c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 496 | 0x477664 | (register, 0x5160, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5160, 4) | (unique, 0x7cb00, 4) | inferred |
| 497 | 0x477668 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 498 | 0x477668 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2ba, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2ba, 4) | inferred |
| 499 | 0x477668 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ba, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x477174\n0x4771e8"]
    BB1["Block 1\n0x47775c\n0x47777c"]
    BB2["Block 2\n0x4771ec\n0x477208"]
    BB3["Block 3\n0x4774a8\n0x4774f0"]
    BB4["Block 4\n0x4774f4\n0x477508"]
    BB5["Block 5\n0x477230\n0x47727c"]
    BB6["Block 6\n0x477344\n0x477394"]
    BB7["Block 7\n0x477398\n0x477488"]
    BB8["Block 8\n0x4772e0\n0x477324"]
    BB9["Block 9\n0x47750c\n0x477518"]
    BB10["Block 10\n0x477328\n0x477338"]
    BB11["Block 11\n0x47751c\n0x477530"]
    BB12["Block 12\n0x477530\n0x477530"]
    BB13["Block 13\n0x477530\n0x477534"]
    BB14["Block 14\n0x47728c\n0x4772d0"]
    BB15["Block 15\n0x47727c\n0x47727c"]
    BB16["Block 16\n0x4772d4\n0x4772dc"]
    BB17["Block 17\n0x47720c\n0x477220"]
    BB18["Block 18\n0x477224\n0x47722c"]
    BB19["Block 19\n0x47748c\n0x4774a4"]
    BB20["Block 20\n0x477538\n0x4775b4"]
    BB21["Block 21\n0x4775b4\n0x4775b4"]
    BB22["Block 22\n0x4775b8\n0x4775d0"]
    BB23["Block 23\n0x4775f4\n0x477634"]
    BB24["Block 24\n0x477640\n0x477684"]
    BB25["Block 25\n0x4775d4\n0x4775f0"]
    BB26["Block 26\n0x477688\n0x47773c"]
    BB27["Block 27\n0x477754\n0x477758"]
    BB28["Block 28\n0x477740\n0x477750"]
    BB29["Block 29\n0x47775c\n0x47777c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB29
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB20
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB20
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477174 | 0x4771e8 | 0 | 2 |
| 1 | 0x47775c | 0x47777c | 1 | 0 |
| 2 | 0x4771ec | 0x477208 | 1 | 7 |
| 3 | 0x4774a8 | 0x4774f0 | 1 | 2 |
| 4 | 0x4774f4 | 0x477508 | 1 | 1 |
| 5 | 0x477230 | 0x47727c | 1 | 1 |
| 6 | 0x477344 | 0x477394 | 1 | 2 |
| 7 | 0x477398 | 0x477488 | 1 | 1 |
| 8 | 0x4772e0 | 0x477324 | 1 | 2 |
| 9 | 0x47750c | 0x477518 | 1 | 2 |
| 10 | 0x477328 | 0x477338 | 1 | 1 |
| 11 | 0x47751c | 0x477530 | 2 | 2 |
| 12 | 0x477530 | 0x477530 | 1 | 1 |
| 13 | 0x477530 | 0x477534 | 2 | 1 |
| 14 | 0x47728c | 0x4772d0 | 1 | 1 |
| 15 | 0x47727c | 0x47727c | 2 | 2 |
| 16 | 0x4772d4 | 0x4772dc | 1 | 1 |
| 17 | 0x47720c | 0x477220 | 1 | 2 |
| 18 | 0x477224 | 0x47722c | 1 | 1 |
| 19 | 0x47748c | 0x4774a4 | 2 | 1 |
| 20 | 0x477538 | 0x4775b4 | 10 | 2 |
| 21 | 0x4775b4 | 0x4775b4 | 1 | 1 |
| 22 | 0x4775b8 | 0x4775d0 | 2 | 2 |
| 23 | 0x4775f4 | 0x477634 | 1 | 2 |
| 24 | 0x477640 | 0x477684 | 2 | 2 |
| 25 | 0x4775d4 | 0x4775f0 | 1 | 1 |
| 26 | 0x477688 | 0x47773c | 3 | 2 |
| 27 | 0x477754 | 0x477758 | 1 | 1 |
| 28 | 0x477740 | 0x477750 | 1 | 1 |
| 29 | 0x47775c | 0x47777c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x477174\n0x4771eb"]
    BB1["Block 1\n0x4771ec\n0x4771f7"]
    BB2["Block 2\n0x4771f8\n0x477207"]
    BB3["Block 3\n0x477208\n0x47720b"]
    BB4["Block 4\n0x47720c\n0x477223"]
    BB5["Block 5\n0x477224\n0x47722f"]
    BB6["Block 6\n0x477230\n0x47727f"]
    BB7["Block 7\n0x477280\n0x477283"]
    BB8["Block 8\n0x477284\n0x47728b"]
    BB9["Block 9\n0x47728c\n0x4772d3"]
    BB10["Block 10\n0x4772d4\n0x4772df"]
    BB11["Block 11\n0x4772e0\n0x477327"]
    BB12["Block 12\n0x477328\n0x47733f"]
    BB13["Block 13\n0x477340\n0x477343"]
    BB14["Block 14\n0x477344\n0x477397"]
    BB15["Block 15\n0x477398\n0x47748b"]
    BB16["Block 16\n0x47748c\n0x4774a7"]
    BB17["Block 17\n0x4774a8\n0x4774f3"]
    BB18["Block 18\n0x4774f4\n0x47750b"]
    BB19["Block 19\n0x47750c\n0x47751b"]
    BB20["Block 20\n0x47751c\n0x477537"]
    BB21["Block 21\n0x477538\n0x4775d3"]
    BB22["Block 22\n0x4775d4\n0x4775f3"]
    BB23["Block 23\n0x4775f4\n0x477637"]
    BB24["Block 24\n0x477638\n0x47763f"]
    BB25["Block 25\n0x477640\n0x477687"]
    BB26["Block 26\n0x477688\n0x47773f"]
    BB27["Block 27\n0x477740\n0x477753"]
    BB28["Block 28\n0x477754\n0x47775b"]
    BB29["Block 29\n0x47775c\n0x47777f"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"UNCONDITIONAL JUMP"| BB21
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477174 | 0x4771eb | 30 |
| 1 | 0x4771ec | 0x4771f7 | 3 |
| 2 | 0x4771f8 | 0x477207 | 4 |
| 3 | 0x477208 | 0x47720b | 1 |
| 4 | 0x47720c | 0x477223 | 6 |
| 5 | 0x477224 | 0x47722f | 3 |
| 6 | 0x477230 | 0x47727f | 20 |
| 7 | 0x477280 | 0x477283 | 1 |
| 8 | 0x477284 | 0x47728b | 2 |
| 9 | 0x47728c | 0x4772d3 | 18 |
| 10 | 0x4772d4 | 0x4772df | 3 |
| 11 | 0x4772e0 | 0x477327 | 18 |
| 12 | 0x477328 | 0x47733f | 6 |
| 13 | 0x477340 | 0x477343 | 1 |
| 14 | 0x477344 | 0x477397 | 21 |
| 15 | 0x477398 | 0x47748b | 61 |
| 16 | 0x47748c | 0x4774a7 | 7 |
| 17 | 0x4774a8 | 0x4774f3 | 19 |
| 18 | 0x4774f4 | 0x47750b | 6 |
| 19 | 0x47750c | 0x47751b | 4 |
| 20 | 0x47751c | 0x477537 | 7 |
| 21 | 0x477538 | 0x4775d3 | 39 |
| 22 | 0x4775d4 | 0x4775f3 | 8 |
| 23 | 0x4775f4 | 0x477637 | 17 |
| 24 | 0x477638 | 0x47763f | 2 |
| 25 | 0x477640 | 0x477687 | 18 |
| 26 | 0x477688 | 0x47773f | 46 |
| 27 | 0x477740 | 0x477753 | 5 |
| 28 | 0x477754 | 0x47775b | 2 |
| 29 | 0x47775c | 0x47777f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 2 | 14 |
| 2 | 15 |
| 15 | 16 |
| 2 | 17 |
| 17 | 18 |
| 2 | 19 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 17, 14, 8, 6, 5, 3, 20 | out_edges=7 |
| jump_table_candidate | 2 | 0x477208 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| global_write | addr: (unique, 0x1000097c, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| global_write | addr: (unique, 0x10000880, 8) |
| global_write | addr: (unique, 0x10000888, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000974, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000890, 8) |
| global_write | addr: (unique, 0x10000898, 8) |
| global_write | addr: (unique, 0x10000958, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000940, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessMidScreenStyle["ProcessMidScreenStyle"]
    Process_caller["Process"]
    Process_caller --> ProcessMidScreenStyle
    GetGxtStringLength_callee["GetGxtStringLength"]
    ProcessMidScreenStyle -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    ProcessMidScreenStyle -->|"call"| GetGxtStringLength_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    ProcessMidScreenStyle -->|"call"| IsReleased_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessMidScreenStyle -->|"call"| memcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ProcessMidScreenStyle -->|"call"| AsciiToGxtChar_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ProcessMidScreenStyle -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    None_callee[""]
    ProcessMidScreenStyle -->|"call"| None_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ProcessMidScreenStyle -->|"call"| AsciiToGxtChar_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    ProcessMidScreenStyle -->|"call"| GetGxtStringLength_callee
    SetProportional_callee["SetProportional"]
    ProcessMidScreenStyle -->|"call"| SetProportional_callee
    SetOrientation_callee["SetOrientation"]
    ProcessMidScreenStyle -->|"call"| SetOrientation_callee
    SetJustify_callee["SetJustify"]
    ProcessMidScreenStyle -->|"call"| SetJustify_callee
    SetFontStyle_callee["SetFontStyle"]
    ProcessMidScreenStyle -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    ProcessMidScreenStyle -->|"call"| SetBackground_callee
    SetDropShadowPosition_callee["SetDropShadowPosition"]
    ProcessMidScreenStyle -->|"call"| SetDropShadowPosition_callee
    CRGBA_callee["CRGBA"]
    ProcessMidScreenStyle -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    ProcessMidScreenStyle -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    ProcessMidScreenStyle -->|"call"| SetScale_callee
    GetHeight_callee["GetHeight"]
    ProcessMidScreenStyle -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    ProcessMidScreenStyle -->|"call"| SetScale_callee
    SetWrapx_callee["SetWrapx"]
    ProcessMidScreenStyle -->|"call"| SetWrapx_callee
    SetWrapx_callee["SetWrapx"]
    ProcessMidScreenStyle -->|"call"| SetWrapx_callee
    GetNumberLines_callee["GetNumberLines"]
    ProcessMidScreenStyle -->|"call"| GetNumberLines_callee
    GetHeight_callee["GetHeight"]
    ProcessMidScreenStyle -->|"call"| GetHeight_callee
    SetScale_callee["SetScale"]
    ProcessMidScreenStyle -->|"call"| SetScale_callee
    GetNumberLines_callee["GetNumberLines"]
    ProcessMidScreenStyle -->|"call"| GetNumberLines_callee
    GetHeight_callee["GetHeight"]
    ProcessMidScreenStyle -->|"call"| GetHeight_callee
    GetHeight_callee["GetHeight"]
    ProcessMidScreenStyle -->|"call"| GetHeight_callee
    CRGBA_callee["CRGBA"]
    ProcessMidScreenStyle -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    ProcessMidScreenStyle -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    ProcessMidScreenStyle -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    ProcessMidScreenStyle -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    ProcessMidScreenStyle -->|"call"| DrawRect_callee
    RenderStat_callee["RenderStat"]
    ProcessMidScreenStyle -->|"call"| RenderStat_callee
    PrintString_callee["PrintString"]
    ProcessMidScreenStyle -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWidgetHelpText` | `0x476bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x4771e0` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477218` | No | Yes | GetGxtStringLength |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47725c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47726c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4772b4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4772c4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x477318` | No | No |  |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x477320` | No | Yes | IsReleased |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x477370` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x477380` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4773b0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4773c4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4773d8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x4773ec` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x477404` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x47741c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x477434` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x47744c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x477464` | No | Yes | memcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x477474` | No | Yes | AsciiToGxtChar |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x4774a0` | No | Yes | ReportFrontendAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4774d0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4774e0` | No | No |  |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x477504` | No | Yes | AsciiToGxtChar |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x477520` | No | Yes | GetGxtStringLength |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47753c` | No | Yes | SetProportional |
| `SetOrientation` | `CFont` | `0x32f160` | `0x477544` | No | Yes | SetOrientation |
| `SetJustify` | `CFont` | `0x327460` | `0x47754c` | No | Yes | SetJustify |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x477554` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x477560` | No | Yes | SetBackground |
| `SetDropShadowPosition` | `CFont` | `0x32a750` | `0x477568` | No | Yes | SetDropShadowPosition |
| `CRGBA` | `CRGBA` | `0x327980` | `0x477590` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x477598` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x4775a4` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4775b0` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x4775c8` | No | Yes | SetScale |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4775e4` | No | Yes | SetWrapx |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4775f8` | No | Yes | SetWrapx |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x477608` | No | Yes | GetNumberLines |
| `GetHeight` | `CFont` | `0x32deb0` | `0x477618` | No | Yes | GetHeight |
| `SetScale` | `CFont` | `0x320440` | `0x477648` | No | Yes | SetScale |
| `GetNumberLines` | `CFont` | `0x32eb70` | `0x477658` | No | Yes | GetNumberLines |
| `GetHeight` | `CFont` | `0x32deb0` | `0x477668` | No | Yes | GetHeight |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47768c` | No | Yes | GetHeight |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4776b8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4776d4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4776f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x477714` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47772c` | No | Yes | DrawRect |
| `RenderStat` | `CWidgetHelpText` | `0x477780` | `0x47774c` | No | No |  |
| `PrintString` | `CFont` | `0x329bc0` | `0x477758` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8b0` | — | — | INDIRECTION | No | Yes |
| `0x8ab740` | — | — | DATA | No | Yes |
| `0x476c24` | CWidgetHelpText::Process | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
