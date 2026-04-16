# Function: `DrawMessages`

> **Qualified Name:** `CDarkel::DrawMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8a24` |
| **Signature** | `void DrawMessages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 317 |
| **Body Range** | `0x4c8a24` .. `0x4c8f17` |

## Function Metadata

**Comment:**

darkel.cpp:229
DWARF DIE: 538059
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c8a24
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void DrawMessages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddBigMessage @ 0x327140 | CMessages
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: GetRGBA @ 0x324270 | CHudColours
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * TYPE: float | float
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
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 */

/* darkel.cpp:229
   DWARF DIE: 538059
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDarkel::DrawMessages(void)

{
  uint uVar1;
  GxtChar *pGVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1[8] auStack_a8 [8];
  CRGBA aCStack_a0 [2];
  CRGBA aCStack_98 [2];
  CRGBA aCStack_90 [2];
  CRGBA aCStack_88 [2];
  CRect local_80;
  CRGBA aCStack_28 [2];
  
                    /* Unresolved local var: UInt32 TimeExpired@[???] */
  if (Status != 4) {
    if (Status == 2) {
      if (!bStandardSoundAndMessages) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (0x270 < CTimer::m_snTimeInMilliseconds - TimeOfFrenzyStart >> 3) {
        return;
      }
      pGVar2 = CText::Get(&TheText,"KILLPA");
      CMessages::AddBigMessage(pGVar2,3000,0);
      return;
    }
    if (Status != 1) {
      return;
    }
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidget * pWidget@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar1 = CTimer::m_snTimeInMilliseconds - TimeOfFrenzyStart;
  if (bStandardSoundAndMessages) {
    if ((uVar1 < 3000) || (0x55e < uVar1 >> 3)) goto LAB_004c8b50;
  }
  else if (0x7c < uVar1 >> 6) goto LAB_004c8b50;
  if (pStartMessage != (GxtChar *)0x0) {
    CMessages::AddBigMessage(pStartMessage,3000,0);
  }
LAB_004c8b50:
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (((CTouchInterface::m_pWidgets[0xb0] != (CWidget *)0x0) && (CHud::bDrawingVitalStats == '\0'))
     && (0 < TimeLimit)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fTop@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: CRect RectCell@[???]
                       Unresolved local var: float fPadding@[???]
                       Unresolved local var: UInt32 TimeLeft@[???]
                       Unresolved local var: CRect RectScreen@[???]
                       Begin: inline CRect GetScreenRect(CWidget * this) */
    fVar4 = (CTouchInterface::m_pWidgets[0xb0]->m_RectScreen).left;
    fVar7 = (CTouchInterface::m_pWidgets[0xb0]->m_RectScreen).right;
    fVar5 = (CTouchInterface::m_pWidgets[0xb0]->m_RectScreen).bottom;
                    /* Begin: inline float Height(CRect * this) */
    fVar6 = (ABS((CTouchInterface::m_pWidgets[0xb0]->m_RectScreen).top - fVar5) + -2.0) / 3.0;
    local_80.left = fVar4;
    local_80.top = fVar5 + fVar6;
    local_80.right = fVar7;
    local_80.bottom = fVar5;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_28,'\0','\0','\0',0x80);
    CRGBA::CRGBA(aCStack_88,'\0','\0','\0',0x80);
    CRGBA::CRGBA(aCStack_90,'\0','\0','\0',0xff);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_80,aCStack_28,aCStack_88,aCStack_90,aCStack_98);
    local_80.bottom = fVar5 + fVar6 + 1.0;
    local_80.top = fVar5 + fVar6 * 2.0 + 1.0;
    local_80.left = fVar4;
    local_80.right = fVar7;
    CRGBA::CRGBA(aCStack_28,'\0','\0','\0',0x80);
    CRGBA::CRGBA(aCStack_88,'\0','\0','\0',0x80);
    CRGBA::CRGBA(aCStack_90,'\0','\0','\0',0xff);
    CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_80,aCStack_28,aCStack_88,aCStack_90,aCStack_98);
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetFontStyle('\x02');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\0');
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
    CRGBA::CRGBA(aCStack_a0,'\0','\0','\0',0xff);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_a0,0));
    CHudColours::GetRGBA(&HudColour,'\x05');
    CFont::SetColor((RwRGBA)SUB84(auStack_a8,0));
    CFont::SetScale((float)(float16)ZEXT416((uint)(fVar6 * 0.0325)));
    CFont::SetOrientation('\x01');
                    /* Begin: inline float Width(CRect * this) */
    fVar9 = ABS(fVar7 - fVar4) * 0.03;
    fVar8 = fVar5 + fVar6 * 0.5;
    fVar3 = CFont::GetHeight(false);
    pGVar2 = CText::Get(&TheText,"RAC_TIM");
    CFont::PrintString(fVar4 + fVar9,fVar8 - fVar3 * 0.5,pGVar2);
    CFont::SetOrientation('\x02');
    uVar1 = (TimeOfFrenzyStart - CTimer::m_snTimeInMilliseconds) + TimeLimit;
    sprintf(gString,"%d:%02d",uVar1 / 60000,(uVar1 % 60000) / 1000);
    AsciiToGxtChar((Char *)gString,gGxtString);
    if ((4000 < uVar1) || (((byte)CTimer::m_FrameCounter & 1) != 0)) {
      fVar3 = CFont::GetHeight(false);
      CFont::PrintString(fVar7 - fVar9,fVar8 + fVar3 * -0.5,gGxtString);
    }
    CFont::SetOrientation('\x01');
    fVar5 = fVar6 * 0.5 + fVar5 + fVar6 + 1.0;
    fVar3 = CFont::GetHeight(false);
    pGVar2 = CText::Get(&TheText,"COOPKIL");
    CFont::PrintString(fVar4 + fVar9,fVar5 - fVar3 * 0.5,pGVar2);
    CFont::SetOrientation('\x02');
    sprintf(gString,"%d",KillsNeeded & (KillsNeeded >> 0x1f ^ 0xffffffffU));
    AsciiToGxtChar((Char *)gString,gGxtString);
    fVar3 = CFont::GetHeight(false);
    CFont::PrintString(fVar7 - fVar9,fVar5 - fVar3 * 0.5,gGxtString);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 1 | `0x4c8a58` | **CBRANCH** | `` | `(ram, 0x4c8a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c8a5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 3 | `0x4c8a60` | **CBRANCH** | `` | `(ram, 0x4c8ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c8a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 5 | `0x4c8a68` | **CBRANCH** | `` | `(ram, 0x4c8ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c8a90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa812a4, 4)` | Integer subtraction |
| 7 | `0x4c8a94` | **CBRANCH** | `` | `(ram, 0x4c8b28, 1), (ram, 0xa81f40, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c8a98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer less-than (<) |
| 9 | `0x4c8a9c` | **CBRANCH** | `` | `(ram, 0x4c8b50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c8aa0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x4c8aa8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x55e, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x4c8aa8` | **CBRANCH** | `` | `(ram, 0x4c8b34, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4c8abc` | **CBRANCH** | `` | `(ram, 0x4c8ef4, 1), (unique, 0x100003e6, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c8abc` | **BOOL_NEGATE** | `(unique, 0x100003e6, 1)` | `(ram, 0xa81f40, 1)` | Boolean NOT (logical negation) |
| 15 | `0x4c8ad8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xa812a4, 4)` | Integer subtraction |
| 16 | `0x4c8adc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x4c8ae4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x270, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x4c8ae4` | **CBRANCH** | `` | `(ram, 0x4c8ef4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c8af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100002ac, 8), (unique, 0x1000026c, 8)` | Direct function call |
| 20 | `0x4c8af8` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c8af8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c8af8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c8af8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c8af8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c8af8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c8af8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c8af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c8af8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c8af8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c8af8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c8af8` | **COPY** | `(unique, 0x1000026c, 8)` | `(const, 0x840288, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c8af8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c8b24` | **CALL** | `` | `(ram, 0x327140, 8), (register, 0x4000, 8), (const, 0xbb8, 4), (const,...` | Direct function call |
| 34 | `0x4c8b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x4c8b24` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c8b24` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 37 | `0x4c8b24` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c8b24` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 39 | `0x4c8b24` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c8b24` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 41 | `0x4c8b24` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c8b24` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 43 | `0x4c8b24` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4c8b24` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 45 | `0x4c8b24` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c8b24` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 47 | `0x4c8b24` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c8b24` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 49 | `0x4c8b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c8b24` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x4c8b24` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4c8b24` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 53 | `0x4c8b24` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c8b24` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 55 | `0x4c8b24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c8b24` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 57 | `0x4c8b28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79a00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x4c8b30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7c, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 59 | `0x4c8b30` | **CBRANCH** | `` | `(ram, 0x4c8b50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4c8b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa812b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x4c8b40` | **CBRANCH** | `` | `(ram, 0x4c8b50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4c8b4c` | **CALL** | `` | `(ram, 0x327140, 8), (ram, 0xa812b8, 8), (const, 0xbb8, 4), (const, 0x...` | Direct function call |
| 63 | `0x4c8b4c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4c8b4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4c8b50` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4c8b5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2590, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x4c8b5c` | **CBRANCH** | `` | `(ram, 0x4c8ef4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4c8b6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x4c8b6c` | **CBRANCH** | `` | `(ram, 0x4c8ef4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4c8b80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa8129c, 4)` | Signed integer less-than (<) |
| 90 | `0x4c8b80` | **CBRANCH** | `` | `(ram, 0x4c8ef4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4c8b84` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8)` | Load value from memory address |
| 92 | `0x4c8b84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x4c8b84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9d2590, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4c8b84` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c8b84` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(ram, 0x9d2590, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c8b84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c8b88` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 98 | `0x4c8b88` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 99 | `0x4c8b88` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(ram, 0x9d2590, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4c8b88` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(ram, 0x9d2590, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4c8b88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4c8b88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000314, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4c8b94` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4c8b98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 105 | `0x4c8b9c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 106 | `0x4c8ba0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 107 | `0x4c8ba4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 108 | `0x4c8ba8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point addition |
| 109 | `0x4c8bc4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 110 | `0x4c8bc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100003e9, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c8bc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100003f1, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4c8bc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100003f5, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4c8bc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100003fd, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4c8bc4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4c8bc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4c8bc4` | **COPY** | `(unique, 0x100003e9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 126 | `0x4c8bc4` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 127 | `0x4c8bc4` | **COPY** | `(unique, 0x100003f5, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 128 | `0x4c8bc4` | **COPY** | `(unique, 0x100003fd, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 129 | `0x4c8bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4c8bdc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 131 | `0x4c8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4c8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4c8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c8bdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4c8bdc` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4c8bdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4c8be0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4c8bf4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 148 | `0x4c8bf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c8bf4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4c8bf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4c8bf4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4c8bf4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4c8bf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4c8bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4c8c0c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 165 | `0x4c8c0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4c8c0c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4c8c0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4c8c0c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4c8c0c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4c8c0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4c8c10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4c8c14` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4c8c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4c8c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4c8c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4c8c24` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 186 | `0x4c8c24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4c8c24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4c8c24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4c8c24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4c8c24` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4c8c24` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4c8c24` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4c8c24` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4c8c24` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4c8c24` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4c8c24` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4c8c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4c8c24` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4c8c24` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4c8c24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4c8c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 202 | `0x4c8c30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x4c8c34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 204 | `0x4c8c38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 205 | `0x4c8c3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4c8c58` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 207 | `0x4c8c58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100003ed, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4c8c58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4c8c58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100003f9, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4c8c58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5020, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4c8c58` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4c8c58` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4c8c58` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4c8c58` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4c8c58` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4c8c58` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4c8c58` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4c8c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4c8c58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4c8c58` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4c8c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4c8c58` | **COPY** | `(unique, 0x100003ed, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 223 | `0x4c8c58` | **COPY** | `(unique, 0x100003f9, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 224 | `0x4c8c5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4c8c70` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 226 | `0x4c8c70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4c8c70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4c8c70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4c8c70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4c8c70` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4c8c70` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4c8c70` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4c8c70` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4c8c70` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4c8c70` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4c8c70` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4c8c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4c8c70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4c8c70` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4c8c70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4c8c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4c8c88` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 243 | `0x4c8c88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4c8c88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4c8c88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4c8c88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4c8c88` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4c8c88` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4c8c88` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4c8c88` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4c8c88` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4c8c88` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4c8c88` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4c8c88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4c8c88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4c8c88` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4c8c88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4c8c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4c8ca0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 260 | `0x4c8ca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4c8ca0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4c8ca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4c8ca0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4c8ca0` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4c8ca0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4c8ca4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4c8ca8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4c8cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4c8cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4c8cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4c8cb8` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 281 | `0x4c8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4c8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4c8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4c8cb8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4c8cb8` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4c8cb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4c8cc4` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 297 | `0x4c8cc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4c8cc4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4c8cc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4c8cc4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4c8cc4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4c8cc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4c8ccc` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 313 | `0x4c8ccc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4c8ccc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4c8ccc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4c8ccc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4c8ccc` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4c8ccc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4c8cd4` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 329 | `0x4c8cd4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4c8cd4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4c8cd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4c8cd4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4c8cd4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4c8cd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4c8cd8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 345 | `0x4c8cdc` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 346 | `0x4c8cdc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000401, 16)` | P-code operation |
| 347 | `0x4c8cdc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4c8cdc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4c8cdc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4c8cdc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4c8cdc` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4c8cdc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4c8cdc` | **CAST** | `(unique, 0x10000401, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 363 | `0x4c8ce4` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 364 | `0x4c8ce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4c8ce4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4c8ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4c8ce4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4c8ce4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4c8ce4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4c8cf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 380 | `0x4c8cf4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000411, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x4c8cf4` | **CAST** | `(unique, 0x10000411, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 382 | `0x4c8cf8` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 383 | `0x4c8cf8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000415, 16)` | P-code operation |
| 384 | `0x4c8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4c8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4c8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4c8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4c8cf8` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4c8cf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4c8cf8` | **CAST** | `(unique, 0x10000415, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 400 | `0x4c8cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4c8d10` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 402 | `0x4c8d10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4c8d10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4c8d10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4c8d10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4c8d10` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4c8d10` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4c8d10` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4c8d10` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4c8d10` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4c8d10` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4c8d10` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4c8d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4c8d10` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4c8d10` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4c8d10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4c8d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4c8d18` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 419 | `0x4c8d18` | **SUBPIECE** | `(unique, 0x10000425, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x4c8d18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4c8d18` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4c8d18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4c8d18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4c8d18` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4c8d18` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4c8d18` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4c8d18` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4c8d18` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4c8d18` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4c8d18` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4c8d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4c8d18` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4c8d18` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4c8d18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4c8d18` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| 436 | `0x4c8d2c` | **CALL** | `` | `(ram, 0x324270, 8), (unique, 0x100002a4, 8), (const, 0x5, 1)` | Direct function call |
| 437 | `0x4c8d2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4c8d2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4c8d2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4c8d2c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4c8d2c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4c8d2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4c8d2c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(const, 0x0, 8), (const, 0xd20e91, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4c8d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4c8d34` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 455 | `0x4c8d34` | **SUBPIECE** | `(unique, 0x10000429, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x4c8d34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4c8d34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4c8d34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4c8d34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4c8d34` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4c8d34` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4c8d34` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4c8d34` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4c8d34` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4c8d34` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4c8d34` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4c8d34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4c8d34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4c8d34` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4c8d34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4c8d34` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| 472 | `0x4c8d40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 473 | `0x4c8d40` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000042d, 4)` | Zero-extend integer to a larger bit-width |
| 474 | `0x4c8d40` | **CAST** | `(unique, 0x1000042d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 475 | `0x4c8d44` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 476 | `0x4c8d44` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000431, 16)` | P-code operation |
| 477 | `0x4c8d44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4c8d44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4c8d44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4c8d44` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4c8d44` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4c8d44` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4c8d44` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4c8d44` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4c8d44` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4c8d44` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4c8d44` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4c8d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4c8d44` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4c8d44` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4c8d44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4c8d44` | **CAST** | `(unique, 0x10000431, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 493 | `0x4c8d4c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 494 | `0x4c8d4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4c8d4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4c8d4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4c8d4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4c8d4c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4c8d4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4c8d58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 510 | `0x4c8d60` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 511 | `0x4c8d64` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5160, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 512 | `0x4c8d68` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 513 | `0x4c8d70` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 514 | `0x4c8d74` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 515 | `0x4c8d78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 516 | `0x4c8d78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4c8d78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4c8d78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4c8d78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4c8d78` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4c8d78` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4c8d78` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4c8d78` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4c8d78` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4c8d78` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4c8d78` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4c8d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4c8d78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4c8d78` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4c8d78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4c8d8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 532 | `0x4c8d8c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 533 | `0x4c8d90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100002b4, 8), (unique, 0x10000254, 8)` | Direct function call |
| 534 | `0x4c8d90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4c8d90` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4c8d90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4c8d90` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4c8d90` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4c8d90` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4c8d90` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4c8d90` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4c8d90` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4c8d90` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4c8d90` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4c8d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4c8d90` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4c8d90` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4c8d90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4c8d90` | **COPY** | `(unique, 0x10000254, 8)` | `(const, 0x83e244, 8)` | Direct copy/assignment of a value |
| 550 | `0x4c8d90` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4c8d9c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 552 | `0x4c8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4c8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4c8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4c8d9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4c8d9c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4c8d9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4c8da4` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 568 | `0x4c8da4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4c8da4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4c8da4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4c8da4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4c8da4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4c8da4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4c8da4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4c8da4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4c8da4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4c8da4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4c8da4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4c8da4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4c8da4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4c8da4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4c8da4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4c8dbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xa812a4, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 584 | `0x4c8dc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa8129c, 4)` | Integer addition |
| 585 | `0x4c8ddc` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (const, 0xea60, 4)` | Unsigned integer remainder / modulo |
| 586 | `0x4c8ddc` | **INT_DIV** | `(register, 0x4010, 4)` | `(unique, 0x23d00, 4), (const, 0xea60, 4)` | Unsigned integer division |
| 587 | `0x4c8df8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000284, 8), (unique, 0x1000025c, 8),...` | Direct function call |
| 588 | `0x4c8df8` | **INT_DIV** | `(register, 0x4018, 4)` | `(unique, 0x55700, 4), (const, 0x3e8, 4)` | Unsigned integer division |
| 589 | `0x4c8df8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4c8df8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4c8df8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4c8df8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4c8df8` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4c8df8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4c8df8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4c8df8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4c8df8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4c8df8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4c8df8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4c8df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4c8df8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4c8df8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4c8df8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4c8df8` | **COPY** | `(unique, 0x1000025c, 8)` | `(const, 0x840278, 8)` | Direct copy/assignment of a value |
| 605 | `0x4c8df8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4c8e08` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000441, 8), (unique, 0x100002d4, 8)` | Direct function call |
| 607 | `0x4c8e08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4c8e08` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4c8e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4c8e08` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4c8e08` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4c8e08` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4c8e08` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4c8e08` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4c8e08` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4c8e08` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4c8e08` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4c8e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4c8e08` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4c8e08` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4c8e08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4c8e08` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4c8e08` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4c8e08` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 625 | `0x4c8e10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xfa0, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 626 | `0x4c8e10` | **CBRANCH** | `` | `(ram, 0x4c8e2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 627 | `0x4c8e20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000024a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 628 | `0x4c8e20` | **CBRANCH** | `` | `(ram, 0x4c8e2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 629 | `0x4c8e20` | **INT_AND** | `(unique, 0x1000024a, 1)` | `(ram, 0xcdc590, 1), (const, 0x1, 1)` | Bitwise AND |
| 630 | `0x4c8e30` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 631 | `0x4c8e34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 632 | `0x4c8e34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4c8e34` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4c8e34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4c8e34` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4c8e34` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4c8e34` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4c8e34` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4c8e34` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4c8e34` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4c8e34` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4c8e34` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4c8e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4c8e34` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4c8e34` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4c8e34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4c8e44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 648 | `0x4c8e44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 649 | `0x4c8e4c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 650 | `0x4c8e4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4c8e4c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4c8e4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4c8e4c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4c8e4c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4c8e4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4c8e4c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4c8e50` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 667 | `0x4c8e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4c8e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4c8e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4c8e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4c8e50` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4c8e54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 683 | `0x4c8e60` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 684 | `0x4c8e64` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 685 | `0x4c8e64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4c8e64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4c8e64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4c8e64` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4c8e64` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4c8e64` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4c8e64` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4c8e64` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4c8e64` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4c8e64` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4c8e64` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4c8e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4c8e64` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4c8e64` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4c8e64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4c8e6c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (register, 0x5140, 4)` | Floating-point addition |
| 701 | `0x4c8e70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 702 | `0x4c8e70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4c8e70` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4c8e70` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4c8e70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4c8e70` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4c8e70` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4c8e70` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4c8e70` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4c8e70` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4c8e70` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4c8e70` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4c8e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4c8e70` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4c8e70` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4c8e70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4c8e84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 718 | `0x4c8e84` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 719 | `0x4c8e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100002bc, 8), (unique, 0x10000264, 8)` | Direct function call |
| 720 | `0x4c8e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4c8e88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4c8e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4c8e88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4c8e88` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4c8e88` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4c8e88` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4c8e88` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4c8e88` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4c8e88` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4c8e88` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4c8e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4c8e88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4c8e88` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4c8e88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4c8e88` | **COPY** | `(unique, 0x10000264, 8)` | `(const, 0x840280, 8)` | Direct copy/assignment of a value |
| 736 | `0x4c8e88` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4c8e94` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5140, 4), (re...` | Direct function call |
| 738 | `0x4c8e94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4c8e94` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4c8e94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4c8e94` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4c8e94` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4c8e94` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4c8e94` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4c8e94` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4c8e94` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4c8e94` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4c8e94` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4c8e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4c8e94` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4c8e94` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4c8e94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4c8e9c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 754 | `0x4c8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4c8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4c8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4c8e9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4c8e9c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4c8e9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4c8ebc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(ram, 0xa81298, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 770 | `0x4c8ebc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 771 | `0x4c8ebc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(ram, 0xa81298, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 772 | `0x4c8ec4` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000294, 8), (unique, 0x1000027c, 8),...` | Direct function call |
| 773 | `0x4c8ec4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4c8ec4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4c8ec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4c8ec4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4c8ec4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4c8ec4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4c8ec4` | **COPY** | `(unique, 0x1000027c, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 789 | `0x4c8ec4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x4c8ed8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000449, 8), (unique, 0x100002dc, 8)` | Direct function call |
| 791 | `0x4c8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4c8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4c8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4c8ed8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4c8ed8` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4c8ed8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4c8ed8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4c8ed8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4c8ed8` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 809 | `0x4c8ee0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 810 | `0x4c8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4c8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4c8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4c8ee0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4c8ee0` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4c8ee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4c8ee4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 826 | `0x4c8ee4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 827 | `0x4c8ef0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5120, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 828 | `0x4c8ef0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4c8ef0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4c8ef0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4c8ef0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4c8ef0` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4c8ef0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4c8ef0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(const, 0x0, 8), (const, 0xda1338, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4c8ef4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4c8f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 856 | `0x4c8f14` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 857 | `0x4c8f14` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 858 | `0x4c8f14` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 859 | `0x4c8f14` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 860 | `0x4c8f14` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 861 | `0x4c8f14` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 862 | `0x4c8f14` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 863 | `0x4c8f14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 864 | `0x4c8f14` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 865 | `0x4c8f14` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 866 | `0x4c8f14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 867 | `0x4c8f14` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 868 | `0x4c8f14` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 869 | `0x4c8f14` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 870 | `0x4c8f14` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 871 | `0x4c8f14` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 872 | `0x4c8f14` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 873 | `0x4c8f14` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 874 | `0x4c8f14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 875 | `0x4c8f14` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 876 | `0x4c8f14` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 877 | `0x4c8f14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 878 | `0x4c8f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 879 | `0x4c8f14` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 880 | `0x4c8f14` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 881 | `0x4c8f14` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 882 | `0x4c8f14` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 883 | `0x4c8f14` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 884 | `0x4c8f14` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 885 | `0x4c8f14` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 886 | `0x4c8f14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 887 | `0x4c8f14` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 888 | `0x4c8f14` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 889 | `0x4c8f14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 890 | `0x4c8f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 891 | `0x4c8f14` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 892 | `0x4c8f14` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 893 | `0x4c8f14` | **COPY** | `(ram, 0xa81298, 4)` | `(ram, 0xa81298, 4)` | Direct copy/assignment of a value |
| 894 | `0x4c8f14` | **COPY** | `(ram, 0xa8129c, 4)` | `(ram, 0xa8129c, 4)` | Direct copy/assignment of a value |
| 895 | `0x4c8f14` | **COPY** | `(ram, 0xa812a4, 4)` | `(ram, 0xa812a4, 4)` | Direct copy/assignment of a value |
| 896 | `0x4c8f14` | **COPY** | `(ram, 0xa812b8, 8)` | `(ram, 0xa812b8, 8)` | Direct copy/assignment of a value |
| 897 | `0x4c8f14` | **COPY** | `(ram, 0xa81f40, 1)` | `(ram, 0xa81f40, 1)` | Direct copy/assignment of a value |
| 898 | `0x4c8f14` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 899 | `0x4c8f14` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 900 | `0x4c8f14` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 901 | `0x4c8f14` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 902 | `0x4c8f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_REM | Unsigned integer remainder / modulo |
| INT_DIV | Unsigned integer division |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5180, 4) | ? | — | 174 | 5748 | 5574 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 589 | 893 | 304 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 577 | 4295 | 3718 |
| local_80 | (unique, 0x100003e9, 4) | ? | — | 4331 | 5744 | 1413 |
| local_80 | (unique, 0x100003ed, 4) | ? | — | 4336 | 5745 | 1409 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4331 | 4332 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4332 | 4333 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4333 | 4334 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4334 | 4335 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4335 | 4335 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4336 | 4337 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4337 | 4338 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4338 | 4339 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4339 | 4340 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4340 | 4341 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4341 | 4342 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4342 | 4343 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4343 | 4344 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4344 | 4345 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4345 | 4346 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4346 | 4347 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4347 | 4348 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4348 | 4349 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4349 | 4350 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4350 | 4351 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4351 | 4352 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4352 | 4353 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4353 | 4354 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4354 | 4355 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4355 | 4356 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4356 | 4357 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4357 | 4358 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4358 | 4371 | 13 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4359 | 4360 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4360 | 4371 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4361 | 4371 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4361 | 4362 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4362 | 4363 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4363 | 4364 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4364 | 4365 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4365 | 4366 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4366 | 4367 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4367 | 4368 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4368 | 4369 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4369 | 4369 | 0 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 640 | 1787 | 1147 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 96 | 911 | 815 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 975 | 1040 | 65 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 610 | 618 | 8 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 756 | 764 | 8 |
| fVar3 | (register, 0x5000, 4) | ? | — | 595 | 607 | 12 |
| fVar3 | (register, 0x5000, 4) | ? | — | 883 | 892 | 9 |
| fVar3 | (register, 0x5000, 4) | ? | — | 741 | 753 | 12 |
| fVar3 | (register, 0x5000, 4) | ? | — | 803 | 804 | 1 |
| fVar4 | (register, 0x5100, 4) | ? | — | 162 | 5745 | 5583 |
| fVar5 | (register, 0x5140, 4) | ? | — | 180 | 5749 | 5569 |
| fVar5 | (register, 0x5160, 4) | ? | — | 735 | 805 | 70 |
| fVar6 | (register, 0x5160, 4) | ? | — | 211 | 715 | 504 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4c8e50 | INDIRECT@0x4c8e64 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 139

## Decompiler AST

Nodes: 1830 | Edges: 1829

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c8a24 | — |
| block_1 | BlockNode | B1 | 0x4c8a5c | — |
| block_2 | BlockNode | B2 | 0x4c8ab0 | — |
| block_3 | BlockNode | B3 | 0x4c8ac0 | — |
| block_4 | BlockNode | B4 | 0x4c8ae8 | — |
| block_5 | BlockNode | B5 | 0x4c8ef4 | — |
| block_6 | BlockNode | B6 | 0x4c8ef4 | — |
| block_7 | BlockNode | B7 | 0x4c8a64 | — |
| block_8 | BlockNode | B8 | 0x4c8ef4 | — |
| block_9 | BlockNode | B9 | 0x4c8a6c | — |
| block_10 | BlockNode | B10 | 0x4c8b28 | — |
| block_11 | BlockNode | B11 | 0x4c8a98 | — |
| block_12 | BlockNode | B12 | 0x4c8aa0 | — |
| block_13 | BlockNode | B13 | 0x4c8b34 | — |
| block_14 | BlockNode | B14 | 0x4c8b44 | — |
| block_15 | BlockNode | B15 | 0x4c8b50 | — |
| block_16 | BlockNode | B16 | 0x4c8b60 | — |
| block_17 | BlockNode | B17 | 0x4c8b70 | — |
| block_18 | BlockNode | B18 | 0x4c8b84 | — |
| block_19 | BlockNode | B19 | 0x4c8e14 | — |
| block_20 | BlockNode | B20 | 0x4c8e2c | — |
| block_21 | BlockNode | B21 | 0x4c8e50 | — |
| block_22 | BlockNode | B22 | 0x4c8ef4 | — |
| stmt_0 | StmtNode | assignment | 0x4c8a54 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4c8a58 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c8a6c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c8a5c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x2, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4c8a60 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c8ab0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c8a64 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x4c8a68 | 5 |
| expr_11 | ExprNode | None (ram, 0x4c8ef4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c8a90 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xa812a4, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4c8a94 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c8b28, 1), (ram, 0xa81f40, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c8a98 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (const, 0xbb8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c8a9c | 9 |
| expr_19 | ExprNode | None (ram, 0x4c8b50, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c8aa0 | 10 |
| expr_21 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c8aa8 | 11 |
| expr_23 | ExprNode | (unique, 0x2000, 1) (const, 0x55e, 4), (unique, 0x50c00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4c8aa8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4c8b34, 1), (unique, 0x2000, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4c8abc | 13 |
| expr_27 | ExprNode | None (ram, 0x4c8ef4, 1), (unique, 0x100003e6, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c8abc | 14 |
| expr_29 | ExprNode | (unique, 0x100003e6, 1) (ram, 0xa81f40, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c8ad8 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xa812a4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c8adc | 16 |
| expr_33 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c8ae4 | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (const, 0x270, 4), (unique, 0x50c00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4c8ae4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4c8ef4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | call | 0x4c8af8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100002ac, 8), (unique, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4c8af8 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x3cf, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c8af8 | 21 |
| expr_43 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x3cf, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c8af8 | 22 |
| expr_45 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x3cf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c8af8 | 23 |
| expr_47 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x3cf, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c8af8 | 24 |
| expr_49 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x3cf, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c8af8 | 25 |
| expr_51 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x3cf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c8af8 | 26 |
| expr_53 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x3cf, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c8af8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3cf, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c8af8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x3cf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c8af8 | 29 |
| expr_59 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x3cf, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c8af8 | 30 |
| expr_61 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3cf, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c8af8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000026c, 8) (const, 0x840288, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c8af8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002ac, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4c8b24 | 33 |
| expr_67 | ExprNode | None (ram, 0x327140, 8), (register, 0x4000, 8), (const, 0xbb8, 4), (const, 0x... | — | — |
| stmt_68 | StmtNode | return | 0x4c8b24 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c8b24 | 35 |
| expr_71 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x410, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c8b24 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c8b24 | 37 |
| expr_75 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x410, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c8b24 | 38 |
| expr_77 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c8b24 | 39 |
| expr_79 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x410, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c8b24 | 40 |
| expr_81 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c8b24 | 41 |
| expr_83 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x410, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c8b24 | 42 |
| expr_85 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c8b24 | 43 |
| expr_87 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x410, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c8b24 | 44 |
| expr_89 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c8b24 | 45 |
| expr_91 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x410, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c8b24 | 46 |
| expr_93 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c8b24 | 47 |
| expr_95 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x410, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c8b24 | 48 |
| expr_97 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c8b24 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x410, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c8b24 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c8b24 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x410, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c8b24 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c8b24 | 53 |
| expr_107 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x410, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c8b24 | 54 |
| expr_109 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c8b24 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x410, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c8b24 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c8b28 | 57 |
| expr_115 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79a00, 4), (const, 0x6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c8b30 | 58 |
| expr_117 | ExprNode | (unique, 0x1d00, 1) (const, 0x7c, 4), (unique, 0x50c00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4c8b30 | 59 |
| expr_119 | ExprNode | None (ram, 0x4c8b50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c8b40 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (ram, 0xa812b8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4c8b40 | 61 |
| expr_123 | ExprNode | None (ram, 0x4c8b50, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4c8b4c | 62 |
| expr_125 | ExprNode | None (ram, 0x327140, 8), (ram, 0xa812b8, 8), (const, 0xbb8, 4), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c8b4c | 63 |
| expr_127 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x38e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c8b4c | 64 |
| expr_129 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x38e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c8b4c | 65 |
| expr_131 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x38e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c8b4c | 66 |
| expr_133 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x38e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c8b4c | 67 |
| expr_135 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x38e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c8b4c | 68 |
| expr_137 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x38e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c8b4c | 69 |
| expr_139 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x38e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c8b4c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c8b4c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x38e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c8b4c | 72 |
| expr_145 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x38e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c8b4c | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x38e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c8b50 | 74 |
| expr_149 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x4c8b50 | 75 |
| expr_151 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)... | — | — |
| stmt_152 | StmtNode | assignment | 0x4c8b50 | 76 |
| expr_153 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x4c8b50 | 77 |
| expr_155 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c8b50 | 78 |
| expr_157 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4)... | — | — |
| stmt_158 | StmtNode | assignment | 0x4c8b50 | 79 |
| expr_159 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x4c8b50 | 80 |
| expr_161 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1)... | — | — |
| stmt_162 | StmtNode | assignment | 0x4c8b50 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x4c8b50 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_166 | StmtNode | assignment | 0x4c8b50 | 83 |
| expr_167 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)... | — | — |
| stmt_168 | StmtNode | assignment | 0x4c8b50 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_170 | StmtNode | assignment | 0x4c8b5c | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2590, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4c8b5c | 86 |
| expr_173 | ExprNode | None (ram, 0x4c8ef4, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4c8b6c | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x4c8b6c | 88 |
| expr_177 | ExprNode | None (ram, 0x4c8ef4, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c8b80 | 89 |
| expr_179 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa8129c, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4c8b80 | 90 |
| expr_181 | ExprNode | None (ram, 0x4c8ef4, 1), (unique, 0x2400, 1) | — | — |
| stmt_182 | StmtNode | load | 0x4c8b84 | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100002ec, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4c8b84 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c8b84 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (ram, 0x9d2590, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c8b84 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ec, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c8b84 | 95 |
| expr_191 | ExprNode | (unique, 0x100002f4, 8) (ram, 0x9d2590, 8), (const, 0x2c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c8b84 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4c8b88 | 97 |
| expr_195 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4c8b88 | 98 |
| expr_197 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c8b88 | 99 |
| expr_199 | ExprNode | (unique, 0x10000304, 8) (ram, 0x9d2590, 8), (const, 0x2c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c8b88 | 100 |
| expr_201 | ExprNode | (unique, 0x10000314, 8) (ram, 0x9d2590, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c8b88 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000304, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c8b88 | 102 |
| expr_205 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000314, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4c8b94 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4c8b98 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c8b9c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4c8ba0 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c8ba4 | 107 |
| expr_215 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c8ba8 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (register, 0x5140, 4), (register, 0x5160, 4) | — | — |
| stmt_218 | StmtNode | call | 0x4c8bc4 | 109 |
| expr_219 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_220 | StmtNode | assignment | 0x4c8bc4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100003e9, 4), (const, 0xed, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c8bc4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x100003f1, 4), (const, 0xed, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4c8bc4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100003f5, 4), (const, 0xed, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4c8bc4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x100003fd, 4), (const, 0xed, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c8bc4 | 114 |
| expr_229 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0xed, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4c8bc4 | 115 |
| expr_231 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xed, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c8bc4 | 116 |
| expr_233 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0xed, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c8bc4 | 117 |
| expr_235 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0xed, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c8bc4 | 118 |
| expr_237 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0xed, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4c8bc4 | 119 |
| expr_239 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0xed, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4c8bc4 | 120 |
| expr_241 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0xed, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4c8bc4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c8bc4 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xed, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4c8bc4 | 123 |
| expr_247 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xed, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c8bc4 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xed, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c8bc4 | 125 |
| expr_251 | ExprNode | (unique, 0x100003e9, 4) (register, 0x5100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4c8bc4 | 126 |
| expr_253 | ExprNode | (unique, 0x100003f1, 4) (register, 0x5120, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c8bc4 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f5, 4) (register, 0x5180, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c8bc4 | 128 |
| expr_257 | ExprNode | (unique, 0x100003fd, 4) (register, 0x5140, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c8bc8 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_260 | StmtNode | call | 0x4c8bdc | 130 |
| expr_261 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x4c8bdc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xfd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4c8bdc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xfd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c8bdc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c8bdc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xfd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4c8bdc | 135 |
| expr_271 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0xfd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c8bdc | 136 |
| expr_273 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0xfd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4c8bdc | 137 |
| expr_275 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0xfd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c8bdc | 138 |
| expr_277 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0xfd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4c8bdc | 139 |
| expr_279 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0xfd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4c8bdc | 140 |
| expr_281 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0xfd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c8bdc | 141 |
| expr_283 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0xfd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4c8bdc | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4c8bdc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xfd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c8bdc | 144 |
| expr_289 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0xfd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4c8bdc | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4c8be0 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_294 | StmtNode | call | 0x4c8bf4 | 147 |
| expr_295 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_296 | StmtNode | assignment | 0x4c8bf4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c8bf4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c8bf4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4c8bf4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c8bf4 | 152 |
| expr_305 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x10f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c8bf4 | 153 |
| expr_307 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x10f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c8bf4 | 154 |
| expr_309 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x10f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c8bf4 | 155 |
| expr_311 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x10f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4c8bf4 | 156 |
| expr_313 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x10f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4c8bf4 | 157 |
| expr_315 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x10f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4c8bf4 | 158 |
| expr_317 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x10f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4c8bf4 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4c8bf4 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x10f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4c8bf4 | 161 |
| expr_323 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x10f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4c8bf4 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4c8bf8 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_328 | StmtNode | call | 0x4c8c0c | 164 |
| expr_329 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_330 | StmtNode | assignment | 0x4c8c0c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x121, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4c8c0c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x121, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4c8c0c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4c8c0c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x121, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4c8c0c | 169 |
| expr_339 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x121, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4c8c0c | 170 |
| expr_341 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x121, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4c8c0c | 171 |
| expr_343 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x121, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4c8c0c | 172 |
| expr_345 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x121, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4c8c0c | 173 |
| expr_347 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x121, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4c8c0c | 174 |
| expr_349 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x121, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4c8c0c | 175 |
| expr_351 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x121, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4c8c0c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4c8c0c | 177 |
| expr_355 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x121, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4c8c0c | 178 |
| expr_357 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x121, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4c8c0c | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x121, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4c8c10 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4c8c14 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4c8c18 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4c8c1c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4c8c20 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_370 | StmtNode | call | 0x4c8c24 | 185 |
| expr_371 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_372 | StmtNode | assignment | 0x4c8c24 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4c8c24 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x140, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4c8c24 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x140, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4c8c24 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x140, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4c8c24 | 190 |
| expr_381 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x140, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4c8c24 | 191 |
| expr_383 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x140, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4c8c24 | 192 |
| expr_385 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x140, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4c8c24 | 193 |
| expr_387 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x140, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4c8c24 | 194 |
| expr_389 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x140, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4c8c24 | 195 |
| expr_391 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x140, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4c8c24 | 196 |
| expr_393 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x140, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4c8c24 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4c8c24 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x140, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4c8c24 | 199 |
| expr_399 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x140, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4c8c24 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x140, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4c8c30 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x40000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4c8c30 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4c8c34 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4c8c38 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4c8c3c | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_412 | StmtNode | call | 0x4c8c58 | 206 |
| expr_413 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_414 | StmtNode | assignment | 0x4c8c58 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100003ed, 4), (const, 0x168, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4c8c58 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x168, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4c8c58 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100003f9, 4), (const, 0x168, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4c8c58 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5020, 4), (const, 0x168, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4c8c58 | 211 |
| expr_423 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x168, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4c8c58 | 212 |
| expr_425 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x168, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4c8c58 | 213 |
| expr_427 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x168, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4c8c58 | 214 |
| expr_429 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x168, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4c8c58 | 215 |
| expr_431 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x168, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4c8c58 | 216 |
| expr_433 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x168, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4c8c58 | 217 |
| expr_435 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x168, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4c8c58 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4c8c58 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x168, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4c8c58 | 220 |
| expr_441 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x168, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4c8c58 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x168, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4c8c58 | 222 |
| expr_445 | ExprNode | (unique, 0x100003ed, 4) (register, 0x5100, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4c8c58 | 223 |
| expr_447 | ExprNode | (unique, 0x100003f9, 4) (register, 0x5180, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4c8c5c | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_450 | StmtNode | call | 0x4c8c70 | 225 |
| expr_451 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_452 | StmtNode | assignment | 0x4c8c70 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x178, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4c8c70 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x178, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4c8c70 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x178, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4c8c70 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x178, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4c8c70 | 230 |
| expr_461 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x178, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4c8c70 | 231 |
| expr_463 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2), (const, 0x178, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4c8c70 | 232 |
| expr_465 | ExprNode | (ram, 0xa81298, 4) (ram, 0xa81298, 4), (const, 0x178, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4c8c70 | 233 |
| expr_467 | ExprNode | (ram, 0xa8129c, 4) (ram, 0xa8129c, 4), (const, 0x178, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4c8c70 | 234 |
| expr_469 | ExprNode | (ram, 0xa812a4, 4) (ram, 0xa812a4, 4), (const, 0x178, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4c8c70 | 235 |
| expr_471 | ExprNode | (ram, 0xa812b8, 8) (ram, 0xa812b8, 8), (const, 0x178, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4c8c70 | 236 |
| expr_473 | ExprNode | (ram, 0xa81f40, 1) (ram, 0xa81f40, 1), (const, 0x178, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4c8c70 | 237 |
| expr_475 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c8a54 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 1 | 0x4c8a58 | if ((register, 0x108, 1)) goto (ram, 0x4c8a6c, 1) |  | (ram, 0x4c8a6c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c8a5c | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x2, 2) | inferred |
| 3 | 0x4c8a60 | if ((register, 0x108, 1)) goto (ram, 0x4c8ab0, 1) |  | (ram, 0x4c8ab0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c8a64 | (register, 0x108, 1) = int_notequal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 5 | 0x4c8a68 | if ((register, 0x108, 1)) goto (ram, 0x4c8ef4, 1) |  | (ram, 0x4c8ef4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c8a90 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xa812a4, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xa812a4, 4) | exact |
| 7 | 0x4c8a94 | if ((ram, 0xa81f40, 1)) goto (ram, 0x4c8b28, 1) |  | (ram, 0x4c8b28, 1), (ram, 0xa81f40, 1) | inferred |
| 8 | 0x4c8a98 | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 9 | 0x4c8a9c | if ((register, 0x105, 1)) goto (ram, 0x4c8b50, 1) |  | (ram, 0x4c8b50, 1), (register, 0x105, 1) | inferred |
| 10 | 0x4c8aa0 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x4c8aa8 | (unique, 0x2000, 1) = int_less((const, 0x55e, 4), (unique, 0x50c00, 4)) | (unique, 0x2000, 1) | (const, 0x55e, 4), (unique, 0x50c00, 4) | inferred |
| 12 | 0x4c8aa8 | if ((unique, 0x2000, 1)) goto (ram, 0x4c8b34, 1) |  | (ram, 0x4c8b34, 1), (unique, 0x2000, 1) | inferred |
| 13 | 0x4c8abc | if ((unique, 0x100003e6, 1)) goto (ram, 0x4c8ef4, 1) |  | (ram, 0x4c8ef4, 1), (unique, 0x100003e6, 1) | inferred |
| 14 | 0x4c8abc | (unique, 0x100003e6, 1) = bool_negate((ram, 0xa81f40, 1)) | (unique, 0x100003e6, 1) | (ram, 0xa81f40, 1) | inferred |
| 15 | 0x4c8ad8 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xa812a4, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xa812a4, 4) | exact |
| 16 | 0x4c8adc | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x4c8ae4 | (unique, 0x1d00, 1) = int_less((const, 0x270, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x270, 4), (unique, 0x50c00, 4) | inferred |
| 18 | 0x4c8ae4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c8ef4, 1) |  | (ram, 0x4c8ef4, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x4c8af8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100002ac, 8), (unique, 0x1000026c, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100002ac, 8), (unique, 0x1000026c, 8) | inferred |
| 20 | 0x4c8af8 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x3cf, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x3cf, 4) | inferred |
| 21 | 0x4c8af8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x3cf, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x3cf, 4) | inferred |
| 22 | 0x4c8af8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x3cf, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x3cf, 4) | inferred |
| 23 | 0x4c8af8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x3cf, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x3cf, 4) | inferred |
| 24 | 0x4c8af8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x3cf, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x3cf, 4) | inferred |
| 25 | 0x4c8af8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x3cf, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x3cf, 4) | inferred |
| 26 | 0x4c8af8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x3cf, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x3cf, 4) | inferred |
| 27 | 0x4c8af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cf, 4) | inferred |
| 28 | 0x4c8af8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x3cf, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x3cf, 4) | inferred |
| 29 | 0x4c8af8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x3cf, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x3cf, 4) | inferred |
| 30 | 0x4c8af8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3cf, 4) | inferred |
| 31 | 0x4c8af8 | (unique, 0x1000026c, 8) = copy((const, 0x840288, 8)) | (unique, 0x1000026c, 8) | (const, 0x840288, 8) | inferred |
| 32 | 0x4c8af8 | (unique, 0x100002ac, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100002ac, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 33 | 0x4c8b24 | (ram, 0x327140, 8)((register, 0x4000, 8), (const, 0xbb8, 4), (const, 0x0, 2)) |  | (ram, 0x327140, 8), (register, 0x4000, 8), (const, 0xbb8, 4), (cons... | inferred |
| 34 | 0x4c8b24 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x4c8b24 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x410, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x410, 4) | inferred |
| 36 | 0x4c8b24 | (ram, 0x9d2590, 8) = copy((ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8) | inferred |
| 37 | 0x4c8b24 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x410, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x410, 4) | inferred |
| 38 | 0x4c8b24 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 39 | 0x4c8b24 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x410, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x410, 4) | inferred |
| 40 | 0x4c8b24 | (ram, 0xa81298, 4) = copy((ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4) | inferred |
| 41 | 0x4c8b24 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x410, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x410, 4) | inferred |
| 42 | 0x4c8b24 | (ram, 0xa8129c, 4) = copy((ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4) | inferred |
| 43 | 0x4c8b24 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x410, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x410, 4) | inferred |
| 44 | 0x4c8b24 | (ram, 0xa812a4, 4) = copy((ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4) | inferred |
| 45 | 0x4c8b24 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x410, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x410, 4) | inferred |
| 46 | 0x4c8b24 | (ram, 0xa812b8, 8) = copy((ram, 0xa812b8, 8)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8) | inferred |
| 47 | 0x4c8b24 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x410, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x410, 4) | inferred |
| 48 | 0x4c8b24 | (ram, 0xa81f40, 1) = copy((ram, 0xa81f40, 1)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1) | inferred |
| 49 | 0x4c8b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x410, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x410, 4) | inferred |
| 50 | 0x4c8b24 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x4c8b24 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x410, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x410, 4) | inferred |
| 52 | 0x4c8b24 | (ram, 0xcdc590, 1) = copy((ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1) | inferred |
| 53 | 0x4c8b24 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x410, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x410, 4) | inferred |
| 54 | 0x4c8b24 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 55 | 0x4c8b24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x410, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x410, 4) | inferred |
| 56 | 0x4c8b24 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 57 | 0x4c8b28 | (unique, 0x50c00, 4) = int_right((unique, 0x79a00, 4), (const, 0x6, 4)) | (unique, 0x50c00, 4) | (unique, 0x79a00, 4), (const, 0x6, 4) | inferred |
| 58 | 0x4c8b30 | (unique, 0x1d00, 1) = int_less((const, 0x7c, 4), (unique, 0x50c00, 4)) | (unique, 0x1d00, 1) | (const, 0x7c, 4), (unique, 0x50c00, 4) | inferred |
| 59 | 0x4c8b30 | if ((unique, 0x1d00, 1)) goto (ram, 0x4c8b50, 1) |  | (ram, 0x4c8b50, 1), (unique, 0x1d00, 1) | inferred |
| 60 | 0x4c8b40 | (unique, 0x31600, 1) = int_notequal((ram, 0xa812b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa812b8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4c8b40 | if ((unique, 0x31600, 1)) goto (ram, 0x4c8b50, 1) |  | (ram, 0x4c8b50, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x4c8b4c | (ram, 0x327140, 8)((ram, 0xa812b8, 8), (const, 0xbb8, 4), (const, 0x0, 2)) |  | (ram, 0x327140, 8), (ram, 0xa812b8, 8), (const, 0xbb8, 4), (const, ... | inferred |
| 63 | 0x4c8b4c | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x38e, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x38e, 4) | inferred |
| 64 | 0x4c8b4c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x38e, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x38e, 4) | inferred |
| 65 | 0x4c8b4c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x38e, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x38e, 4) | inferred |
| 66 | 0x4c8b4c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x38e, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x38e, 4) | inferred |
| 67 | 0x4c8b4c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x38e, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x38e, 4) | inferred |
| 68 | 0x4c8b4c | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x38e, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x38e, 4) | inferred |
| 69 | 0x4c8b4c | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x38e, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x38e, 4) | inferred |
| 70 | 0x4c8b4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 71 | 0x4c8b4c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x38e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x38e, 4) | inferred |
| 72 | 0x4c8b4c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x38e, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x38e, 4) | inferred |
| 73 | 0x4c8b4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38e, 4) | inferred |
| 74 | 0x4c8b50 | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0... | inferred |
| 75 | 0x4c8b50 | (ram, 0xa81280, 2) = phi((ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0xa81280, 2), (ram, 0... | inferred |
| 76 | 0x4c8b50 | (ram, 0xa81298, 4) = phi((ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0xa81298, 4), (ram, 0... | inferred |
| 77 | 0x4c8b50 | (ram, 0xa8129c, 4) = phi((ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0xa8129c, 4), (ram, 0... | inferred |
| 78 | 0x4c8b50 | (ram, 0xa812a4, 4) = phi((ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0xa812a4, 4), (ram, 0... | inferred |
| 79 | 0x4c8b50 | (ram, 0xa812b8, 8) = phi((ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0xa812b8, 8), (ram, 0... | inferred |
| 80 | 0x4c8b50 | (ram, 0xa81f40, 1) = phi((ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0xa81f40, 1), (ram, 0... | inferred |
| 81 | 0x4c8b50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 82 | 0x4c8b50 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 83 | 0x4c8b50 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 84 | 0x4c8b50 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 85 | 0x4c8b5c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2590, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2590, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4c8b5c | if ((unique, 0x31600, 1)) goto (ram, 0x4c8ef4, 1) |  | (ram, 0x4c8ef4, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x4c8b6c | (unique, 0x31300, 1) = int_equal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 88 | 0x4c8b6c | if ((unique, 0x31300, 1)) goto (ram, 0x4c8ef4, 1) |  | (ram, 0x4c8ef4, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x4c8b80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa8129c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa8129c, 4) | inferred |
| 90 | 0x4c8b80 | if ((unique, 0x2400, 1)) goto (ram, 0x4c8ef4, 1) |  | (ram, 0x4c8ef4, 1), (unique, 0x2400, 1) | inferred |
| 91 | 0x4c8b84 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100002ec, 8) | exact |
| 92 | 0x4c8b84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x4c8b84 | (unique, 0xef00, 8) = ptrsub((ram, 0x9d2590, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (ram, 0x9d2590, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x4c8b84 | (unique, 0x100002ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4c8b84 | (unique, 0x100002f4, 8) = ptrsub((ram, 0x9d2590, 8), (const, 0x2c, 8)) | (unique, 0x100002f4, 8) | (ram, 0x9d2590, 8), (const, 0x2c, 8) | inferred |
| 96 | 0x4c8b84 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | inferred |
| 97 | 0x4c8b88 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 98 | 0x4c8b88 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 99 | 0x4c8b88 | (unique, 0x10000304, 8) = ptrsub((ram, 0x9d2590, 8), (const, 0x2c, 8)) | (unique, 0x10000304, 8) | (ram, 0x9d2590, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x4c8b88 | (unique, 0x10000314, 8) = ptrsub((ram, 0x9d2590, 8), (const, 0x2c, 8)) | (unique, 0x10000314, 8) | (ram, 0x9d2590, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x4c8b88 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4c8b88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000314, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000314, 8), (const, 0xc, 8) | inferred |
| 103 | 0x4c8b94 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 104 | 0x4c8b98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 105 | 0x4c8b9c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x4c8ba0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 107 | 0x4c8ba4 | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 108 | 0x4c8ba8 | (register, 0x5120, 4) = float_add((register, 0x5140, 4), (register, 0x5160, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (register, 0x5160, 4) | inferred |
| 109 | 0x4c8bc4 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 110 | 0x4c8bc4 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100003e9, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100003e9, 4), (const, 0xed, 4) | inferred |
| 111 | 0x4c8bc4 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x100003f1, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x100003f1, 4), (const, 0xed, 4) | inferred |
| 112 | 0x4c8bc4 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100003f5, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100003f5, 4), (const, 0xed, 4) | inferred |
| 113 | 0x4c8bc4 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x100003fd, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x100003fd, 4), (const, 0xed, 4) | inferred |
| 114 | 0x4c8bc4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0xed, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0xed, 4) | inferred |
| 115 | 0x4c8bc4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xed, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xed, 4) | inferred |
| 116 | 0x4c8bc4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0xed, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0xed, 4) | inferred |
| 117 | 0x4c8bc4 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0xed, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0xed, 4) | inferred |
| 118 | 0x4c8bc4 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0xed, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0xed, 4) | inferred |
| 119 | 0x4c8bc4 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0xed, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0xed, 4) | inferred |
| 120 | 0x4c8bc4 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0xed, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0xed, 4) | inferred |
| 121 | 0x4c8bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 122 | 0x4c8bc4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xed, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xed, 4) | inferred |
| 123 | 0x4c8bc4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xed, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xed, 4) | inferred |
| 124 | 0x4c8bc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xed, 4) | inferred |
| 125 | 0x4c8bc4 | (unique, 0x100003e9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003e9, 4) | (register, 0x5100, 4) | inferred |
| 126 | 0x4c8bc4 | (unique, 0x100003f1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003f1, 4) | (register, 0x5120, 4) | inferred |
| 127 | 0x4c8bc4 | (unique, 0x100003f5, 4) = copy((register, 0x5180, 4)) | (unique, 0x100003f5, 4) | (register, 0x5180, 4) | inferred |
| 128 | 0x4c8bc4 | (unique, 0x100003fd, 4) = copy((register, 0x5140, 4)) | (unique, 0x100003fd, 4) | (register, 0x5140, 4) | inferred |
| 129 | 0x4c8bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 130 | 0x4c8bdc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 131 | 0x4c8bdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfd, 4) | inferred |
| 132 | 0x4c8bdc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xfd, 4) | inferred |
| 133 | 0x4c8bdc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfd, 4) | inferred |
| 134 | 0x4c8bdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xfd, 4) | inferred |
| 135 | 0x4c8bdc | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0xfd, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0xfd, 4) | inferred |
| 136 | 0x4c8bdc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0xfd, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0xfd, 4) | inferred |
| 137 | 0x4c8bdc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0xfd, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0xfd, 4) | inferred |
| 138 | 0x4c8bdc | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0xfd, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0xfd, 4) | inferred |
| 139 | 0x4c8bdc | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0xfd, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0xfd, 4) | inferred |
| 140 | 0x4c8bdc | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0xfd, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0xfd, 4) | inferred |
| 141 | 0x4c8bdc | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0xfd, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0xfd, 4) | inferred |
| 142 | 0x4c8bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 143 | 0x4c8bdc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xfd, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xfd, 4) | inferred |
| 144 | 0x4c8bdc | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0xfd, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0xfd, 4) | inferred |
| 145 | 0x4c8bdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfd, 4) | inferred |
| 146 | 0x4c8be0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 147 | 0x4c8bf4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 148 | 0x4c8bf4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x10f, 4) | inferred |
| 149 | 0x4c8bf4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x10f, 4) | inferred |
| 150 | 0x4c8bf4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10f, 4) | inferred |
| 151 | 0x4c8bf4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10f, 4) | inferred |
| 152 | 0x4c8bf4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x10f, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x10f, 4) | inferred |
| 153 | 0x4c8bf4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x10f, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x10f, 4) | inferred |
| 154 | 0x4c8bf4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x10f, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x10f, 4) | inferred |
| 155 | 0x4c8bf4 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x10f, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x10f, 4) | inferred |
| 156 | 0x4c8bf4 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x10f, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x10f, 4) | inferred |
| 157 | 0x4c8bf4 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x10f, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x10f, 4) | inferred |
| 158 | 0x4c8bf4 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x10f, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x10f, 4) | inferred |
| 159 | 0x4c8bf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 160 | 0x4c8bf4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x10f, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x10f, 4) | inferred |
| 161 | 0x4c8bf4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x10f, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x10f, 4) | inferred |
| 162 | 0x4c8bf4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10f, 4) | inferred |
| 163 | 0x4c8bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 164 | 0x4c8c0c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 165 | 0x4c8c0c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x121, 4) | inferred |
| 166 | 0x4c8c0c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x121, 4) | inferred |
| 167 | 0x4c8c0c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | inferred |
| 168 | 0x4c8c0c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x121, 4) | inferred |
| 169 | 0x4c8c0c | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x121, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x121, 4) | inferred |
| 170 | 0x4c8c0c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x121, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x121, 4) | inferred |
| 171 | 0x4c8c0c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x121, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x121, 4) | inferred |
| 172 | 0x4c8c0c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x121, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x121, 4) | inferred |
| 173 | 0x4c8c0c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x121, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x121, 4) | inferred |
| 174 | 0x4c8c0c | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x121, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x121, 4) | inferred |
| 175 | 0x4c8c0c | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x121, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x121, 4) | inferred |
| 176 | 0x4c8c0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 177 | 0x4c8c0c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x121, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x121, 4) | inferred |
| 178 | 0x4c8c0c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x121, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x121, 4) | inferred |
| 179 | 0x4c8c0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x121, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x121, 4) | inferred |
| 180 | 0x4c8c10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 181 | 0x4c8c14 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 182 | 0x4c8c18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 183 | 0x4c8c1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 184 | 0x4c8c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 185 | 0x4c8c24 | (ram, 0x330620, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 186 | 0x4c8c24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x140, 4) | inferred |
| 187 | 0x4c8c24 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x140, 4) | inferred |
| 188 | 0x4c8c24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x140, 4) | inferred |
| 189 | 0x4c8c24 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x140, 4) | inferred |
| 190 | 0x4c8c24 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x140, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x140, 4) | inferred |
| 191 | 0x4c8c24 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x140, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x140, 4) | inferred |
| 192 | 0x4c8c24 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x140, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x140, 4) | inferred |
| 193 | 0x4c8c24 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x140, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x140, 4) | inferred |
| 194 | 0x4c8c24 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x140, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x140, 4) | inferred |
| 195 | 0x4c8c24 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x140, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x140, 4) | inferred |
| 196 | 0x4c8c24 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x140, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x140, 4) | inferred |
| 197 | 0x4c8c24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 198 | 0x4c8c24 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x140, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x140, 4) | inferred |
| 199 | 0x4c8c24 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x140, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x140, 4) | inferred |
| 200 | 0x4c8c24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 201 | 0x4c8c30 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x40000000, 4) | inferred |
| 202 | 0x4c8c30 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x4c8c34 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 204 | 0x4c8c38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 205 | 0x4c8c3c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 206 | 0x4c8c58 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 207 | 0x4c8c58 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100003ed, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100003ed, 4), (const, 0x168, 4) | inferred |
| 208 | 0x4c8c58 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x168, 4) | inferred |
| 209 | 0x4c8c58 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100003f9, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100003f9, 4), (const, 0x168, 4) | inferred |
| 210 | 0x4c8c58 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5020, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5020, 4), (const, 0x168, 4) | inferred |
| 211 | 0x4c8c58 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x168, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x168, 4) | inferred |
| 212 | 0x4c8c58 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x168, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x168, 4) | inferred |
| 213 | 0x4c8c58 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x168, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x168, 4) | inferred |
| 214 | 0x4c8c58 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x168, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x168, 4) | inferred |
| 215 | 0x4c8c58 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x168, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x168, 4) | inferred |
| 216 | 0x4c8c58 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x168, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x168, 4) | inferred |
| 217 | 0x4c8c58 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x168, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x168, 4) | inferred |
| 218 | 0x4c8c58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 219 | 0x4c8c58 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x168, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x168, 4) | inferred |
| 220 | 0x4c8c58 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x168, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x168, 4) | inferred |
| 221 | 0x4c8c58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 222 | 0x4c8c58 | (unique, 0x100003ed, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003ed, 4) | (register, 0x5100, 4) | inferred |
| 223 | 0x4c8c58 | (unique, 0x100003f9, 4) = copy((register, 0x5180, 4)) | (unique, 0x100003f9, 4) | (register, 0x5180, 4) | inferred |
| 224 | 0x4c8c5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 225 | 0x4c8c70 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x80, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 226 | 0x4c8c70 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x178, 4) | inferred |
| 227 | 0x4c8c70 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x178, 4) | inferred |
| 228 | 0x4c8c70 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x178, 4) | inferred |
| 229 | 0x4c8c70 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x178, 4) | inferred |
| 230 | 0x4c8c70 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x178, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x178, 4) | inferred |
| 231 | 0x4c8c70 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x178, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x178, 4) | inferred |
| 232 | 0x4c8c70 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x178, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x178, 4) | inferred |
| 233 | 0x4c8c70 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x178, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x178, 4) | inferred |
| 234 | 0x4c8c70 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x178, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x178, 4) | inferred |
| 235 | 0x4c8c70 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x178, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x178, 4) | inferred |
| 236 | 0x4c8c70 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x178, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x178, 4) | inferred |
| 237 | 0x4c8c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 238 | 0x4c8c70 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x178, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x178, 4) | inferred |
| 239 | 0x4c8c70 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x178, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x178, 4) | inferred |
| 240 | 0x4c8c70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x178, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x178, 4) | inferred |
| 241 | 0x4c8c74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 242 | 0x4c8c88 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 243 | 0x4c8c88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x18a, 4) | inferred |
| 244 | 0x4c8c88 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x18a, 4) | inferred |
| 245 | 0x4c8c88 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x18a, 4) | inferred |
| 246 | 0x4c8c88 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x18a, 4) | inferred |
| 247 | 0x4c8c88 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x18a, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x18a, 4) | inferred |
| 248 | 0x4c8c88 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x18a, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x18a, 4) | inferred |
| 249 | 0x4c8c88 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x18a, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x18a, 4) | inferred |
| 250 | 0x4c8c88 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x18a, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x18a, 4) | inferred |
| 251 | 0x4c8c88 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x18a, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x18a, 4) | inferred |
| 252 | 0x4c8c88 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x18a, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x18a, 4) | inferred |
| 253 | 0x4c8c88 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x18a, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x18a, 4) | inferred |
| 254 | 0x4c8c88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 255 | 0x4c8c88 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x18a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x18a, 4) | inferred |
| 256 | 0x4c8c88 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x18a, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x18a, 4) | inferred |
| 257 | 0x4c8c88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18a, 4) | inferred |
| 258 | 0x4c8c8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 259 | 0x4c8ca0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 260 | 0x4c8ca0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19c, 4) | inferred |
| 261 | 0x4c8ca0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x19c, 4) | inferred |
| 262 | 0x4c8ca0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19c, 4) | inferred |
| 263 | 0x4c8ca0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x19c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x19c, 4) | inferred |
| 264 | 0x4c8ca0 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x19c, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x19c, 4) | inferred |
| 265 | 0x4c8ca0 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x19c, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x19c, 4) | inferred |
| 266 | 0x4c8ca0 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x19c, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x19c, 4) | inferred |
| 267 | 0x4c8ca0 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x19c, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x19c, 4) | inferred |
| 268 | 0x4c8ca0 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x19c, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x19c, 4) | inferred |
| 269 | 0x4c8ca0 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x19c, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x19c, 4) | inferred |
| 270 | 0x4c8ca0 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x19c, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x19c, 4) | inferred |
| 271 | 0x4c8ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19c, 4) | inferred |
| 272 | 0x4c8ca0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x19c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x19c, 4) | inferred |
| 273 | 0x4c8ca0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x19c, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x19c, 4) | inferred |
| 274 | 0x4c8ca0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19c, 4) | inferred |
| 275 | 0x4c8ca4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 276 | 0x4c8ca8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 277 | 0x4c8cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 278 | 0x4c8cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 279 | 0x4c8cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 280 | 0x4c8cb8 | (ram, 0x330620, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 281 | 0x4c8cb8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bb, 4) | inferred |
| 282 | 0x4c8cb8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bb, 4) | inferred |
| 283 | 0x4c8cb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bb, 4) | inferred |
| 284 | 0x4c8cb8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1bb, 4) | inferred |
| 285 | 0x4c8cb8 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1bb, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1bb, 4) | inferred |
| 286 | 0x4c8cb8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1bb, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1bb, 4) | inferred |
| 287 | 0x4c8cb8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1bb, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1bb, 4) | inferred |
| 288 | 0x4c8cb8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1bb, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1bb, 4) | inferred |
| 289 | 0x4c8cb8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1bb, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1bb, 4) | inferred |
| 290 | 0x4c8cb8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1bb, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1bb, 4) | inferred |
| 291 | 0x4c8cb8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1bb, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1bb, 4) | inferred |
| 292 | 0x4c8cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bb, 4) | inferred |
| 293 | 0x4c8cb8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1bb, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1bb, 4) | inferred |
| 294 | 0x4c8cb8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1bb, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1bb, 4) | inferred |
| 295 | 0x4c8cb8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 296 | 0x4c8cc4 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 297 | 0x4c8cc4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c1, 4) | inferred |
| 298 | 0x4c8cc4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c1, 4) | inferred |
| 299 | 0x4c8cc4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4) | inferred |
| 300 | 0x4c8cc4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c1, 4) | inferred |
| 301 | 0x4c8cc4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1c1, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1c1, 4) | inferred |
| 302 | 0x4c8cc4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1c1, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1c1, 4) | inferred |
| 303 | 0x4c8cc4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1c1, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1c1, 4) | inferred |
| 304 | 0x4c8cc4 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1c1, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1c1, 4) | inferred |
| 305 | 0x4c8cc4 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1c1, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1c1, 4) | inferred |
| 306 | 0x4c8cc4 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1c1, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1c1, 4) | inferred |
| 307 | 0x4c8cc4 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1c1, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1c1, 4) | inferred |
| 308 | 0x4c8cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 309 | 0x4c8cc4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1c1, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1c1, 4) | inferred |
| 310 | 0x4c8cc4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1c1, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1c1, 4) | inferred |
| 311 | 0x4c8cc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c1, 4) | inferred |
| 312 | 0x4c8ccc | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 313 | 0x4c8ccc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c4, 4) | inferred |
| 314 | 0x4c8ccc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c4, 4) | inferred |
| 315 | 0x4c8ccc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c4, 4) | inferred |
| 316 | 0x4c8ccc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c4, 4) | inferred |
| 317 | 0x4c8ccc | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1c4, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1c4, 4) | inferred |
| 318 | 0x4c8ccc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1c4, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1c4, 4) | inferred |
| 319 | 0x4c8ccc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1c4, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1c4, 4) | inferred |
| 320 | 0x4c8ccc | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1c4, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1c4, 4) | inferred |
| 321 | 0x4c8ccc | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1c4, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1c4, 4) | inferred |
| 322 | 0x4c8ccc | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1c4, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1c4, 4) | inferred |
| 323 | 0x4c8ccc | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1c4, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1c4, 4) | inferred |
| 324 | 0x4c8ccc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 325 | 0x4c8ccc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1c4, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1c4, 4) | inferred |
| 326 | 0x4c8ccc | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1c4, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1c4, 4) | inferred |
| 327 | 0x4c8ccc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c4, 4) | inferred |
| 328 | 0x4c8cd4 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 329 | 0x4c8cd4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1c7, 4) | inferred |
| 330 | 0x4c8cd4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1c7, 4) | inferred |
| 331 | 0x4c8cd4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c7, 4) | inferred |
| 332 | 0x4c8cd4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1c7, 4) | inferred |
| 333 | 0x4c8cd4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1c7, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1c7, 4) | inferred |
| 334 | 0x4c8cd4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1c7, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1c7, 4) | inferred |
| 335 | 0x4c8cd4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1c7, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1c7, 4) | inferred |
| 336 | 0x4c8cd4 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1c7, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1c7, 4) | inferred |
| 337 | 0x4c8cd4 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1c7, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1c7, 4) | inferred |
| 338 | 0x4c8cd4 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1c7, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1c7, 4) | inferred |
| 339 | 0x4c8cd4 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1c7, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1c7, 4) | inferred |
| 340 | 0x4c8cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 341 | 0x4c8cd4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1c7, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1c7, 4) | inferred |
| 342 | 0x4c8cd4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1c7, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1c7, 4) | inferred |
| 343 | 0x4c8cd4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c7, 4) | inferred |
| 344 | 0x4c8cd8 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 345 | 0x4c8cdc | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 346 | 0x4c8cdc | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000401, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000401, 16) | inferred |
| 347 | 0x4c8cdc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1cf, 4) | inferred |
| 348 | 0x4c8cdc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1cf, 4) | inferred |
| 349 | 0x4c8cdc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1cf, 4) | inferred |
| 350 | 0x4c8cdc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1cf, 4) | inferred |
| 351 | 0x4c8cdc | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1cf, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1cf, 4) | inferred |
| 352 | 0x4c8cdc | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1cf, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1cf, 4) | inferred |
| 353 | 0x4c8cdc | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1cf, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1cf, 4) | inferred |
| 354 | 0x4c8cdc | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1cf, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1cf, 4) | inferred |
| 355 | 0x4c8cdc | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1cf, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1cf, 4) | inferred |
| 356 | 0x4c8cdc | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1cf, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1cf, 4) | inferred |
| 357 | 0x4c8cdc | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1cf, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1cf, 4) | inferred |
| 358 | 0x4c8cdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 359 | 0x4c8cdc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1cf, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1cf, 4) | inferred |
| 360 | 0x4c8cdc | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1cf, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1cf, 4) | inferred |
| 361 | 0x4c8cdc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cf, 4) | inferred |
| 362 | 0x4c8cdc | (unique, 0x10000401, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000401, 16) | (register, 0x5000, 16) | inferred |
| 363 | 0x4c8ce4 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 364 | 0x4c8ce4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d3, 4) | inferred |
| 365 | 0x4c8ce4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d3, 4) | inferred |
| 366 | 0x4c8ce4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d3, 4) | inferred |
| 367 | 0x4c8ce4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d3, 4) | inferred |
| 368 | 0x4c8ce4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1d3, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1d3, 4) | inferred |
| 369 | 0x4c8ce4 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1d3, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1d3, 4) | inferred |
| 370 | 0x4c8ce4 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1d3, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1d3, 4) | inferred |
| 371 | 0x4c8ce4 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1d3, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1d3, 4) | inferred |
| 372 | 0x4c8ce4 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1d3, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1d3, 4) | inferred |
| 373 | 0x4c8ce4 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1d3, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1d3, 4) | inferred |
| 374 | 0x4c8ce4 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1d3, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1d3, 4) | inferred |
| 375 | 0x4c8ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d3, 4) | inferred |
| 376 | 0x4c8ce4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1d3, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1d3, 4) | inferred |
| 377 | 0x4c8ce4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1d3, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1d3, 4) | inferred |
| 378 | 0x4c8ce4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d3, 4) | inferred |
| 379 | 0x4c8cf4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 380 | 0x4c8cf4 | (register, 0x5000, 16) = int_zext((unique, 0x10000411, 4)) | (register, 0x5000, 16) | (unique, 0x10000411, 4) | inferred |
| 381 | 0x4c8cf4 | (unique, 0x10000411, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000411, 4) | (register, 0x5000, 4) | inferred |
| 382 | 0x4c8cf8 | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 383 | 0x4c8cf8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000415, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000415, 16) | inferred |
| 384 | 0x4c8cf8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1e3, 4) | inferred |
| 385 | 0x4c8cf8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1e3, 4) | inferred |
| 386 | 0x4c8cf8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e3, 4) | inferred |
| 387 | 0x4c8cf8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1e3, 4) | inferred |
| 388 | 0x4c8cf8 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1e3, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1e3, 4) | inferred |
| 389 | 0x4c8cf8 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1e3, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1e3, 4) | inferred |
| 390 | 0x4c8cf8 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1e3, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1e3, 4) | inferred |
| 391 | 0x4c8cf8 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1e3, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1e3, 4) | inferred |
| 392 | 0x4c8cf8 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1e3, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1e3, 4) | inferred |
| 393 | 0x4c8cf8 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1e3, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1e3, 4) | inferred |
| 394 | 0x4c8cf8 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1e3, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1e3, 4) | inferred |
| 395 | 0x4c8cf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 396 | 0x4c8cf8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1e3, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1e3, 4) | inferred |
| 397 | 0x4c8cf8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1e3, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1e3, 4) | inferred |
| 398 | 0x4c8cf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1e3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1e3, 4) | inferred |
| 399 | 0x4c8cf8 | (unique, 0x10000415, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000415, 16) | (register, 0x5000, 16) | inferred |
| 400 | 0x4c8cfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 401 | 0x4c8d10 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 402 | 0x4c8d10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f5, 4) | inferred |
| 403 | 0x4c8d10 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f5, 4) | inferred |
| 404 | 0x4c8d10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f5, 4) | inferred |
| 405 | 0x4c8d10 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1f5, 4) | inferred |
| 406 | 0x4c8d10 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1f5, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1f5, 4) | inferred |
| 407 | 0x4c8d10 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1f5, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1f5, 4) | inferred |
| 408 | 0x4c8d10 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1f5, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1f5, 4) | inferred |
| 409 | 0x4c8d10 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1f5, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1f5, 4) | inferred |
| 410 | 0x4c8d10 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1f5, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1f5, 4) | inferred |
| 411 | 0x4c8d10 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1f5, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1f5, 4) | inferred |
| 412 | 0x4c8d10 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1f5, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1f5, 4) | inferred |
| 413 | 0x4c8d10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 414 | 0x4c8d10 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1f5, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1f5, 4) | inferred |
| 415 | 0x4c8d10 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1f5, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1f5, 4) | inferred |
| 416 | 0x4c8d10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f5, 4) | inferred |
| 417 | 0x4c8d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 418 | 0x4c8d18 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 419 | 0x4c8d18 | (unique, 0x10000425, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000425, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 420 | 0x4c8d18 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1fe, 4) | inferred |
| 421 | 0x4c8d18 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1fe, 4) | inferred |
| 422 | 0x4c8d18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1fe, 4) | inferred |
| 423 | 0x4c8d18 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1fe, 4) | inferred |
| 424 | 0x4c8d18 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x1fe, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x1fe, 4) | inferred |
| 425 | 0x4c8d18 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x1fe, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x1fe, 4) | inferred |
| 426 | 0x4c8d18 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x1fe, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x1fe, 4) | inferred |
| 427 | 0x4c8d18 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x1fe, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x1fe, 4) | inferred |
| 428 | 0x4c8d18 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x1fe, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x1fe, 4) | inferred |
| 429 | 0x4c8d18 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x1fe, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x1fe, 4) | inferred |
| 430 | 0x4c8d18 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x1fe, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x1fe, 4) | inferred |
| 431 | 0x4c8d18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 432 | 0x4c8d18 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1fe, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1fe, 4) | inferred |
| 433 | 0x4c8d18 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x1fe, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x1fe, 4) | inferred |
| 434 | 0x4c8d18 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fe, 4) | inferred |
| 435 | 0x4c8d18 | (register, 0x4000, 4) = cast((unique, 0x10000425, 4)) | (register, 0x4000, 4) | (unique, 0x10000425, 4) | inferred |
| 436 | 0x4c8d2c | (ram, 0x324270, 8)((unique, 0x100002a4, 8), (const, 0x5, 1)) |  | (ram, 0x324270, 8), (unique, 0x100002a4, 8), (const, 0x5, 1) | inferred |
| 437 | 0x4c8d2c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x20b, 4) | inferred |
| 438 | 0x4c8d2c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x20b, 4) | inferred |
| 439 | 0x4c8d2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x20b, 4) | inferred |
| 440 | 0x4c8d2c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x20b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x20b, 4) | inferred |
| 441 | 0x4c8d2c | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x20b, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x20b, 4) | inferred |
| 442 | 0x4c8d2c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x20b, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x20b, 4) | inferred |
| 443 | 0x4c8d2c | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x20b, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x20b, 4) | inferred |
| 444 | 0x4c8d2c | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x20b, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x20b, 4) | inferred |
| 445 | 0x4c8d2c | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x20b, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x20b, 4) | inferred |
| 446 | 0x4c8d2c | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x20b, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x20b, 4) | inferred |
| 447 | 0x4c8d2c | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x20b, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x20b, 4) | inferred |
| 448 | 0x4c8d2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20b, 4) | inferred |
| 449 | 0x4c8d2c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x20b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x20b, 4) | inferred |
| 450 | 0x4c8d2c | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x20b, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x20b, 4) | inferred |
| 451 | 0x4c8d2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x20b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x20b, 4) | inferred |
| 452 | 0x4c8d2c | (unique, 0x100002a4, 8) = ptrsub((const, 0x0, 8), (const, 0xd20e91, 8)) | (unique, 0x100002a4, 8) | (const, 0x0, 8), (const, 0xd20e91, 8) | inferred |
| 453 | 0x4c8d30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 454 | 0x4c8d34 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 455 | 0x4c8d34 | (unique, 0x10000429, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000429, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 456 | 0x4c8d34 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x214, 4) | inferred |
| 457 | 0x4c8d34 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x214, 4) | inferred |
| 458 | 0x4c8d34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x214, 4) | inferred |
| 459 | 0x4c8d34 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x214, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x214, 4) | inferred |
| 460 | 0x4c8d34 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x214, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x214, 4) | inferred |
| 461 | 0x4c8d34 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x214, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x214, 4) | inferred |
| 462 | 0x4c8d34 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x214, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x214, 4) | inferred |
| 463 | 0x4c8d34 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x214, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x214, 4) | inferred |
| 464 | 0x4c8d34 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x214, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x214, 4) | inferred |
| 465 | 0x4c8d34 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x214, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x214, 4) | inferred |
| 466 | 0x4c8d34 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x214, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x214, 4) | inferred |
| 467 | 0x4c8d34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x214, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x214, 4) | inferred |
| 468 | 0x4c8d34 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x214, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x214, 4) | inferred |
| 469 | 0x4c8d34 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x214, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x214, 4) | inferred |
| 470 | 0x4c8d34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x214, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x214, 4) | inferred |
| 471 | 0x4c8d34 | (register, 0x4000, 4) = cast((unique, 0x10000429, 4)) | (register, 0x4000, 4) | (unique, 0x10000429, 4) | inferred |
| 472 | 0x4c8d40 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x3d051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x3d051eb8, 4) | inferred |
| 473 | 0x4c8d40 | (register, 0x5000, 16) = int_zext((unique, 0x1000042d, 4)) | (register, 0x5000, 16) | (unique, 0x1000042d, 4) | inferred |
| 474 | 0x4c8d40 | (unique, 0x1000042d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000042d, 4) | (register, 0x5000, 4) | inferred |
| 475 | 0x4c8d44 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 476 | 0x4c8d44 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000431, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000431, 16) | inferred |
| 477 | 0x4c8d44 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x222, 4) | inferred |
| 478 | 0x4c8d44 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x222, 4) | inferred |
| 479 | 0x4c8d44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x222, 4) | inferred |
| 480 | 0x4c8d44 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x222, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x222, 4) | inferred |
| 481 | 0x4c8d44 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x222, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x222, 4) | inferred |
| 482 | 0x4c8d44 | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x222, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x222, 4) | inferred |
| 483 | 0x4c8d44 | (ram, 0xa81298, 4) = indirect((ram, 0xa81298, 4), (const, 0x222, 4)) | (ram, 0xa81298, 4) | (ram, 0xa81298, 4), (const, 0x222, 4) | inferred |
| 484 | 0x4c8d44 | (ram, 0xa8129c, 4) = indirect((ram, 0xa8129c, 4), (const, 0x222, 4)) | (ram, 0xa8129c, 4) | (ram, 0xa8129c, 4), (const, 0x222, 4) | inferred |
| 485 | 0x4c8d44 | (ram, 0xa812a4, 4) = indirect((ram, 0xa812a4, 4), (const, 0x222, 4)) | (ram, 0xa812a4, 4) | (ram, 0xa812a4, 4), (const, 0x222, 4) | inferred |
| 486 | 0x4c8d44 | (ram, 0xa812b8, 8) = indirect((ram, 0xa812b8, 8), (const, 0x222, 4)) | (ram, 0xa812b8, 8) | (ram, 0xa812b8, 8), (const, 0x222, 4) | inferred |
| 487 | 0x4c8d44 | (ram, 0xa81f40, 1) = indirect((ram, 0xa81f40, 1), (const, 0x222, 4)) | (ram, 0xa81f40, 1) | (ram, 0xa81f40, 1), (const, 0x222, 4) | inferred |
| 488 | 0x4c8d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x222, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x222, 4) | inferred |
| 489 | 0x4c8d44 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x222, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x222, 4) | inferred |
| 490 | 0x4c8d44 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x222, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x222, 4) | inferred |
| 491 | 0x4c8d44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x222, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x222, 4) | inferred |
| 492 | 0x4c8d44 | (unique, 0x10000431, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000431, 16) | (register, 0x5000, 16) | inferred |
| 493 | 0x4c8d4c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 494 | 0x4c8d4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x225, 4) | inferred |
| 495 | 0x4c8d4c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x225, 4) | inferred |
| 496 | 0x4c8d4c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x225, 4) | inferred |
| 497 | 0x4c8d4c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x225, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x225, 4) | inferred |
| 498 | 0x4c8d4c | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x225, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x225, 4) | inferred |
| 499 | 0x4c8d4c | (ram, 0xa81280, 2) = indirect((ram, 0xa81280, 2), (const, 0x225, 4)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2), (const, 0x225, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8a24\n0x4c8a58"]
    BB1["Block 1\n0x4c8a5c\n0x4c8a60"]
    BB2["Block 2\n0x4c8ab0\n0x4c8abc"]
    BB3["Block 3\n0x4c8ac0\n0x4c8ae4"]
    BB4["Block 4\n0x4c8ae8\n0x4c8b24"]
    BB5["Block 5\n0x4c8ef4\n0x4c8f14"]
    BB6["Block 6\n0x4c8ef4\n0x4c8f14"]
    BB7["Block 7\n0x4c8a64\n0x4c8a68"]
    BB8["Block 8\n0x4c8ef4\n0x4c8f14"]
    BB9["Block 9\n0x4c8a6c\n0x4c8a94"]
    BB10["Block 10\n0x4c8b28\n0x4c8b30"]
    BB11["Block 11\n0x4c8a98\n0x4c8a9c"]
    BB12["Block 12\n0x4c8aa0\n0x4c8aa8"]
    BB13["Block 13\n0x4c8b34\n0x4c8b40"]
    BB14["Block 14\n0x4c8b44\n0x4c8b4c"]
    BB15["Block 15\n0x4c8b50\n0x4c8b5c"]
    BB16["Block 16\n0x4c8b60\n0x4c8b6c"]
    BB17["Block 17\n0x4c8b70\n0x4c8b80"]
    BB18["Block 18\n0x4c8b84\n0x4c8e10"]
    BB19["Block 19\n0x4c8e14\n0x4c8e20"]
    BB20["Block 20\n0x4c8e2c\n0x4c8e4c"]
    BB21["Block 21\n0x4c8e50\n0x4c8ef0"]
    BB22["Block 22\n0x4c8ef4\n0x4c8f14"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8a24 | 0x4c8a58 | 0 | 2 |
| 1 | 0x4c8a5c | 0x4c8a60 | 1 | 2 |
| 2 | 0x4c8ab0 | 0x4c8abc | 1 | 2 |
| 3 | 0x4c8ac0 | 0x4c8ae4 | 1 | 2 |
| 4 | 0x4c8ae8 | 0x4c8b24 | 1 | 0 |
| 5 | 0x4c8ef4 | 0x4c8f14 | 1 | 0 |
| 6 | 0x4c8ef4 | 0x4c8f14 | 1 | 0 |
| 7 | 0x4c8a64 | 0x4c8a68 | 1 | 2 |
| 8 | 0x4c8ef4 | 0x4c8f14 | 1 | 0 |
| 9 | 0x4c8a6c | 0x4c8a94 | 2 | 2 |
| 10 | 0x4c8b28 | 0x4c8b30 | 1 | 2 |
| 11 | 0x4c8a98 | 0x4c8a9c | 1 | 2 |
| 12 | 0x4c8aa0 | 0x4c8aa8 | 1 | 2 |
| 13 | 0x4c8b34 | 0x4c8b40 | 2 | 2 |
| 14 | 0x4c8b44 | 0x4c8b4c | 1 | 1 |
| 15 | 0x4c8b50 | 0x4c8b5c | 5 | 2 |
| 16 | 0x4c8b60 | 0x4c8b6c | 1 | 2 |
| 17 | 0x4c8b70 | 0x4c8b80 | 1 | 2 |
| 18 | 0x4c8b84 | 0x4c8e10 | 1 | 2 |
| 19 | 0x4c8e14 | 0x4c8e20 | 1 | 2 |
| 20 | 0x4c8e2c | 0x4c8e4c | 2 | 1 |
| 21 | 0x4c8e50 | 0x4c8ef0 | 2 | 1 |
| 22 | 0x4c8ef4 | 0x4c8f14 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8a24\n0x4c8a5b"]
    BB1["Block 1\n0x4c8a5c\n0x4c8a63"]
    BB2["Block 2\n0x4c8a64\n0x4c8a6b"]
    BB3["Block 3\n0x4c8a6c\n0x4c8a97"]
    BB4["Block 4\n0x4c8a98\n0x4c8a9f"]
    BB5["Block 5\n0x4c8aa0\n0x4c8aab"]
    BB6["Block 6\n0x4c8aac\n0x4c8aaf"]
    BB7["Block 7\n0x4c8ab0\n0x4c8abf"]
    BB8["Block 8\n0x4c8ac0\n0x4c8ae7"]
    BB9["Block 9\n0x4c8ae8\n0x4c8b27"]
    BB10["Block 10\n0x4c8b28\n0x4c8b33"]
    BB11["Block 11\n0x4c8b34\n0x4c8b43"]
    BB12["Block 12\n0x4c8b44\n0x4c8b4f"]
    BB13["Block 13\n0x4c8b50\n0x4c8b5f"]
    BB14["Block 14\n0x4c8b60\n0x4c8b6f"]
    BB15["Block 15\n0x4c8b70\n0x4c8b83"]
    BB16["Block 16\n0x4c8b84\n0x4c8df7"]
    BB17["Block 17\n0x4c8df8\n0x4c8e13"]
    BB18["Block 18\n0x4c8e14\n0x4c8e23"]
    BB19["Block 19\n0x4c8e24\n0x4c8e2b"]
    BB20["Block 20\n0x4c8e2c\n0x4c8e4f"]
    BB21["Block 21\n0x4c8e50\n0x4c8ec3"]
    BB22["Block 22\n0x4c8ec4\n0x4c8ef3"]
    BB23["Block 23\n0x4c8ef4\n0x4c8f17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c8a24 | 0x4c8a5b | 14 |
| 1 | 0x4c8a5c | 0x4c8a63 | 2 |
| 2 | 0x4c8a64 | 0x4c8a6b | 2 |
| 3 | 0x4c8a6c | 0x4c8a97 | 11 |
| 4 | 0x4c8a98 | 0x4c8a9f | 2 |
| 5 | 0x4c8aa0 | 0x4c8aab | 3 |
| 6 | 0x4c8aac | 0x4c8aaf | 1 |
| 7 | 0x4c8ab0 | 0x4c8abf | 4 |
| 8 | 0x4c8ac0 | 0x4c8ae7 | 10 |
| 9 | 0x4c8ae8 | 0x4c8b27 | 16 |
| 10 | 0x4c8b28 | 0x4c8b33 | 3 |
| 11 | 0x4c8b34 | 0x4c8b43 | 4 |
| 12 | 0x4c8b44 | 0x4c8b4f | 3 |
| 13 | 0x4c8b50 | 0x4c8b5f | 4 |
| 14 | 0x4c8b60 | 0x4c8b6f | 4 |
| 15 | 0x4c8b70 | 0x4c8b83 | 5 |
| 16 | 0x4c8b84 | 0x4c8df7 | 157 |
| 17 | 0x4c8df8 | 0x4c8e13 | 7 |
| 18 | 0x4c8e14 | 0x4c8e23 | 4 |
| 19 | 0x4c8e24 | 0x4c8e2b | 2 |
| 20 | 0x4c8e2c | 0x4c8e4f | 9 |
| 21 | 0x4c8e50 | 0x4c8ec3 | 29 |
| 22 | 0x4c8ec4 | 0x4c8ef3 | 12 |
| 23 | 0x4c8ef4 | 0x4c8f17 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 7 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x327140, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327140, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x324270, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |

## Call Graph

```mermaid
flowchart LR
    DrawMessages["DrawMessages"]
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> DrawMessages
    Get_callee["Get"]
    DrawMessages -->|"call"| Get_callee
    AddBigMessage_callee["AddBigMessage"]
    DrawMessages -->|"call"| AddBigMessage_callee
    AddBigMessage_callee["AddBigMessage"]
    DrawMessages -->|"call"| AddBigMessage_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawMessages -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawMessages -->|"call"| DrawRect_callee
    SetBackground_callee["SetBackground"]
    DrawMessages -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    DrawMessages -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    DrawMessages -->|"call"| SetFontStyle_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    DrawMessages -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    DrawMessages -->|"call"| SetEdge_callee
    SetWrapx_callee["SetWrapx"]
    DrawMessages -->|"call"| SetWrapx_callee
    CRGBA_callee["CRGBA"]
    DrawMessages -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    DrawMessages -->|"call"| SetDropColor_callee
    GetRGBA_callee["GetRGBA"]
    DrawMessages -->|"call"| GetRGBA_callee
    SetColor_callee["SetColor"]
    DrawMessages -->|"call"| SetColor_callee
    SetScale_callee["SetScale"]
    DrawMessages -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    DrawMessages -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    DrawMessages -->|"call"| GetHeight_callee
    Get_callee["Get"]
    DrawMessages -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawMessages -->|"call"| PrintString_callee
    SetOrientation_callee["SetOrientation"]
    DrawMessages -->|"call"| SetOrientation_callee
    sprintf_callee["sprintf"]
    DrawMessages -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawMessages -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    DrawMessages -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    DrawMessages -->|"call"| PrintString_callee
    SetOrientation_callee["SetOrientation"]
    DrawMessages -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    DrawMessages -->|"call"| GetHeight_callee
    Get_callee["Get"]
    DrawMessages -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    DrawMessages -->|"call"| PrintString_callee
    SetOrientation_callee["SetOrientation"]
    DrawMessages -->|"call"| SetOrientation_callee
    sprintf_callee["sprintf"]
    DrawMessages -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    DrawMessages -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    DrawMessages -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    DrawMessages -->|"call"| PrintString_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawMessages` | `CDarkel` | `0x32ab20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x4c8af8` | No | Yes | Get |
| `AddBigMessage` | `CMessages` | `0x327140` | `0x4c8b24` | No | Yes | AddBigMessage |
| `AddBigMessage` | `CMessages` | `0x327140` | `0x4c8b4c` | No | Yes | AddBigMessage |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8bc4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8bdc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8bf4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8c0c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x4c8c24` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8c58` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8c70` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8c88` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8ca0` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x4c8cb8` | No | Yes | DrawRect |
| `SetBackground` | `CFont` | `0x31f520` | `0x4c8cc4` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x4c8ccc` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x4c8cd4` | No | Yes | SetFontStyle |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x4c8cdc` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x4c8ce4` | No | Yes | SetEdge |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4c8cf8` | No | Yes | SetWrapx |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4c8d10` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x4c8d18` | No | Yes | SetDropColor |
| `GetRGBA` | `CHudColours` | `0x324270` | `0x4c8d2c` | No | Yes | GetRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4c8d34` | No | Yes | SetColor |
| `SetScale` | `CFont` | `0x320440` | `0x4c8d44` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4c8d4c` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4c8d78` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x4c8d90` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4c8d9c` | No | Yes | PrintString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4c8da4` | No | Yes | SetOrientation |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4c8df8` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4c8e08` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4c8e34` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x4c8e4c` | No | Yes | PrintString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4c8e64` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4c8e70` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x4c8e88` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x4c8e94` | No | Yes | PrintString |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4c8e9c` | No | Yes | SetOrientation |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4c8ec4` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4c8ed8` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4c8ee0` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x4c8ef0` | No | Yes | PrintString |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946640` | — | — | DATA | No | Yes |
| `0x32ab2c` | CDarkel::DrawMessages | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b10` | — | — | INDIRECTION | No | Yes |
| `0x8b4a98` | — | — | DATA | No | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

