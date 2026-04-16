# Function: `RenderFontBuffer`

> **Qualified Name:** `CFont::RenderFontBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ccea0` |
| **Signature** | `void RenderFontBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 386 |
| **Body Range** | `0x7ccea0` .. `0x7cd4a7` |

## Function Metadata

**Comment:**

font.cpp:1089
DWARF DIE: 122f7c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ccea0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void RenderFontBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRenderState @ 0x31ccc0 | CSprite2d
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: GxtCharToAscii @ 0x31d890 | (global)
 * CALLEE: DrawHelpIcon @ 0x320c30 | CTouchInterface
 * CALLEE: ParseToken @ 0x7cd4c8 | CFont
 * CALLEE: PrintChar @ 0x7cc8fc | CFont
 * CALLEE: GetJapaneseWidth @ 0x7cb788 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FlushSpriteBuffer @ 0x320ba0 | CSprite
 * CALLEE: RenderVertexBuffer @ 0x320710 | CSprite2d
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: float | float
 * TYPE: Char * | Char
 * TYPE: CSprite * | CSprite
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: ulong | ulong
 */

/* font.cpp:1089
   DWARF DIE: 122f7c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::RenderFontBuffer(void)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ushort uVar4;
  bool8 shadow;
  undefined8 uVar5;
  uint uVar6;
  Char *pszCharacters;
  CSprite *extraout_x0;
  CSprite *this;
  CSprite *extraout_x0_00;
  CSprite *extraout_x0_01;
  CSprite *extraout_x0_02;
  CSprite2d *this_00;
  uint8 uVar7;
  long lVar8;
  undefined8 uVar9;
  CSprite *pCVar10;
  CSprite *pCVar11;
  uint uVar12;
  byte bVar13;
  float fVar14;
  float fX;
  float fY;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_88 [2];
  
                    /* Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: GxtChar * pBufferPosn@[???]
                       Unresolved local var: CRGBA rgba@[???]
                       Unresolved local var: GxtChar ThisChar@[???]
                       Unresolved local var: CRGBA temp_rgba@[???] */
  if (pFontBufferPosn != fontBuffer) {
    CSprite2d::SetRenderState(Sprite + RenderState.Style);
    uVar6 = RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    this = (CSprite *)(ulong)uVar6;
                    /* Begin: inline CFontRenderState * operator=(CFontRenderState * this,
                       CFontRenderState * ) */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    RenderState._8_8_ = fontBuffer._8_8_;
    uVar5 = RenderState._8_8_;
    RenderState._0_8_ = fontBuffer._0_8_;
    uVar9 = RenderState._0_8_;
    RenderState.ScaleY = (float)fontBuffer._16_4_;
    RenderState.x = SUB84(fontBuffer._0_8_,4);
    RenderState.y = (float)fontBuffer._8_8_;
    pCVar10 = (CSprite *)(fontBuffer + 0x18);
    RenderState.Shadow = (bool8)fontBuffer._40_7_;
    RenderState.ExtraFont = SUB71(fontBuffer._40_7_,1);
    RenderState.Proportional = SUB71(fontBuffer._40_7_,2);
    RenderState._43_1_ = SUB71(fontBuffer._40_7_,3);
    RenderState.Style = SUB72(fontBuffer._40_7_,4);
    RenderState.EdgeAmount = SUB71(fontBuffer._40_7_,6);
    RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
         (RwUInt8)fontBuffer[10]._0_1_;
    RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
         (RwUInt8)fontBuffer[10]._1_1_;
    RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
         (RwUInt8)fontBuffer[0xb]._0_1_;
    RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)fontBuffer[0xb]._1_1_;
    RenderState.SlopeRefX = (float)fontBuffer._32_7_;
    RenderState.SlopeRefY = (float)(CONCAT17(fontBuffer[0x13]._1_1_,fontBuffer._32_7_) >> 0x20);
    RenderState._24_8_ = fontBuffer._24_8_;
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    local_88[0].field_0.red = fontBuffer[10]._0_1_;
    local_88[0].field_0.green = fontBuffer[10]._1_1_;
    local_88[0].field_0.blue = fontBuffer[0xb]._0_1_;
    local_88[0].field_0.alpha = fontBuffer[0xb]._1_1_;
    fX = RenderState.x;
    fY = RenderState.y;
    RenderState._0_8_ = uVar9;
    RenderState._8_8_ = uVar5;
    if (fontBuffer + 0x18 < pFontBufferPosn) {
      do {
                    /* Begin: lexical_block_2
                       Unresolved local var: bool first@[???] */
        uVar4 = *(ushort *)pCVar10;
        if (uVar4 == 0) {
          pCVar11 = pCVar10 + 0x18;
          do {
            pCVar10 = pCVar11;
            pCVar11 = pCVar10 + 2;
          } while (((int)pCVar10 - 0x16U & 3) != 0);
          if (pFontBufferPosn <= pCVar10 + -0x16) break;
                    /* Begin: inline CFontRenderState * operator=(CFontRenderState * this,
                       CFontRenderState * ) */
          RenderState.ScaleY = *(float *)(pCVar10 + -6);
          RenderState._8_8_ = *(undefined8 *)(pCVar10 + -0xe);
          RenderState._0_8_ = *(undefined8 *)(pCVar10 + -0x16);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          local_88[0]._0_1_ = pCVar10[-2];
          local_88[0]._1_1_ = pCVar10[-1];
          local_88[0]._2_1_ = *pCVar10;
          local_88[0]._3_1_ = pCVar10[1];
          uVar9 = *(undefined8 *)(pCVar10 + 0x11);
          RenderState.Shadow = (bool8)((ulong)uVar9 >> 8);
          RenderState.ExtraFont = (uint8)((ulong)uVar9 >> 0x10);
          RenderState.Proportional = (bool8)((ulong)uVar9 >> 0x18);
          RenderState._43_1_ = SUB81((ulong)uVar9 >> 0x20,0);
          RenderState.Style = (int16)((ulong)uVar9 >> 0x28);
          RenderState.EdgeAmount = (Int8)((ulong)uVar9 >> 0x38);
          RenderState._24_8_ = *(undefined8 *)(pCVar10 + 2);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
          RenderState.SlopeRefX = (float)*(undefined8 *)(pCVar10 + 10);
          RenderState.SlopeRefY = (float)((ulong)*(undefined8 *)(pCVar10 + 10) >> 0x20);
          pCVar10 = pCVar10 + 0x1a;
          uVar4 = *(ushort *)pCVar10;
          fX = RenderState.x;
          fY = RenderState.y;
          RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = local_88[0]._0_1_;
          RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
               local_88[0]._1_1_;
          RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_88[0]._2_1_
          ;
          RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
               local_88[0]._3_1_;
        }
        uVar6 = (uint)uVar4;
        PS2Symbol = '\0';
        if (uVar4 == 0x7e) {
          if (*(short *)(pCVar10 + 2) == 0x6d) {
            pszCharacters = GxtCharToAscii((GxtChar *)pCVar10,'\0');
                    /* Begin: inline float ComputeHeight(float fHeight) */
            CTouchInterface::DrawHelpIcon
                      ((char *)pszCharacters,fX,fY,
                       RenderState.ScaleY * 32.0 * 0.5 + RenderState.ScaleY * 2.0,
                       (uint)RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha
                      );
            uVar6 = (uint)*(ushort *)pCVar10;
                    /* Begin: inline float ComputeHeight(float fHeight) */
            fX = fX + RenderState.ScaleY * 32.0 * 0.5 + RenderState.ScaleY * 2.0;
            this = extraout_x0;
            if (*(ushort *)pCVar10 != 0x7e) goto LAB_007cd15c;
          }
          else {
            uVar6 = 0x7e;
          }
          if (PS2Symbol == '\0') {
            this = (CSprite *)
                   ParseToken((GxtChar *)pCVar10,(CRGBA *)&local_88[0].field_0,RenderState.Shadow,
                              (char *)0x0);
            if (RenderState.Shadow == '\0') {
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
              RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
                   local_88[0].field_0.red;
              RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
                   local_88[0].field_0.green;
              RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
                   local_88[0].field_0.blue;
              RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
                   local_88[0].field_0.alpha;
            }
            uVar4 = *(ushort *)this;
            pCVar10 = this;
            shadow = RenderState.Shadow;
            while ((uVar6 = (uint)uVar4, uVar4 == 0x7e && (PS2Symbol == '\0'))) {
              if (*(GxtChar *)(pCVar10 + 2) == 0x6d) {
                PS2Symbol = '\n';
              }
              else {
                this = (CSprite *)
                       ParseToken((GxtChar *)pCVar10,(CRGBA *)&local_88[0].field_0,shadow,
                                  (char *)0x0);
                pCVar10 = this;
                shadow = RenderState.Shadow;
              }
              if (shadow == '\0') {
                RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red =
                     local_88[0]._0_1_;
                RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
                     local_88[0]._1_1_;
                RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue =
                     local_88[0]._2_1_;
                RenderState.Colour.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
                     local_88[0]._3_1_;
              }
              uVar4 = *(ushort *)pCVar10;
            }
          }
        }
LAB_007cd15c:
        if (uVar6 - 1 < 0x1f) {
          pCVar11 = pCVar10 + 2;
        }
        else {
          pCVar11 = pCVar10;
          if (uVar6 == 0) goto LAB_007cd468;
          uVar1 = uVar6 + 0xffe0;
          if ((RenderState.Style == 2) &&
             (uVar12 = uVar1,
             (UsingKoreanLanguage != '\0' || UsingJapaneseLanguage != '\0') ||
             UsingRussianLanguage != '\0')) goto switchD_007cd274_caseD_7;
          if (RenderState.ExtraFont == '\0') {
                    /* Begin: inline GxtChar RemapCharacterWithoutGraphic(GxtChar Character) */
            if ((uVar1 & 0xffff) == 0x91) {
              uVar12 = 0x40;
            }
            else {
              uVar12 = 0;
              if ((uVar1 & 0xffff) < 0x9c) {
                uVar12 = uVar1;
              }
            }
            goto switchD_007cd274_caseD_7;
          }
                    /* Begin: inline GxtChar FindSubFontCharacter(GxtChar Character, uint8
                       subfont_type) */
          uVar2 = uVar6 - 0x20 & 0xffff;
          uVar12 = uVar1 & 0xffff;
          if (RenderState.ExtraFont != '\x01') {
            if (uVar12 < 0x3e) {
              if (uVar12 != 6) {
                if (uVar12 == 0x1f) goto switchD_007cd274_caseD_1f;
                goto switchD_007cd274_caseD_2;
              }
switchD_007cd274_caseD_6:
              uVar12 = 0xce;
              if (RenderState.ExtraFont != '\x02') {
                uVar12 = uVar2 + 4;
              }
            }
            else if (uVar12 == 0x3e) {
switchD_007cd274_caseD_3e:
              uVar12 = 0x20;
              if (RenderState.ExtraFont != '\x01') {
                uVar12 = 0x3e;
              }
            }
            else {
              if (uVar12 != 0x8f) goto switchD_007cd274_caseD_2;
LAB_007cd248:
              uVar12 = 0xcd;
            }
            goto switchD_007cd274_caseD_7;
          }
          if (uVar12 == 0x1a) goto LAB_007cd1dc;
          if ((uVar1 & 0xfffe) == 8) {
            uVar12 = uVar2 + 0x56;
            goto switchD_007cd274_caseD_7;
          }
          uVar12 = 0xce;
          switch(uVar1 & 0xffff) {
          case 1:
            uVar12 = 0xd0;
            break;
          case 4:
            uVar12 = uVar2 + 0x59;
            break;
          case 6:
            goto switchD_007cd274_caseD_6;
          case 7:
            break;
          case 0xe:
            uVar12 = 0xcf;
            break;
          case 0x1f:
switchD_007cd274_caseD_1f:
            uVar12 = uVar2 + 0x3c;
            break;
          case 0x3e:
            goto switchD_007cd274_caseD_3e;
          default:
            if ((uVar1 & 0xffff) == 0x8f) goto LAB_007cd248;
          case 2:
          case 3:
          case 5:
          case 8:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
switchD_007cd274_caseD_2:
            if ((uVar6 + 0xffd0 & 0xffff) < 10) {
LAB_007cd1dc:
              uVar12 = uVar2 + 0x80;
            }
            else if ((uVar6 + 0xffbf & 0xffff) < 0x1a) {
              uVar12 = uVar2 + 0x7a;
            }
            else if ((uVar6 + 0xff9f & 0xffff) < 0x1a) {
              uVar12 = uVar2 + 0x5a;
            }
            else if ((uVar6 + 0xff80 & 0xffff) < 0x17) {
              uVar12 = uVar2 + 0x55;
            }
            else if ((uVar6 + 0xff69 & 0xffff) < 0x16) {
              uVar12 = uVar2 + 0x3e;
            }
            else {
              uVar12 = 0xcc;
              if (1 < (uVar6 + 0xff53 & 0xffff)) {
                uVar12 = uVar1;
              }
            }
          }
switchD_007cd274_caseD_7:
          if (RenderState.Slope != 0.0) {
            fY = RenderState.SlopeRefY + (RenderState.SlopeRefX - fX) * RenderState.Slope;
          }
          if ((PS2Symbol == '\0') || (uVar7 = PS2Symbol, RenderState.Shadow == '\0')) {
            PrintChar(fX,fY,(GxtChar)uVar12);
            this = extraout_x0_00;
            uVar7 = PS2Symbol;
            if (PS2Symbol == '\0') {
                    /* Begin: inline float GetRenderedCharacterWidth(GxtChar Character) */
              lVar8 = (long)RenderState.Style;
              if ((lVar8 == 2) &&
                 ((UsingJapaneseLanguage != '\0' || UsingRussianLanguage != '\0') ||
                  UsingKoreanLanguage != '\0')) {
                fVar14 = GetJapaneseWidth((GxtChar)uVar12 + 0x20,UsingJapaneseLanguage != '\0');
                this = extraout_x0_01;
              }
              else {
                if (RenderState.Proportional == '\x01') {
                  uVar3 = 0;
                  if ((uVar12 & 0xffff) != 0x3f) {
                    uVar3 = (ulong)(uVar12 & 0xffff);
                  }
                  bVar13 = Size[lVar8].x[uVar3];
                }
                else {
                  bVar13 = Size[lVar8].NonProportionalWidth;
                }
                fVar14 = (float)NEON_ucvtf((uint)bVar13);
              }
              uVar7 = '\0';
              fX = fX + (fVar14 + (float)(int)RenderState.EdgeAmount) * RenderState.ScaleX;
            }
          }
          fVar14 = fX + RenderState.PixelsToAdd;
          if ((uVar12 & 0xffff) != 0) {
            fVar14 = fX;
          }
          fX = fVar14;
          pCVar11 = pCVar10 + 2;
          if (uVar7 != '\0' || *(ushort *)pCVar10 == 0) {
            pCVar11 = pCVar10;
          }
          if (uVar7 != '\0') {
            PS2Symbol = '\0';
            CSprite2d::SetRenderState(Sprite + RenderState.Style);
            this = extraout_x0_02;
          }
        }
LAB_007cd468:
        pCVar10 = pCVar11;
      } while (pCVar11 < pFontBufferPosn);
    }
    CSprite::FlushSpriteBuffer(this);
    CSprite2d::RenderVertexBuffer(this_00);
    pFontBufferPosn = fontBuffer;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cced8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1b78, 8), (unique, 0x1000020b, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7cced8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xde1778, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ccedc` | **CBRANCH** | `` | `(ram, 0x7cd480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7cceec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc390, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7ccef4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ccef4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7ccef8` | **CALL** | `` | `(ram, 0x31ccc0, 8), (unique, 0x24100, 8)` | Direct function call |
| 7 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ccef8` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ccef8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ccf04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 40 | `0x7ccf04` | **INT_ZEXT** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ccf04` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ccf04` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ccf04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100005d3, 8)` | Type cast without changing bit representation |
| 74 | `0x7ccf18` | **COPY** | `(ram, 0xdcc36c, 8)` | `(ram, 0xde1780, 8)` | Direct copy/assignment of a value |
| 75 | `0x7ccf18` | **COPY** | `(ram, 0xdcc364, 8)` | `(ram, 0xde1778, 8)` | Direct copy/assignment of a value |
| 76 | `0x7ccf18` | **COPY** | `(unique, 0x1000046b, 8)` | `(ram, 0xdcc364, 8)` | Direct copy/assignment of a value |
| 77 | `0x7ccf18` | **COPY** | `(unique, 0x10000473, 8)` | `(ram, 0xdcc36c, 8)` | Direct copy/assignment of a value |
| 78 | `0x7ccf1c` | **COPY** | `(ram, 0xdcc374, 4)` | `(unique, 0x100005db, 4)` | Direct copy/assignment of a value |
| 79 | `0x7ccf1c` | **CAST** | `(unique, 0x100005db, 4)` | `(ram, 0xde1788, 4)` | Type cast without changing bit representation |
| 80 | `0x7ccf30` | **PIECE** | `(unique, 0x10000196, 8)` | `(ram, 0xde179f, 1), (ram, 0xde1798, 7)` | Concatenate two values into a larger one |
| 81 | `0x7ccf34` | **SUBPIECE** | `(ram, 0xdcc368, 4)` | `(ram, 0xde1778, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x7ccf34` | **SUBPIECE** | `(ram, 0xdcc36c, 4)` | `(ram, 0xde1780, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7ccf38` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xde1778, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ccf38` | **PTRADD** | `(unique, 0x100005df, 8)` | `(unique, 0x10000213, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7ccf38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 86 | `0x7ccf40` | **SUBPIECE** | `(ram, 0xdcc38c, 1)` | `(ram, 0xde17a0, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7ccf40` | **SUBPIECE** | `(ram, 0xdcc38d, 1)` | `(ram, 0xde17a0, 7), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7ccf40` | **SUBPIECE** | `(ram, 0xdcc38e, 1)` | `(ram, 0xde17a0, 7), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x7ccf40` | **SUBPIECE** | `(ram, 0xdcc38f, 1)` | `(ram, 0xde17a0, 7), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x7ccf40` | **SUBPIECE** | `(ram, 0xdcc390, 2)` | `(ram, 0xde17a0, 7), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x7ccf40` | **SUBPIECE** | `(ram, 0xdcc392, 1)` | `(ram, 0xde17a0, 7), (const, 0x6, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x7ccf44` | **COPY** | `(ram, 0xdcc378, 1)` | `(unique, 0x100005e7, 1)` | Direct copy/assignment of a value |
| 93 | `0x7ccf44` | **CAST** | `(unique, 0x100005e7, 1)` | `(ram, 0xde178c, 1)` | Type cast without changing bit representation |
| 94 | `0x7ccf48` | **COPY** | `(ram, 0xdcc379, 1)` | `(unique, 0x100005e8, 1)` | Direct copy/assignment of a value |
| 95 | `0x7ccf48` | **CAST** | `(unique, 0x100005e8, 1)` | `(ram, 0xde178d, 1)` | Type cast without changing bit representation |
| 96 | `0x7ccf4c` | **COPY** | `(ram, 0xdcc37a, 1)` | `(unique, 0x100005e9, 1)` | Direct copy/assignment of a value |
| 97 | `0x7ccf4c` | **CAST** | `(unique, 0x100005e9, 1)` | `(ram, 0xde178e, 1)` | Type cast without changing bit representation |
| 98 | `0x7ccf50` | **COPY** | `(ram, 0xdcc37b, 1)` | `(unique, 0x100005ea, 1)` | Direct copy/assignment of a value |
| 99 | `0x7ccf50` | **CAST** | `(unique, 0x100005ea, 1)` | `(ram, 0xde178f, 1)` | Type cast without changing bit representation |
| 100 | `0x7ccf54` | **COPY** | `(ram, 0xdcc37c, 8)` | `(ram, 0xde1790, 8)` | Direct copy/assignment of a value |
| 101 | `0x7ccf54` | **SUBPIECE** | `(ram, 0xdcc384, 4)` | `(ram, 0xde1798, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x7ccf54` | **SUBPIECE** | `(ram, 0xdcc388, 4)` | `(unique, 0x1000042b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x7ccf54` | **INT_RIGHT** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000196, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7ccf58` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(ram, 0xde178c, 1)` | Direct copy/assignment of a value |
| 105 | `0x7ccf5c` | **COPY** | `(stack, 0xffffffffffffff79, 1)` | `(ram, 0xde178d, 1)` | Direct copy/assignment of a value |
| 106 | `0x7ccf60` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(ram, 0xde178e, 1)` | Direct copy/assignment of a value |
| 107 | `0x7ccf64` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(ram, 0xde178f, 1)` | Direct copy/assignment of a value |
| 108 | `0x7ccf68` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000223, 8), (ram, 0xde1b78, 8)` | Unsigned integer less-than (<) |
| 109 | `0x7ccf68` | **CBRANCH** | `` | `(ram, 0x7cd474, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7ccf68` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xde1778, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ccf68` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7ccf68` | **COPY** | `(unique, 0x100004ff, 4)` | `(ram, 0xdcc368, 4)` | Direct copy/assignment of a value |
| 113 | `0x7ccf68` | **COPY** | `(unique, 0x1000050f, 4)` | `(ram, 0xdcc36c, 4)` | Direct copy/assignment of a value |
| 114 | `0x7ccf68` | **COPY** | `(unique, 0x10000527, 8)` | `(unique, 0x1000046b, 8)` | Direct copy/assignment of a value |
| 115 | `0x7ccf68` | **COPY** | `(unique, 0x1000053f, 8)` | `(unique, 0x10000473, 8)` | Direct copy/assignment of a value |
| 116 | `0x7ccf94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8)` | Load value from memory address |
| 117 | `0x7ccf94` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100000c3, 2)` | Zero-extend integer to a larger bit-width |
| 118 | `0x7ccf94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7ccf94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100004db, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7ccf94` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100004fb, 4), (unique, 0x100004ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7ccf94` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000050b, 4), (unique, 0x1000050f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7ccf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7ccf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7ccf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7ccf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(unique, 0x1000052f, 8), (unique, 0x10000527, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(unique, 0x10000547, 8), (unique, 0x1000053f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7ccf94` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7ccf94` | **CAST** | `(unique, 0x100005eb, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 159 | `0x7ccf98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 160 | `0x7ccf98` | **CBRANCH** | `` | `(ram, 0x7cd014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7ccf98` | **COPY** | `(unique, 0x10000503, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 162 | `0x7ccf98` | **COPY** | `(unique, 0x10000513, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 163 | `0x7ccf9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7ccf9c` | **COPY** | `(unique, 0x100004e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 165 | `0x7ccfa0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x16, 4)` | Integer subtraction |
| 166 | `0x7ccfa0` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x7ccfa0` | **MULTIEQUAL** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004e3, 8), (unique, 0x100004eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7ccfa0` | **COPY** | `(register, 0x4098, 8)` | `(unique, 0x100004f3, 8)` | Direct copy/assignment of a value |
| 169 | `0x7ccfa4` | **INT_AND** | `(unique, 0x100000b7, 4)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Bitwise AND |
| 170 | `0x7ccfa8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7ccfac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x7ccfac` | **CBRANCH** | `` | `(ram, 0x7ccfa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x7ccfac` | **COPY** | `(unique, 0x100004eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 174 | `0x7ccfb0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7ccfb4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xde1b78, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 176 | `0x7ccfb8` | **CBRANCH** | `` | `(ram, 0x7cd474, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7ccfbc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7ccfbc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f3, 8)` | Load value from memory address |
| 179 | `0x7ccfbc` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 180 | `0x7ccfc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7ccfc4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8)` | Load value from memory address |
| 182 | `0x7ccfc4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000603, 8)` | Load value from memory address |
| 183 | `0x7ccfc4` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7ccfc4` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 185 | `0x7ccfc4` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 186 | `0x7ccfcc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7ccfcc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 188 | `0x7ccfd0` | **SUBPIECE** | `(ram, 0xdcc368, 4)` | `(register, 0x5000, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x7ccfd0` | **SUBPIECE** | `(ram, 0xdcc36c, 4)` | `(register, 0x5008, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x7ccfd8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7ccfd8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 192 | `0x7ccfe0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 193 | `0x7ccfe8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7ccfe8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 195 | `0x7ccff0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7ccff0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 197 | `0x7ccff0` | **CAST** | `(unique, 0x1000060b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 198 | `0x7ccff4` | **SUBPIECE** | `(ram, 0xdcc38c, 1)` | `(unique, 0x10000433, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x7ccff4` | **SUBPIECE** | `(ram, 0xdcc38d, 1)` | `(unique, 0x1000043b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x7ccff4` | **SUBPIECE** | `(ram, 0xdcc38e, 1)` | `(unique, 0x10000443, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x7ccff4` | **SUBPIECE** | `(ram, 0xdcc38f, 1)` | `(unique, 0x1000044b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x7ccff4` | **SUBPIECE** | `(ram, 0xdcc390, 2)` | `(unique, 0x10000453, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 203 | `0x7ccff4` | **SUBPIECE** | `(ram, 0xdcc392, 1)` | `(unique, 0x1000045b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7ccff4` | **INT_RIGHT** | `(unique, 0x10000433, 8)` | `(unique, 0x10000613, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x7ccff4` | **INT_RIGHT** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000061b, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x7ccff4` | **INT_RIGHT** | `(unique, 0x10000443, 8)` | `(unique, 0x10000623, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x7ccff4` | **INT_RIGHT** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000062b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x7ccff4` | **INT_RIGHT** | `(unique, 0x10000453, 8)` | `(unique, 0x10000633, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x7ccff4` | **INT_RIGHT** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000063b, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x7ccff4` | **CAST** | `(unique, 0x10000613, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 211 | `0x7ccff4` | **CAST** | `(unique, 0x1000061b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 212 | `0x7ccff4` | **CAST** | `(unique, 0x10000623, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 213 | `0x7ccff4` | **CAST** | `(unique, 0x1000062b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 214 | `0x7ccff4` | **CAST** | `(unique, 0x10000633, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 215 | `0x7ccff4` | **CAST** | `(unique, 0x1000063b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 216 | `0x7ccff8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000643, 8)` | Load value from memory address |
| 217 | `0x7ccff8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064b, 8)` | Load value from memory address |
| 218 | `0x7ccff8` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4098, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7ccff8` | **CAST** | `(unique, 0x10000643, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 220 | `0x7ccff8` | **CAST** | `(unique, 0x1000064b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 221 | `0x7cd008` | **SUBPIECE** | `(ram, 0xdcc384, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x7cd008` | **SUBPIECE** | `(ram, 0xdcc388, 4)` | `(unique, 0x10000463, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x7cd008` | **INT_RIGHT** | `(unique, 0x10000463, 8)` | `(unique, 0x10000653, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 224 | `0x7cd008` | **CAST** | `(unique, 0x10000653, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 225 | `0x7cd010` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7cd010` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8)` | Load value from memory address |
| 227 | `0x7cd010` | **COPY** | `(unique, 0x10000507, 4)` | `(ram, 0xdcc368, 4)` | Direct copy/assignment of a value |
| 228 | `0x7cd010` | **COPY** | `(unique, 0x10000517, 4)` | `(ram, 0xdcc36c, 4)` | Direct copy/assignment of a value |
| 229 | `0x7cd010` | **COPY** | `(unique, 0x10000559, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 230 | `0x7cd010` | **COPY** | `(unique, 0x1000055c, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 231 | `0x7cd010` | **COPY** | `(unique, 0x1000055f, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 232 | `0x7cd010` | **COPY** | `(unique, 0x10000562, 1)` | `(unique, 0x4d400, 1)` | Direct copy/assignment of a value |
| 233 | `0x7cd010` | **CAST** | `(unique, 0x1000065b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 234 | `0x7cd014` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7cd014` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000503, 4), (unique, 0x10000507, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7cd014` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000513, 4), (unique, 0x10000517, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7cd014` | **MULTIEQUAL** | `(unique, 0x100000c3, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7cd014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7cd014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7cd014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7cd014` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (unique, 0x49100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (unique, 0x10000559, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (unique, 0x1000055c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (unique, 0x1000055f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (unique, 0x10000562, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7cd014` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7cd018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000c3, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 259 | `0x7cd01c` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x7cd020` | **CBRANCH** | `` | `(ram, 0x7cd15c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x7cd024` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7cd024` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000663, 8)` | Load value from memory address |
| 263 | `0x7cd024` | **CAST** | `(unique, 0x10000663, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 264 | `0x7cd028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x6d, 2)` | Integer equality comparison (==) |
| 265 | `0x7cd02c` | **CBRANCH** | `` | `(ram, 0x7cd14c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7cd038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d890, 8), (unique, 0x1000066b, 8), (const, 0x0, 1)` | Direct function call |
| 267 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7cd038` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7cd038` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7cd038` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7cd038` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7cd038` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7cd038` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7cd038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7cd038` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7cd038` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7cd038` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7cd038` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7cd038` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7cd038` | **CAST** | `(unique, 0x1000066b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 304 | `0x7cd044` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc374, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 305 | `0x7cd048` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 306 | `0x7cd04c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc374, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 307 | `0x7cd04c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x7cd058` | **CALL** | `` | `(ram, 0x320c30, 8), (unique, 0x10000673, 8), (register, 0x5100, 4), (...` | Direct function call |
| 309 | `0x7cd058` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7cd058` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0xdcc37b, 1)` | Zero-extend integer to a larger bit-width |
| 311 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7cd058` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7cd058` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7cd058` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7cd058` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7cd058` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7cd058` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7cd058` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7cd058` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7cd058` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7cd058` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7cd058` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7cd058` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7cd058` | **CAST** | `(unique, 0x10000673, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 348 | `0x7cd060` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000067b, 8)` | Load value from memory address |
| 349 | `0x7cd060` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 350 | `0x7cd060` | **CAST** | `(unique, 0x1000067b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 351 | `0x7cd068` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc374, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 352 | `0x7cd06c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 353 | `0x7cd070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xdcc374, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 354 | `0x7cd070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 355 | `0x7cd074` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 356 | `0x7cd078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer inequality comparison (!=) |
| 357 | `0x7cd07c` | **CBRANCH** | `` | `(ram, 0x7cd15c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x7cd07c` | **COPY** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 359 | `0x7cd080` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc321, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 360 | `0x7cd080` | **CBRANCH** | `` | `(ram, 0x7cd15c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 361 | `0x7cd080` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004bb, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7cd080` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7cd080` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7cd080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7cd080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7cd080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7cd080` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (ram, 0xdcc364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7cd080` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7cd088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7cd094` | **CALL** | `(unique, 0x1000069b, 8)` | `(ram, 0x7cd4c8, 8), (unique, 0x10000683, 8), (unique, 0x10000693, 8),...` | Direct function call |
| 402 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7cd094` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7cd094` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7cd094` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7cd094` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7cd094` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7cd094` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7cd094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7cd094` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7cd094` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7cd094` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7cd094` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7cd094` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7cd094` | **CAST** | `(unique, 0x10000683, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 439 | `0x7cd094` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 440 | `0x7cd094` | **CAST** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8)` | Type cast without changing bit representation |
| 441 | `0x7cd094` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 442 | `0x7cd0a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc38c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 443 | `0x7cd0a0` | **CBRANCH** | `` | `(ram, 0x7cd0c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 444 | `0x7cd0b4` | **COPY** | `(ram, 0xdcc378, 1)` | `(stack, 0xffffffffffffff78, 1)` | Direct copy/assignment of a value |
| 445 | `0x7cd0b8` | **COPY** | `(ram, 0xdcc379, 1)` | `(stack, 0xffffffffffffff79, 1)` | Direct copy/assignment of a value |
| 446 | `0x7cd0bc` | **COPY** | `(ram, 0xdcc37a, 1)` | `(stack, 0xffffffffffffff7a, 1)` | Direct copy/assignment of a value |
| 447 | `0x7cd0c0` | **COPY** | `(ram, 0xdcc37b, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Direct copy/assignment of a value |
| 448 | `0x7cd0c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 449 | `0x7cd0c4` | **INT_ZEXT** | `(unique, 0x100003b7, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 450 | `0x7cd0c4` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7cd0c4` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7cd0c4` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7cd0c4` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7cd0c4` | **CAST** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 455 | `0x7cd0cc` | **INT_EQUAL** | `(unique, 0x100003a6, 1)` | `(unique, 0x4a500, 2), (const, 0x7e, 2)` | Integer equality comparison (==) |
| 456 | `0x7cd0d0` | **CBRANCH** | `` | `(ram, 0x7cd15c, 1), (unique, 0x100003a6, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003af, 8)` | `(unique, 0x100005c6, 8), (unique, 0x10000320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003bb, 8)` | `(ram, 0xde1778, 8), (unique, 0x10000328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003c3, 8)` | `(ram, 0xde1780, 8), (unique, 0x10000330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003cb, 4)` | `(ram, 0xde1788, 4), (unique, 0x10000338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003cf, 1)` | `(ram, 0xde178c, 1), (unique, 0x1000033c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003d0, 1)` | `(ram, 0xde178d, 1), (unique, 0x1000033d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003d1, 1)` | `(ram, 0xde178e, 1), (unique, 0x1000033e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003d2, 1)` | `(ram, 0xde178f, 1), (unique, 0x1000033f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003d3, 8)` | `(ram, 0xde1790, 8), (unique, 0x10000340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003db, 7)` | `(ram, 0xde1798, 7), (unique, 0x10000348, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003e2, 1)` | `(ram, 0xde179f, 1), (unique, 0x1000034f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003e3, 7)` | `(ram, 0xde17a0, 7), (unique, 0x10000350, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003ea, 8)` | `(ram, 0xde1b78, 8), (unique, 0x10000357, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003f2, 1)` | `(stack, 0xffffffffffffff78, 1), (unique, 0x1000035f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003f3, 1)` | `(stack, 0xffffffffffffff79, 1), (unique, 0x10000360, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003f4, 1)` | `(stack, 0xffffffffffffff7a, 1), (unique, 0x10000361, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003f5, 1)` | `(stack, 0xffffffffffffff7b, 1), (unique, 0x10000362, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003f6, 1)` | `(ram, 0xdcc321, 1), (unique, 0x10000363, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003f7, 8)` | `(ram, 0xdcc364, 8), (unique, 0x10000364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x100003ff, 8)` | `(ram, 0xdcc36c, 8), (unique, 0x1000036c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(ram, 0xdcc374, 4), (unique, 0x10000374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000040b, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000040c, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000040d, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000040e, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000040f, 8)` | `(ram, 0xdcc37c, 8), (unique, 0x1000037c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000417, 4)` | `(ram, 0xdcc384, 4), (unique, 0x10000384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(ram, 0xdcc388, 4), (unique, 0x10000388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x1000041f, 1)` | `(ram, 0xdcc38c, 1), (unique, 0x1000038c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000420, 1)` | `(unique, 0x100005ce, 1), (unique, 0x10000397, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000421, 1)` | `(ram, 0xdcc38d, 1), (unique, 0x1000038e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000422, 1)` | `(ram, 0xdcc38e, 1), (unique, 0x1000038f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000423, 1)` | `(ram, 0xdcc38f, 1), (unique, 0x10000390, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000424, 2)` | `(ram, 0xdcc390, 2), (unique, 0x10000391, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000426, 1)` | `(ram, 0xdcc392, 1), (unique, 0x10000393, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000427, 1)` | `(ram, 0xde1770, 1), (unique, 0x10000394, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000428, 1)` | `(ram, 0xde1771, 1), (unique, 0x10000395, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x10000429, 1)` | `(ram, 0xde1772, 1), (unique, 0x10000396, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7cd0d0` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7cd0d0` | **COPY** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 498 | `0x7cd0d0` | **COPY** | `(unique, 0x100005ce, 1)` | `(ram, 0xdcc38c, 1)` | Direct copy/assignment of a value |
| 499 | `0x7cd0d4` | **INT_EQUAL** | `(unique, 0x10000293, 1)` | `(unique, 0x100003f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 500 | `0x7cd0d4` | **CBRANCH** | `` | `(ram, 0x7cd15c, 1), (unique, 0x10000293, 1)` | Conditional branch based on boolean condition |
| 501 | `0x7cd0d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003af, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x7cd0d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8)` | Load value from memory address |
| 503 | `0x7cd0d8` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 504 | `0x7cd0dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x6d, 2)` | Integer equality comparison (==) |
| 505 | `0x7cd0e0` | **CBRANCH** | `` | `(ram, 0x7cd0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 506 | `0x7cd0e4` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 507 | `0x7cd0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7cd100` | **CALL** | `(unique, 0x100006cb, 8)` | `(ram, 0x7cd4c8, 8), (unique, 0x100006b3, 8), (unique, 0x100006c3, 8),...` | Direct function call |
| 509 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(unique, 0x100003bb, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(unique, 0x100003c3, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(unique, 0x100003cb, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7cd100` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(unique, 0x100003cf, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7cd100` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(unique, 0x100003d0, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7cd100` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(unique, 0x100003d1, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7cd100` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(unique, 0x100003d2, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(unique, 0x100003d3, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(unique, 0x100003db, 7), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7cd100` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(unique, 0x100003e2, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7cd100` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(unique, 0x100003e3, 7), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(unique, 0x100003ea, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7cd100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(unique, 0x100003f2, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7cd100` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(unique, 0x100003f3, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7cd100` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(unique, 0x100003f4, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7cd100` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(unique, 0x100003f5, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(unique, 0x100003f6, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(unique, 0x100003f7, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(unique, 0x100003ff, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(unique, 0x10000407, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(unique, 0x1000040b, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(unique, 0x1000040c, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(unique, 0x1000040d, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(unique, 0x1000040e, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(unique, 0x1000040f, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(unique, 0x10000417, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(unique, 0x1000041b, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(unique, 0x1000041f, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(unique, 0x10000421, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(unique, 0x10000422, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(unique, 0x10000423, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(unique, 0x10000424, 2), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7cd100` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(unique, 0x10000426, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(unique, 0x10000427, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(unique, 0x10000428, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7cd100` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(unique, 0x10000429, 1), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7cd100` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x100003af, 8)` | Type cast without changing bit representation |
| 546 | `0x7cd100` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 547 | `0x7cd100` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0x100006bb, 8)` | Type cast without changing bit representation |
| 548 | `0x7cd100` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006cb, 8)` | Type cast without changing bit representation |
| 549 | `0x7cd110` | **INT_EQUAL** | `(unique, 0x10000317, 1)` | `(unique, 0x10000397, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 550 | `0x7cd110` | **CBRANCH** | `` | `(ram, 0x7cd134, 1), (unique, 0x10000317, 1)` | Conditional branch based on boolean condition |
| 551 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (unique, 0x100003a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000320, 8)` | `(unique, 0x100005bd, 8), (unique, 0x100003af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000328, 8)` | `(ram, 0xde1778, 8), (unique, 0x100003bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000330, 8)` | `(ram, 0xde1780, 8), (unique, 0x100003c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(ram, 0xde1788, 4), (unique, 0x100003cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000033c, 1)` | `(ram, 0xde178c, 1), (unique, 0x100003cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000033d, 1)` | `(ram, 0xde178d, 1), (unique, 0x100003d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000033e, 1)` | `(ram, 0xde178e, 1), (unique, 0x100003d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000033f, 1)` | `(ram, 0xde178f, 1), (unique, 0x100003d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000340, 8)` | `(ram, 0xde1790, 8), (unique, 0x100003d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000348, 7)` | `(ram, 0xde1798, 7), (unique, 0x100003db, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000034f, 1)` | `(ram, 0xde179f, 1), (unique, 0x100003e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000350, 7)` | `(ram, 0xde17a0, 7), (unique, 0x100003e3, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000357, 8)` | `(ram, 0xde1b78, 8), (unique, 0x100003ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000035f, 1)` | `(stack, 0xffffffffffffff78, 1), (unique, 0x100003f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000360, 1)` | `(stack, 0xffffffffffffff79, 1), (unique, 0x100003f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000361, 1)` | `(stack, 0xffffffffffffff7a, 1), (unique, 0x100003f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000362, 1)` | `(stack, 0xffffffffffffff7b, 1), (unique, 0x100003f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000363, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000364, 8)` | `(ram, 0xdcc364, 8), (unique, 0x100003f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000036c, 8)` | `(ram, 0xdcc36c, 8), (unique, 0x100003ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000374, 4)` | `(ram, 0xdcc374, 4), (unique, 0x10000407, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000378, 1)` | `(ram, 0xdcc378, 1), (unique, 0x1000040b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000379, 1)` | `(ram, 0xdcc379, 1), (unique, 0x1000040c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000037a, 1)` | `(ram, 0xdcc37a, 1), (unique, 0x1000040d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000037b, 1)` | `(ram, 0xdcc37b, 1), (unique, 0x1000040e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000037c, 8)` | `(ram, 0xdcc37c, 8), (unique, 0x1000040f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000384, 4)` | `(ram, 0xdcc384, 4), (unique, 0x10000417, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000388, 4)` | `(ram, 0xdcc388, 4), (unique, 0x1000041b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000038c, 1)` | `(ram, 0xdcc38c, 1), (unique, 0x1000041f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000038e, 1)` | `(ram, 0xdcc38d, 1), (unique, 0x10000421, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x1000038f, 1)` | `(ram, 0xdcc38e, 1), (unique, 0x10000422, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000390, 1)` | `(ram, 0xdcc38f, 1), (unique, 0x10000423, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000391, 2)` | `(ram, 0xdcc390, 2), (unique, 0x10000424, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000393, 1)` | `(ram, 0xdcc392, 1), (unique, 0x10000426, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000394, 1)` | `(ram, 0xde1770, 1), (unique, 0x10000427, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000395, 1)` | `(ram, 0xde1771, 1), (unique, 0x10000428, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000396, 1)` | `(ram, 0xde1772, 1), (unique, 0x10000429, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7cd110` | **MULTIEQUAL** | `(unique, 0x10000397, 1)` | `(unique, 0x100005c5, 1), (unique, 0x10000420, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x7cd110` | **COPY** | `(unique, 0x10000557, 1)` | `(unique, 0x10000378, 1)` | Direct copy/assignment of a value |
| 591 | `0x7cd110` | **COPY** | `(unique, 0x1000055a, 1)` | `(unique, 0x10000379, 1)` | Direct copy/assignment of a value |
| 592 | `0x7cd110` | **COPY** | `(unique, 0x1000055d, 1)` | `(unique, 0x1000037a, 1)` | Direct copy/assignment of a value |
| 593 | `0x7cd110` | **COPY** | `(unique, 0x10000560, 1)` | `(unique, 0x1000037b, 1)` | Direct copy/assignment of a value |
| 594 | `0x7cd110` | **COPY** | `(unique, 0x100005bd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 595 | `0x7cd110` | **COPY** | `(unique, 0x100005c5, 1)` | `(ram, 0xdcc38c, 1)` | Direct copy/assignment of a value |
| 596 | `0x7cd130` | **COPY** | `(unique, 0x10000558, 1)` | `(unique, 0x1000035f, 1)` | Direct copy/assignment of a value |
| 597 | `0x7cd130` | **COPY** | `(unique, 0x1000055b, 1)` | `(unique, 0x10000360, 1)` | Direct copy/assignment of a value |
| 598 | `0x7cd130` | **COPY** | `(unique, 0x1000055e, 1)` | `(unique, 0x10000361, 1)` | Direct copy/assignment of a value |
| 599 | `0x7cd130` | **COPY** | `(unique, 0x10000561, 1)` | `(unique, 0x10000362, 1)` | Direct copy/assignment of a value |
| 600 | `0x7cd134` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 601 | `0x7cd134` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(unique, 0x10000557, 1), (unique, 0x10000558, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x7cd134` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(unique, 0x1000055a, 1), (unique, 0x1000055b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x7cd134` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(unique, 0x1000055d, 1), (unique, 0x1000055e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x7cd134` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(unique, 0x10000560, 1), (unique, 0x10000561, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x7cd134` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x10000320, 8)` | Type cast without changing bit representation |
| 606 | `0x7cd150` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7e, 4)` | Direct copy/assignment of a value |
| 607 | `0x7cd15c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 608 | `0x7cd15c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100004bb, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7cd15c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7cd15c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7cd15c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8), (ram, 0xde1778, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8), (ram, 0xde1780, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4), (ram, 0xde1788, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1), (ram, 0xde178c, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1), (ram, 0xde178d, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1), (ram, 0xde178e, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1), (ram, 0xde178f, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8), (ram, 0xde1790, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7), (ram, 0xde1798, 7), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1), (ram, 0xde179f, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7), (ram, 0xde17a0, 7), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8), (ram, 0xde1b78, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x7cd15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x7cd15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7cd15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x7cd15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (ram, 0xdcc364, 8), (ram, 0xdcc364, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4), (ram, 0xdcc384, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4), (ram, 0xdcc388, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1), (ram, 0xdcc392, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7cd15c` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7cd164` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 649 | `0x7cd164` | **CBRANCH** | `` | `(ram, 0x7cd170, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 650 | `0x7cd168` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x7cd16c` | **BRANCH** | `` | `(ram, 0x7cd468, 1)` | Unconditional jump to target address |
| 652 | `0x7cd16c` | **COPY** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 653 | `0x7cd170` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 654 | `0x7cd170` | **CBRANCH** | `` | `(ram, 0x7cd468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 655 | `0x7cd170` | **COPY** | `(unique, 0x100004d3, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 656 | `0x7cd178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc390, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 657 | `0x7cd17c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0xffe0, 4)` | Integer addition |
| 658 | `0x7cd180` | **CBRANCH** | `` | `(ram, 0x7cd1b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 659 | `0x7cd1ac` | **CBRANCH** | `` | `(ram, 0x7cd1b8, 1), (unique, 0x1000039b, 1)` | Conditional branch based on boolean condition |
| 660 | `0x7cd1ac` | **INT_NOTEQUAL** | `(unique, 0x1000018f, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 661 | `0x7cd1ac` | **INT_NOTEQUAL** | `(unique, 0x10000192, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 662 | `0x7cd1ac` | **INT_NOTEQUAL** | `(unique, 0x10000193, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 663 | `0x7cd1ac` | **BOOL_OR** | `(unique, 0x1000039b, 1)` | `(unique, 0x1000039c, 1), (unique, 0x1000018f, 1)` | Boolean OR |
| 664 | `0x7cd1ac` | **BOOL_OR** | `(unique, 0x1000039c, 1)` | `(unique, 0x10000192, 1), (unique, 0x10000193, 1)` | Boolean OR |
| 665 | `0x7cd1ac` | **COPY** | `(unique, 0x100005b9, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 666 | `0x7cd1bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc38d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 667 | `0x7cd1bc` | **CBRANCH** | `` | `(ram, 0x7cd1e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 668 | `0x7cd1c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x20, 4)` | Integer subtraction |
| 669 | `0x7cd1c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc38d, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 670 | `0x7cd1c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 671 | `0x7cd1cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 672 | `0x7cd1d0` | **CBRANCH** | `` | `(ram, 0x7cd1f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x7cd1d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1a, 4)` | Integer equality comparison (==) |
| 674 | `0x7cd1d8` | **CBRANCH** | `` | `(ram, 0x7cd224, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 675 | `0x7cd1dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x80, 4)` | Integer addition |
| 676 | `0x7cd1e0` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 677 | `0x7cd1e0` | **COPY** | `(unique, 0x10000565, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 678 | `0x7cd1e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 679 | `0x7cd1e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x91, 4)` | Integer equality comparison (==) |
| 680 | `0x7cd1ec` | **CBRANCH** | `` | `(ram, 0x7cd218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 681 | `0x7cd1f0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 682 | `0x7cd1f4` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 683 | `0x7cd1f4` | **COPY** | `(unique, 0x10000589, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 684 | `0x7cd1fc` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x24300, 4), (const, 0x3e, 4)` | Unsigned integer less-than (<) |
| 685 | `0x7cd1fc` | **CBRANCH** | `` | `(ram, 0x7cd238, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 686 | `0x7cd200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 687 | `0x7cd204` | **CBRANCH** | `` | `(ram, 0x7cd280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 688 | `0x7cd208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 689 | `0x7cd20c` | **CBRANCH** | `` | `(ram, 0x7cd2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 690 | `0x7cd210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3c, 4)` | Integer addition |
| 691 | `0x7cd214` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 692 | `0x7cd214` | **COPY** | `(unique, 0x10000585, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 693 | `0x7cd21c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (const, 0x9c, 4)` | Unsigned integer less-than (<) |
| 694 | `0x7cd21c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 695 | `0x7cd21c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 696 | `0x7cd21c` | **COPY** | `(unique, 0x10000599, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 697 | `0x7cd21c` | **COPY** | `(unique, 0x1000059d, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 698 | `0x7cd224` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xfffe, 4)` | Bitwise AND |
| 699 | `0x7cd228` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 700 | `0x7cd22c` | **CBRANCH** | `` | `(ram, 0x7cd250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x7cd230` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x56, 4)` | Integer addition |
| 702 | `0x7cd234` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 703 | `0x7cd234` | **COPY** | `(unique, 0x10000569, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 704 | `0x7cd238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| 705 | `0x7cd23c` | **CBRANCH** | `` | `(ram, 0x7cd294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 706 | `0x7cd240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8f, 4)` | Integer inequality comparison (!=) |
| 707 | `0x7cd244` | **CBRANCH** | `` | `(ram, 0x7cd2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 708 | `0x7cd248` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xcd, 4)` | Direct copy/assignment of a value |
| 709 | `0x7cd24c` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 710 | `0x7cd24c` | **COPY** | `(unique, 0x10000581, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 711 | `0x7cd250` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 712 | `0x7cd26c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xce, 4)` | Direct copy/assignment of a value |
| 713 | `0x7cd274` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 714 | `0x7cd274` | **COPY** | `(unique, 0x1000056d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 715 | `0x7cd278` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |
| 716 | `0x7cd27c` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 717 | `0x7cd27c` | **COPY** | `(unique, 0x10000595, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 718 | `0x7cd280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer addition |
| 719 | `0x7cd284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc38d, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 720 | `0x7cd28c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 721 | `0x7cd28c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xce, 4)` | Direct copy/assignment of a value |
| 722 | `0x7cd28c` | **COPY** | `(unique, 0x100005a9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 723 | `0x7cd28c` | **COPY** | `(unique, 0x100005ad, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 724 | `0x7cd294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc38d, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 725 | `0x7cd2a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 726 | `0x7cd2a0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| 727 | `0x7cd2a0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 728 | `0x7cd2a0` | **COPY** | `(unique, 0x100005a1, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 729 | `0x7cd2a0` | **COPY** | `(unique, 0x100005a5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 730 | `0x7cd2a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x8f, 4)` | Integer equality comparison (==) |
| 731 | `0x7cd2ac` | **CBRANCH** | `` | `(ram, 0x7cd248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x7cd2b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffd0, 4)` | Integer addition |
| 733 | `0x7cd2b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 734 | `0x7cd2bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 735 | `0x7cd2bc` | **CBRANCH** | `` | `(ram, 0x7cd1dc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 736 | `0x7cd2c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffbf, 4)` | Integer addition |
| 737 | `0x7cd2c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 738 | `0x7cd2cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 739 | `0x7cd2cc` | **CBRANCH** | `` | `(ram, 0x7cd2d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 740 | `0x7cd2d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x7a, 4)` | Integer addition |
| 741 | `0x7cd2d4` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 742 | `0x7cd2d4` | **COPY** | `(unique, 0x10000571, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 743 | `0x7cd2d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xff9f, 4)` | Integer addition |
| 744 | `0x7cd2dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 745 | `0x7cd2e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 746 | `0x7cd2e4` | **CBRANCH** | `` | `(ram, 0x7cd2f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 747 | `0x7cd2e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x5a, 4)` | Integer addition |
| 748 | `0x7cd2ec` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 749 | `0x7cd2ec` | **COPY** | `(unique, 0x10000575, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 750 | `0x7cd2f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xff80, 4)` | Integer addition |
| 751 | `0x7cd2f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 752 | `0x7cd2fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x17, 4)` | Unsigned integer less-than (<) |
| 753 | `0x7cd2fc` | **CBRANCH** | `` | `(ram, 0x7cd318, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 754 | `0x7cd300` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x55, 4)` | Integer addition |
| 755 | `0x7cd304` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 756 | `0x7cd304` | **COPY** | `(unique, 0x10000579, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 757 | `0x7cd308` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x59, 4)` | Integer addition |
| 758 | `0x7cd30c` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 759 | `0x7cd30c` | **COPY** | `(unique, 0x10000591, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 760 | `0x7cd310` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xcf, 4)` | Direct copy/assignment of a value |
| 761 | `0x7cd314` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 762 | `0x7cd314` | **COPY** | `(unique, 0x1000058d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 763 | `0x7cd318` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xff69, 4)` | Integer addition |
| 764 | `0x7cd31c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 765 | `0x7cd324` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x16, 4)` | Unsigned integer less-than (<) |
| 766 | `0x7cd324` | **CBRANCH** | `` | `(ram, 0x7cd330, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 767 | `0x7cd328` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3e, 4)` | Integer addition |
| 768 | `0x7cd32c` | **BRANCH** | `` | `(ram, 0x7cd344, 1)` | Unconditional jump to target address |
| 769 | `0x7cd32c` | **COPY** | `(unique, 0x1000057d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 770 | `0x7cd330` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xff53, 4)` | Integer addition |
| 771 | `0x7cd334` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 772 | `0x7cd338` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 773 | `0x7cd340` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 774 | `0x7cd340` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xcc, 4)` | Direct copy/assignment of a value |
| 775 | `0x7cd340` | **COPY** | `(unique, 0x100005b1, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 776 | `0x7cd340` | **COPY** | `(unique, 0x100005b5, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 777 | `0x7cd344` | **SUBPIECE** | `(ram, 0xdcc380, 4)` | `(ram, 0xdcc37c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x7cd344` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000565, 4), (unique, 0x10000569, 4), (unique, 0x1000056d...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7cd348` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xdcc380, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 780 | `0x7cd34c` | **CBRANCH** | `` | `(ram, 0x7cd35c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 781 | `0x7cd354` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xdcc384, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 782 | `0x7cd358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xdcc380, 4)` | Floating-point multiplication |
| 783 | `0x7cd358` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(ram, 0xdcc388, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 784 | `0x7cd35c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xdcc321, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 785 | `0x7cd35c` | **CBRANCH** | `` | `(ram, 0x7cd368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 786 | `0x7cd35c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x7cd364` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc38c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 788 | `0x7cd364` | **CBRANCH** | `` | `(ram, 0x7cd430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 789 | `0x7cd364` | **COPY** | `(unique, 0x10000563, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 790 | `0x7cd374` | **CALL** | `` | `(ram, 0x7cc8fc, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 791 | `0x7cd374` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 792 | `0x7cd374` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7cd374` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7cd374` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7cd374` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7cd374` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7cd374` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7cd374` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7cd374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7cd374` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7cd374` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7cd374` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7cd374` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x7cd374` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x7cd37c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdcc321, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 830 | `0x7cd37c` | **CBRANCH** | `` | `(ram, 0x7cd430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 831 | `0x7cd37c` | **COPY** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 832 | `0x7cd37c` | **COPY** | `(unique, 0x10000564, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 833 | `0x7cd380` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc390, 2)` | Sign-extend integer to a larger bit-width |
| 834 | `0x7cd384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer equality comparison (==) |
| 835 | `0x7cd388` | **CBRANCH** | `` | `(ram, 0x7cd3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x7cd3b4` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(unique, 0x10000190, 1), (unique, 0x10000191, 1)` | Boolean OR |
| 837 | `0x7cd3b4` | **CBRANCH** | `` | `(ram, 0x7cd3d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 838 | `0x7cd3b4` | **BOOL_OR** | `(unique, 0x10000190, 1)` | `(unique, 0x10000194, 1), (unique, 0x10000195, 1)` | Boolean OR |
| 839 | `0x7cd3b4` | **INT_NOTEQUAL** | `(unique, 0x10000191, 1)` | `(ram, 0xde1772, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 840 | `0x7cd3b4` | **INT_NOTEQUAL** | `(unique, 0x10000194, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 841 | `0x7cd3b4` | **INT_NOTEQUAL** | `(unique, 0x10000195, 1)` | `(ram, 0xde1771, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 842 | `0x7cd3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xde1770, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 843 | `0x7cd3c4` | **INT_ADD** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (const, 0x20, 2)` | Integer addition |
| 844 | `0x7cd3c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cb788, 8), (register, 0x4000, 2), (register, 0x108, 1)` | Direct function call |
| 845 | `0x7cd3c8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7cd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7cd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7cd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7cd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7cd3c8` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7cd3cc` | **BRANCH** | `` | `(ram, 0x7cd418, 1)` | Unconditional jump to target address |
| 883 | `0x7cd3cc` | **COPY** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 884 | `0x7cd3d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdcc38e, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 885 | `0x7cd3d8` | **CBRANCH** | `` | `(ram, 0x7cd400, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x7cd3e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 887 | `0x7cd3e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 888 | `0x7cd3e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 889 | `0x7cd3f0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 890 | `0x7cd3f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 891 | `0x7cd3f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000047b, 8), (unique, 0x10000483, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7cd3f0` | **COPY** | `(unique, 0x1000047b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 893 | `0x7cd3f0` | **COPY** | `(unique, 0x10000483, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 894 | `0x7cd3f4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x7cd3f8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 896 | `0x7cd3f8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 897 | `0x7cd3f8` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x100001f3, 8), (register, 0x4040, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x7cd3f8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x7cd3f8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000263, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x7cd3fc` | **BRANCH** | `` | `(ram, 0x7cd414, 1)` | Unconditional jump to target address |
| 901 | `0x7cd410` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 902 | `0x7cd410` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x7cd410` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x100001fb, 8), (register, 0x4040, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x7cd410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x7cd414` | **CALLOTHER** | `(unique, 0x100006db, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 906 | `0x7cd414` | **MULTIEQUAL** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (register, 0x5000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7cd414` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| 908 | `0x7cd418` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100004a3, 8), (unique, 0x100004b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7cd418` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7cd418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7cd418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7cd418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7cd418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (ram, 0xdcc364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7cd418` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7cd41c` | **SUBPIECE** | `(ram, 0xdcc370, 4)` | `(ram, 0xdcc36c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 947 | `0x7cd420` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 948 | `0x7cd424` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 949 | `0x7cd424` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xdcc392, 1)` | Sign-extend integer to a larger bit-width |
| 950 | `0x7cd428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 951 | `0x7cd42c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xdcc370, 4)` | Floating-point multiplication |
| 952 | `0x7cd42c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 953 | `0x7cd430` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100004b3, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x7cd430` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8), (ram, 0xde1778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8), (ram, 0xde1780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4), (ram, 0xde1788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1), (ram, 0xde178c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1), (ram, 0xde178d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1), (ram, 0xde178e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1), (ram, 0xde178f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8), (ram, 0xde1790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7), (ram, 0xde1798, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1), (ram, 0xde179f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7), (ram, 0xde17a0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7cd430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x7cd430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7cd430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x7cd430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (ram, 0xdcc364, 8), (ram, 0xdcc364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x7cd430` | **SUBPIECE** | `(ram, 0xdcc37c, 4)` | `(ram, 0xdcc37c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x7cd430` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x7cd430` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000563, 1), (unique, 0x10000564, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x7cd438` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x7cd438` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100006df, 8)` | Load value from memory address |
| 995 | `0x7cd438` | **CAST** | `(unique, 0x100006df, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 996 | `0x7cd43c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 997 | `0x7cd43c` | **INT_AND** | `(unique, 0x10000170, 4)` | `(register, 0x40a0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 998 | `0x7cd440` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (ram, 0xdcc37c, 4)` | Floating-point addition |
| 999 | `0x7cd444` | **CBRANCH** | `` | `(ram, 0x7cd448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x7cd444` | **COPY** | `(unique, 0x1000051b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1001 | `0x7cd444` | **COPY** | `(unique, 0x1000051f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1002 | `0x7cd448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1003 | `0x7cd448` | **MULTIEQUAL** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051b, 4), (unique, 0x1000051f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x7cd448` | **COPY** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000523, 4)` | Direct copy/assignment of a value |
| 1005 | `0x7cd44c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1006 | `0x7cd450` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001be, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x7cd450` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000048b, 8), (unique, 0x10000493, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x7cd450` | **BOOL_OR** | `(unique, 0x100001be, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1009 | `0x7cd450` | **COPY** | `(unique, 0x1000048b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1010 | `0x7cd450` | **COPY** | `(unique, 0x10000493, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1011 | `0x7cd454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1012 | `0x7cd454` | **CBRANCH** | `` | `(ram, 0x7cd468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x7cd458` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdcc390, 2)` | Sign-extend integer to a larger bit-width |
| 1014 | `0x7cd45c` | **COPY** | `(ram, 0xdcc321, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1015 | `0x7cd460` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x7cd460` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001eb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x7cd464` | **CALL** | `` | `(ram, 0x31ccc0, 8), (unique, 0x24100, 8)` | Direct function call |
| 1018 | `0x7cd464` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x7cd464` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x7cd464` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x7cd464` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x7cd464` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7cd464` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7cd464` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7cd464` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7cd464` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7cd464` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7cd464` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x7cd464` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7cd464` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7cd464` | **COPY** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1056 | `0x7cd468` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x7cd468` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100004cb, 8), (unique, 0x100004d3, 8), (unique, 0x3b500, 8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x7cd468` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (unique, 0x1000017c, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x7cd468` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8), (ram, 0xde1778, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8), (ram, 0xde1780, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4), (ram, 0xde1788, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1), (ram, 0xde178c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1), (ram, 0xde178d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1), (ram, 0xde178e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1), (ram, 0xde178f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8), (ram, 0xde1790, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7), (ram, 0xde1798, 7), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1), (ram, 0xde179f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7), (ram, 0xde17a0, 7), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8), (ram, 0xde1b78, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x7cd468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x7cd468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x7cd468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x7cd468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (ram, 0xdcc364, 8), (ram, 0xdcc364, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4), (ram, 0xdcc384, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4), (ram, 0xdcc388, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1), (ram, 0xdcc392, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7cd468` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7cd46c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 8), (ram, 0xde1b78, 8)` | Unsigned integer less-than (<) |
| 1097 | `0x7cd470` | **CBRANCH** | `` | `(ram, 0x7ccf94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x7cd470` | **COPY** | `(unique, 0x100004db, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1099 | `0x7cd470` | **COPY** | `(unique, 0x100004fb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1100 | `0x7cd470` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1101 | `0x7cd470` | **COPY** | `(unique, 0x1000052f, 8)` | `(ram, 0xdcc364, 8)` | Direct copy/assignment of a value |
| 1102 | `0x7cd470` | **COPY** | `(unique, 0x10000547, 8)` | `(ram, 0xdcc36c, 8)` | Direct copy/assignment of a value |
| 1103 | `0x7cd474` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1104 | `0x7cd474` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7cd474` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8), (ram, 0xde1778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8), (ram, 0xde1780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4), (ram, 0xde1788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7cd474` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1), (ram, 0xde178c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x7cd474` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1), (ram, 0xde178d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x7cd474` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1), (ram, 0xde178e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x7cd474` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1), (ram, 0xde178f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8), (ram, 0xde1790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7), (ram, 0xde1798, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7cd474` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1), (ram, 0xde179f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7cd474` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7), (ram, 0xde17a0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x7cd474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7cd474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x7cd474` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7cd474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x7cd474` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7cd474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x7cd474` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x7cd474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(unique, 0x10000527, 8), (ram, 0xdcc364, 8), (ram, 0xdcc364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(unique, 0x1000053f, 8), (ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7cd474` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7cd474` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7cd474` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7cd478` | **CALL** | `` | `(ram, 0x320710, 8), (register, 0x4000, 8)` | Direct function call |
| 1179 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7cd478` | **INDIRECT** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7cd478` | **INDIRECT** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7cd478` | **INDIRECT** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7cd478` | **INDIRECT** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x7cd478` | **INDIRECT** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7cd478` | **INDIRECT** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7cd478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7cd478` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7cd478` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7cd478` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x7cd478` | **INDIRECT** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x7cd478` | **INDIRECT** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x7cd47c` | **PTRSUB** | `(ram, 0xde1b78, 8)` | `(const, 0x0, 8), (const, 0xde1778, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8), (ram, 0xde1778, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8), (ram, 0xde1780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4), (ram, 0xde1788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1), (ram, 0xde178c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1), (ram, 0xde178d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1), (ram, 0xde178e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1), (ram, 0xde178f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8), (ram, 0xde1790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7), (ram, 0xde1798, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1), (ram, 0xde179f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7), (ram, 0xde17a0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8), (ram, 0xde1b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1), (ram, 0xdcc321, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8), (ram, 0xdcc364, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4), (ram, 0xdcc374, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1), (ram, 0xdcc378, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1), (ram, 0xdcc379, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4), (ram, 0xdcc384, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4), (ram, 0xdcc388, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2), (ram, 0xdcc390, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1), (ram, 0xdcc392, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1), (ram, 0xde1771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x7cd480` | **MULTIEQUAL** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1), (ram, 0xde1772, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x7cd4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1249 | `0x7cd4a4` | **COPY** | `(ram, 0xde1778, 8)` | `(ram, 0xde1778, 8)` | Direct copy/assignment of a value |
| 1250 | `0x7cd4a4` | **COPY** | `(ram, 0xde1780, 8)` | `(ram, 0xde1780, 8)` | Direct copy/assignment of a value |
| 1251 | `0x7cd4a4` | **COPY** | `(ram, 0xde1788, 4)` | `(ram, 0xde1788, 4)` | Direct copy/assignment of a value |
| 1252 | `0x7cd4a4` | **COPY** | `(ram, 0xde178c, 1)` | `(ram, 0xde178c, 1)` | Direct copy/assignment of a value |
| 1253 | `0x7cd4a4` | **COPY** | `(ram, 0xde178d, 1)` | `(ram, 0xde178d, 1)` | Direct copy/assignment of a value |
| 1254 | `0x7cd4a4` | **COPY** | `(ram, 0xde178e, 1)` | `(ram, 0xde178e, 1)` | Direct copy/assignment of a value |
| 1255 | `0x7cd4a4` | **COPY** | `(ram, 0xde178f, 1)` | `(ram, 0xde178f, 1)` | Direct copy/assignment of a value |
| 1256 | `0x7cd4a4` | **COPY** | `(ram, 0xde1790, 8)` | `(ram, 0xde1790, 8)` | Direct copy/assignment of a value |
| 1257 | `0x7cd4a4` | **COPY** | `(ram, 0xde1798, 7)` | `(ram, 0xde1798, 7)` | Direct copy/assignment of a value |
| 1258 | `0x7cd4a4` | **COPY** | `(ram, 0xde179f, 1)` | `(ram, 0xde179f, 1)` | Direct copy/assignment of a value |
| 1259 | `0x7cd4a4` | **COPY** | `(ram, 0xde17a0, 7)` | `(ram, 0xde17a0, 7)` | Direct copy/assignment of a value |
| 1260 | `0x7cd4a4` | **COPY** | `(ram, 0xde1b78, 8)` | `(ram, 0xde1b78, 8)` | Direct copy/assignment of a value |
| 1261 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc321, 1)` | `(ram, 0xdcc321, 1)` | Direct copy/assignment of a value |
| 1262 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc364, 8)` | `(ram, 0xdcc364, 8)` | Direct copy/assignment of a value |
| 1263 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc36c, 8)` | `(ram, 0xdcc36c, 8)` | Direct copy/assignment of a value |
| 1264 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc374, 4)` | `(ram, 0xdcc374, 4)` | Direct copy/assignment of a value |
| 1265 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc378, 1)` | `(ram, 0xdcc378, 1)` | Direct copy/assignment of a value |
| 1266 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc379, 1)` | `(ram, 0xdcc379, 1)` | Direct copy/assignment of a value |
| 1267 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc37a, 1)` | `(ram, 0xdcc37a, 1)` | Direct copy/assignment of a value |
| 1268 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc37b, 1)` | `(ram, 0xdcc37b, 1)` | Direct copy/assignment of a value |
| 1269 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc37c, 8)` | `(ram, 0xdcc37c, 8)` | Direct copy/assignment of a value |
| 1270 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc384, 4)` | `(ram, 0xdcc384, 4)` | Direct copy/assignment of a value |
| 1271 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc388, 4)` | `(ram, 0xdcc388, 4)` | Direct copy/assignment of a value |
| 1272 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc38c, 1)` | `(ram, 0xdcc38c, 1)` | Direct copy/assignment of a value |
| 1273 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc38d, 1)` | `(ram, 0xdcc38d, 1)` | Direct copy/assignment of a value |
| 1274 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc38e, 1)` | `(ram, 0xdcc38e, 1)` | Direct copy/assignment of a value |
| 1275 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc38f, 1)` | `(ram, 0xdcc38f, 1)` | Direct copy/assignment of a value |
| 1276 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc390, 2)` | `(ram, 0xdcc390, 2)` | Direct copy/assignment of a value |
| 1277 | `0x7cd4a4` | **COPY** | `(ram, 0xdcc392, 1)` | `(ram, 0xdcc392, 1)` | Direct copy/assignment of a value |
| 1278 | `0x7cd4a4` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 1279 | `0x7cd4a4` | **COPY** | `(ram, 0xde1771, 1)` | `(ram, 0xde1771, 1)` | Direct copy/assignment of a value |
| 1280 | `0x7cd4a4` | **COPY** | `(ram, 0xde1772, 1)` | `(ram, 0xde1772, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_88 | (unique, 0x4d400, 1) | ? | — | 264 | 5997 | 5733 |
| local_88 | (unique, 0x1000035f, 1) | ? | — | 5869 | 5996 | 127 |
| local_88 | (unique, 0x100003f2, 1) | ? | — | 4777 | 5925 | 1148 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 177 | 4792 | 4615 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4790 | 4792 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4774 | 4793 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4774 | 4775 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4775 | 4793 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4776 | 4793 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 469 | 5925 | 5456 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4777 | 5869 | 1092 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4778 | 4788 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4778 | 4785 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4779 | 4784 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4784 | 4785 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4780 | 4785 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4780 | 4783 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4783 | 4792 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4781 | 4782 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4781 | 4791 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 4782 | 4782 | 0 |
| fY | (unique, 0x1000050b, 4) | ? | — | 3847 | 5982 | 2135 |
| fY | (unique, 0x1000050f, 4) | ? | — | 3847 | 5983 | 2136 |
| fY | (unique, 0x10000513, 4) | ? | — | 3848 | 5984 | 2136 |
| fY | (unique, 0x10000517, 4) | ? | — | 3848 | 5985 | 2137 |
| fY | (register, 0x5120, 4) | ? | — | 3854 | 5982 | 2128 |
| fY | (register, 0x5120, 4) | ? | — | 776 | 3854 | 3078 |
| fY | (register, 0x5120, 4) | ? | — | 391 | 3854 | 3463 |
| fY | (register, 0x5120, 4) | ? | — | 760 | 3850 | 3090 |
| fY | (register, 0x5120, 4) | ? | — | 3847 | 5984 | 2137 |
| fVar14 | (unique, 0x1000051b, 4) | ? | — | 4056 | 5986 | 1930 |
| fVar14 | (unique, 0x1000051f, 4) | ? | — | 4056 | 5987 | 1931 |
| fVar14 | (unique, 0x10000523, 4) | ? | — | 4056 | 5988 | 1932 |
| fVar14 | (register, 0x5000, 4) | ? | — | 860 | 4035 | 3175 |
| fVar14 | (register, 0x5000, 4) | ? | — | 842 | 4035 | 3193 |
| fVar14 | (register, 0x5000, 4) | ? | — | 4035 | 6073 | 2038 |
| fX | (unique, 0x1000017c, 4) | ? | — | 3841 | 5988 | 2147 |
| fX | (unique, 0x100004fb, 4) | ? | — | 3831 | 5978 | 2147 |
| fX | (unique, 0x100004ff, 4) | ? | — | 3831 | 5979 | 2148 |
| fX | (unique, 0x10000503, 4) | ? | — | 3832 | 5980 | 2148 |
| fX | (unique, 0x10000507, 4) | ? | — | 3832 | 5981 | 2149 |
| fX | (register, 0x5100, 4) | ? | — | 3841 | 5978 | 2137 |
| fX | (register, 0x5100, 4) | ? | — | 885 | 5987 | 5102 |
| fX | (register, 0x5100, 4) | ? | — | 754 | 3841 | 3087 |
| fX | (register, 0x5100, 4) | ? | — | 391 | 3834 | 3443 |
| fX | (register, 0x5100, 4) | ? | — | 416 | 3834 | 3418 |
| fX | (register, 0x5100, 4) | ? | — | 3833 | 3834 | 1 |
| fX | (register, 0x5100, 4) | ? | — | 866 | 3837 | 2971 |
| fX | (register, 0x5100, 4) | ? | — | 3831 | 5980 | 2149 |
| pszCharacters | (register, 0x4000, 8) | ? | — | 362 | 6060 | 5698 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 2472 | 5970 | 3498 |
| uVar5 | (unique, 0x10000473, 8) | ? | — | 5961 | 5992 | 31 |
| uVar6 | (unique, 0x100003b7, 4) | ? | — | 481 | 3958 | 3477 |
| uVar6 | (register, 0x4000, 4) | ? | — | 98 | 2469 | 2371 |
| uVar6 | (register, 0x4048, 4) | ? | — | 567 | 3958 | 3391 |
| uVar6 | (register, 0x4048, 4) | ? | — | 219 | 3958 | 3739 |
| uVar6 | (register, 0x4048, 4) | ? | — | 400 | 3959 | 3559 |
| uVar6 | (register, 0x4048, 4) | ? | — | 3958 | 3959 | 1 |
| uVar6 | (register, 0x4048, 4) | ? | — | 3957 | 3959 | 2 |
| extraout_x0_01 | (register, 0x4000, 8) | ? | — | 2474 | 5967 | 3493 |
| extraout_x0_02 | (register, 0x4000, 8) | ? | — | 2475 | 5966 | 3491 |
| this | (unique, 0x10000318, 8) | ? | — | 5855 | 5910 | 55 |
| this | (unique, 0x100003a7, 8) | ? | — | 2483 | 5910 | 3427 |
| this | (unique, 0x1000049b, 8) | ? | — | 2478 | 5966 | 3488 |
| this | (unique, 0x100004a3, 8) | ? | — | 2479 | 5967 | 3488 |
| this | (unique, 0x100004b3, 8) | ? | — | 2479 | 5969 | 3490 |
| this | (unique, 0x100004bb, 8) | ? | — | 2483 | 5970 | 3487 |
| this | (register, 0x4000, 8) | ? | — | 5855 | 6071 | 216 |
| this | (register, 0x4000, 8) | ? | — | 604 | 2485 | 1881 |
| this | (register, 0x4000, 8) | ? | — | 2485 | 6036 | 3551 |
| this | (register, 0x4000, 8) | ? | — | 2478 | 2486 | 8 |
| this | (register, 0x4000, 8) | ? | — | 2478 | 2483 | 5 |
| this | (register, 0x4000, 8) | ? | — | 2478 | 2480 | 2 |
| this | (register, 0x4000, 8) | ? | — | 2479 | 2480 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2483 | 2487 | 4 |
| this | (register, 0x4000, 8) | ? | — | 2483 | 2487 | 4 |
| this | (register, 0x4000, 8) | ? | — | 5910 | 6066 | 156 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 2473 | 5969 | 3496 |
| lVar8 | (register, 0x4040, 8) | ? | — | 784 | 5811 | 5027 |
| uVar9 | (unique, 0x1000046b, 8) | ? | — | 5960 | 5989 | 29 |
| uVar9 | (register, 0x4060, 8) | ? | — | 300 | 6053 | 5753 |
| this_00 | (register, 0x4000, 8) | ? | — | 606 | 2476 | 1870 |
| uVar7 | (unique, 0x10000563, 1) | ? | — | 5758 | 6007 | 249 |
| uVar7 | (unique, 0x10000564, 1) | ? | — | 5758 | 6008 | 250 |
| uVar7 | (register, 0x4040, 1) | ? | — | 907 | 5758 | 4851 |
| uVar7 | (register, 0x4040, 1) | ? | — | 5758 | 5759 | 1 |
| uVar12 | (unique, 0x24300, 4) | ? | — | 1035 | 1356 | 321 |
| uVar12 | (unique, 0x10000565, 4) | ? | — | 5771 | 6009 | 238 |
| uVar12 | (unique, 0x10000569, 4) | ? | — | 5771 | 6010 | 239 |
| uVar12 | (unique, 0x1000056d, 4) | ? | — | 5771 | 6011 | 240 |
| uVar12 | (unique, 0x10000571, 4) | ? | — | 5771 | 6012 | 241 |
| uVar12 | (unique, 0x10000575, 4) | ? | — | 5771 | 6013 | 242 |
| uVar12 | (unique, 0x10000579, 4) | ? | — | 5771 | 6014 | 243 |
| uVar12 | (unique, 0x1000057d, 4) | ? | — | 5771 | 6015 | 244 |
| uVar12 | (unique, 0x10000581, 4) | ? | — | 5771 | 6016 | 245 |
| uVar12 | (unique, 0x10000585, 4) | ? | — | 5771 | 6017 | 246 |
| uVar12 | (unique, 0x10000589, 4) | ? | — | 5771 | 6018 | 247 |
| uVar12 | (unique, 0x1000058d, 4) | ? | — | 5771 | 6019 | 248 |
| uVar12 | (unique, 0x10000591, 4) | ? | — | 5771 | 6020 | 249 |
| uVar12 | (unique, 0x10000595, 4) | ? | — | 5771 | 6021 | 250 |
| uVar12 | (unique, 0x10000599, 4) | ? | — | 5771 | 6022 | 251 |
| uVar12 | (unique, 0x1000059d, 4) | ? | — | 5771 | 6023 | 252 |
| uVar12 | (unique, 0x100005a1, 4) | ? | — | 5771 | 6024 | 253 |
| uVar12 | (unique, 0x100005a5, 4) | ? | — | 5771 | 6025 | 254 |
| uVar12 | (unique, 0x100005a9, 4) | ? | — | 5771 | 6026 | 255 |
| uVar12 | (unique, 0x100005ad, 4) | ? | — | 5771 | 6027 | 256 |
| uVar12 | (unique, 0x100005b1, 4) | ? | — | 5771 | 6028 | 257 |
| uVar12 | (unique, 0x100005b5, 4) | ? | — | 5771 | 6029 | 258 |
| uVar12 | (unique, 0x100005b9, 4) | ? | — | 5771 | 6030 | 259 |
| uVar12 | (register, 0x40a0, 4) | ? | — | 975 | 5772 | 4797 |
| bVar13 | (register, 0x5000, 1) | ? | — | 4041 | 4064 | 23 |
| bVar13 | (register, 0x5000, 1) | ? | — | 997 | 4064 | 3067 |
| bVar13 | (register, 0x5000, 1) | ? | — | 1011 | 4064 | 3053 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2956 | 6038 | 3082 |
| pCVar10 | (unique, 0x10000320, 8) | ? | — | 5856 | 6072 | 216 |
| pCVar10 | (unique, 0x100003af, 8) | ? | — | 499 | 6068 | 5569 |
| pCVar10 | (unique, 0x100004db, 8) | ? | — | 2956 | 5974 | 3018 |
| pCVar10 | (unique, 0x100005bd, 8) | ? | — | 5856 | 6031 | 175 |
| pCVar10 | (unique, 0x100005c6, 8) | ? | — | 5911 | 6033 | 122 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 585 | 6074 | 5489 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 343 | 6062 | 5719 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 225 | 6043 | 5818 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 322 | 6057 | 5735 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 235 | 5977 | 5742 |
| pCVar11 | (unique, 0x3b500, 8) | ? | — | 1996 | 2949 | 953 |
| pCVar11 | (unique, 0x1000048b, 8) | ? | — | 1996 | 5964 | 3968 |
| pCVar11 | (unique, 0x10000493, 8) | ? | — | 1996 | 5965 | 3969 |
| pCVar11 | (unique, 0x100004cb, 8) | ? | — | 2949 | 5972 | 3023 |
| pCVar11 | (unique, 0x100004d3, 8) | ? | — | 2949 | 5973 | 3024 |
| pCVar11 | (unique, 0x100004e3, 8) | ? | — | 2957 | 5975 | 3018 |
| pCVar11 | (unique, 0x100004eb, 8) | ? | — | 2957 | 5976 | 3019 |
| pCVar11 | (unique, 0x100004f3, 8) | ? | — | 2957 | 5977 | 3020 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 592 | 5974 | 5382 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 691 | 6030 | 5339 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 218 | 3897 | 3679 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 481 | 5950 | 5469 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 480 | 5950 | 5470 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 547 | 5950 | 5403 |
| uVar4 | (unique, 0x4a700, 2) | ? | — | 323 | 3897 | 3574 |
| uVar4 | (unique, 0x100000c3, 2) | ? | — | 219 | 3897 | 3678 |
| shadow | (unique, 0x10000397, 1) | ? | — | 1433 | 5941 | 4508 |
| shadow | (unique, 0x10000420, 1) | ? | — | 1426 | 5941 | 4515 |
| shadow | (unique, 0x100005c5, 1) | ? | — | 5894 | 6032 | 138 |
| shadow | (unique, 0x100005ce, 1) | ? | — | 5941 | 6034 | 93 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 1033 | 1456 | 423 |
| uVar3 | (unique, 0x3b500, 8) | ? | — | 1993 | 5808 | 3815 |
| uVar3 | (unique, 0x1000047b, 8) | ? | — | 1993 | 5962 | 3969 |
| uVar3 | (unique, 0x10000483, 8) | ? | — | 1993 | 5963 | 3970 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (unique, 0x1000035f, 1) | 0x7cd110 | MULTIEQUAL@0x7cd0d0, COPY@0x7cd130 |
| local_88 | (unique, 0x100003f2, 1) | 0x7cd0d0 | INDIRECT@0x7cd100, MULTIEQUAL@0x7cd110, MULTIEQUAL@0x7cd15c, MULTIEQUAL@0x7cd15c |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7ccf94 | MULTIEQUAL@0x7cd014, MULTIEQUAL@0x7cd474 |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd014 | INDIRECT@0x7cd038, MULTIEQUAL@0x7cd080, MULTIEQUAL@0x7cd15c |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd080 | INDIRECT@0x7cd094, MULTIEQUAL@0x7cd15c |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd15c | INDIRECT@0x7cd374, MULTIEQUAL@0x7cd430, MULTIEQUAL@0x7cd468, MULTIEQUAL@0x7cd468 |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd418 | MULTIEQUAL@0x7cd430 |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd430 | INDIRECT@0x7cd464, MULTIEQUAL@0x7cd468 |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd468 | MULTIEQUAL@0x7ccf94, MULTIEQUAL@0x7cd474 |
| local_88 | (stack, 0xffffffffffffff78, 1) | 0x7cd474 | INDIRECT@0x7cd474 |
| fY | (register, 0x5120, 4) | 0x7cd468 | COPY@0x7cd470 |
| fY | (register, 0x5120, 4) | 0x7cd35c | CALL@0x7cd374, MULTIEQUAL@0x7cd468, MULTIEQUAL@0x7cd468 |
| fY | (register, 0x5120, 4) | 0x7cd014 | CALL@0x7cd058, MULTIEQUAL@0x7cd35c, MULTIEQUAL@0x7cd468, MULTIEQUAL@0x7cd468 |
| fY | (register, 0x5120, 4) | 0x7ccf94 | COPY@0x7ccf98 |
| fVar14 | (unique, 0x10000523, 4) | 0x7cd448 | COPY@0x7cd448 |
| fVar14 | (register, 0x5000, 4) | 0x7cd418 | FLOAT_ADD@0x7cd428 |
| fX | (register, 0x5100, 4) | 0x7cd468 | COPY@0x7cd470 |
| fX | (register, 0x5100, 4) | 0x7cd430 | FLOAT_ADD@0x7cd440, COPY@0x7cd444 |
| fX | (register, 0x5100, 4) | 0x7cd15c | FLOAT_SUB@0x7cd354, CALL@0x7cd374, FLOAT_ADD@0x7cd42c, MULTIEQUAL@0x7cd430, MULTIEQUAL@... |
| fX | (register, 0x5100, 4) | 0x7cd014 | CALL@0x7cd058, FLOAT_ADD@0x7cd074, MULTIEQUAL@0x7cd080, MULTIEQUAL@0x7cd15c |
| fX | (register, 0x5100, 4) | 0x7cd080 | MULTIEQUAL@0x7cd15c, MULTIEQUAL@0x7cd15c, MULTIEQUAL@0x7cd15c |
| fX | (register, 0x5100, 4) | 0x7ccf94 | COPY@0x7ccf98 |
| uVar6 | (register, 0x4048, 4) | 0x7cd15c | INT_SUB@0x7cd15c, INT_EQUAL@0x7cd170, INT_ADD@0x7cd17c, INT_SUB@0x7cd1c0, INT_ADD@0x7cd... |
| uVar6 | (register, 0x4048, 4) | 0x7cd080 | MULTIEQUAL@0x7cd15c |
| this | (unique, 0x10000318, 8) | 0x7cd110 | MULTIEQUAL@0x7cd0d0 |
| this | (unique, 0x100003a7, 8) | 0x7cd0d0 | MULTIEQUAL@0x7cd110, MULTIEQUAL@0x7cd15c, MULTIEQUAL@0x7cd15c |
| this | (register, 0x4000, 8) | 0x7cd474 | CALL@0x7cd474 |
| this | (register, 0x4000, 8) | 0x7cd468 | MULTIEQUAL@0x7ccf94, MULTIEQUAL@0x7cd474 |
| this | (register, 0x4000, 8) | 0x7cd15c | MULTIEQUAL@0x7cd430, MULTIEQUAL@0x7cd468, MULTIEQUAL@0x7cd468 |
| this | (register, 0x4000, 8) | 0x7cd430 | MULTIEQUAL@0x7cd468 |
| this | (register, 0x4000, 8) | 0x7cd418 | MULTIEQUAL@0x7cd430 |
| this | (register, 0x4000, 8) | 0x7ccf94 | MULTIEQUAL@0x7cd080, MULTIEQUAL@0x7cd15c, MULTIEQUAL@0x7cd474 |
| this | (register, 0x4000, 8) | 0x7cd080 | MULTIEQUAL@0x7cd15c |
| uVar7 | (register, 0x4040, 1) | 0x7cd430 | INT_NOTEQUAL@0x7cd448, INT_NOTEQUAL@0x7cd454 |
| uVar12 | (register, 0x40a0, 4) | 0x7cd344 | SUBPIECE@0x7cd374, INT_AND@0x7cd3e4, INT_AND@0x7cd43c |
| bVar13 | (register, 0x5000, 1) | 0x7cd414 | INT_ZEXT@0x7cd3f8 |
| pCVar10 | (unique, 0x10000320, 8) | 0x7cd110 | MULTIEQUAL@0x7cd0d0, CAST@0x7cd134 |
| pCVar10 | (unique, 0x100003af, 8) | 0x7cd0d0 | PTRADD@0x7cd0d8, CAST@0x7cd100, MULTIEQUAL@0x7cd110, MULTIEQUAL@0x7cd15c, MULTIEQUAL@0x... |
| pCVar10 | (register, 0x4098, 8) | 0x7cd15c | COPY@0x7cd170, PTRADD@0x7cd438, CAST@0x7cd438, COPY@0x7cd450, PTRADD@0x7cd168 |
| pCVar10 | (register, 0x4098, 8) | 0x7cd014 | PTRADD@0x7cd024, CAST@0x7cd038, CAST@0x7cd060, CAST@0x7cd094, MULTIEQUAL@0x7cd15c, MULT... |
| pCVar10 | (register, 0x4098, 8) | 0x7ccf94 | CAST@0x7ccf94, PTRADD@0x7ccf9c, MULTIEQUAL@0x7cd014 |
| pCVar11 | (unique, 0x3b500, 8) | 0x7cd450 | MULTIEQUAL@0x7cd468, MULTIEQUAL@0x7cd468 |
| pCVar11 | (unique, 0x100004f3, 8) | 0x7ccfa0 | COPY@0x7ccfa0 |
| pCVar11 | (register, 0x4098, 8) | 0x7cd468 | INT_LESS@0x7cd46c, COPY@0x7cd470 |
| uVar4 | (unique, 0x4a500, 2) | 0x7cd0d0 | INT_ZEXT@0x7cd0c4, INT_EQUAL@0x7cd0cc |
| uVar4 | (unique, 0x100000c3, 2) | 0x7cd014 | INT_ZEXT@0x7ccf94, INT_EQUAL@0x7cd018 |
| shadow | (unique, 0x10000397, 1) | 0x7cd110 | MULTIEQUAL@0x7cd0d0, INT_EQUAL@0x7cd110 |
| shadow | (unique, 0x10000420, 1) | 0x7cd0d0 | CALL@0x7cd100, MULTIEQUAL@0x7cd110 |
| uVar3 | (unique, 0x3b500, 8) | 0x7cd3f0 | PTRADD@0x7cd3f8 |

### SSA Def-Use Graph

Nodes: 148 | Edges: 423

## Decompiler AST

Nodes: 2652 | Edges: 2651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ccea0 | — |
| block_1 | BlockNode | B1 | 0x7ccee0 | — |
| block_2 | BlockNode | B2 | 0x7ccf94 | — |
| block_3 | BlockNode | B3 | 0x7ccf9c | — |
| block_4 | BlockNode | B4 | 0x7ccfa0 | — |
| block_5 | BlockNode | B5 | 0x7ccfb0 | — |
| block_6 | BlockNode | B6 | 0x7ccfbc | — |
| block_7 | BlockNode | B7 | 0x7cd014 | — |
| block_8 | BlockNode | B8 | 0x7cd024 | — |
| block_9 | BlockNode | B9 | 0x7cd14c | — |
| block_10 | BlockNode | B10 | 0x7cd030 | — |
| block_11 | BlockNode | B11 | 0x7cd080 | — |
| block_12 | BlockNode | B12 | 0x7cd084 | — |
| block_13 | BlockNode | B13 | 0x7cd0a4 | — |
| block_14 | BlockNode | B14 | 0x7cd0c4 | — |
| block_15 | BlockNode | B15 | 0x7cd0d0 | — |
| block_16 | BlockNode | B16 | 0x7cd0d4 | — |
| block_17 | BlockNode | B17 | 0x7cd0d8 | — |
| block_18 | BlockNode | B18 | 0x7cd0f4 | — |
| block_19 | BlockNode | B19 | 0x7cd0e4 | — |
| block_20 | BlockNode | B20 | 0x7cd110 | — |
| block_21 | BlockNode | B21 | 0x7cd114 | — |
| block_22 | BlockNode | B22 | 0x7cd134 | — |
| block_23 | BlockNode | B23 | 0x7cd15c | — |
| block_24 | BlockNode | B24 | 0x7cd170 | — |
| block_25 | BlockNode | B25 | 0x7cd174 | — |
| block_26 | BlockNode | B26 | 0x7cd184 | — |
| block_27 | BlockNode | B27 | 0x7cd1b8 | — |
| block_28 | BlockNode | B28 | 0x7cd1e4 | — |
| block_29 | BlockNode | B29 | 0x7cd218 | — |
| block_30 | BlockNode | B30 | 0x7cd21c | — |
| block_31 | BlockNode | B31 | 0x7cd1f0 | — |
| block_32 | BlockNode | B32 | 0x7cd1c0 | — |
| block_33 | BlockNode | B33 | 0x7cd1f8 | — |
| block_34 | BlockNode | B34 | 0x7cd238 | — |
| block_35 | BlockNode | B35 | 0x7cd240 | — |
| block_36 | BlockNode | B36 | 0x7cd200 | — |
| block_37 | BlockNode | B37 | 0x7cd208 | — |
| block_38 | BlockNode | B38 | 0x7cd1d4 | — |
| block_39 | BlockNode | B39 | 0x7cd224 | — |
| block_40 | BlockNode | B40 | 0x7cd230 | — |
| block_41 | BlockNode | B41 | 0x7cd250 | — |
| block_42 | BlockNode | B42 | 0x7cd2a8 | — |
| block_43 | BlockNode | B43 | 0x7cd248 | — |
| block_44 | BlockNode | B44 | 0x7cd294 | — |
| block_45 | BlockNode | B45 | 0x7cd2a0 | — |
| block_46 | BlockNode | B46 | 0x7cd210 | — |
| block_47 | BlockNode | B47 | 0x7cd310 | — |
| block_48 | BlockNode | B48 | 0x7cd280 | — |
| block_49 | BlockNode | B49 | 0x7cd28c | — |
| block_50 | BlockNode | B50 | 0x7cd308 | — |
| block_51 | BlockNode | B51 | 0x7cd2b0 | — |
| block_52 | BlockNode | B52 | 0x7cd1dc | — |
| block_53 | BlockNode | B53 | 0x7cd2c0 | — |
| block_54 | BlockNode | B54 | 0x7cd2d8 | — |
| block_55 | BlockNode | B55 | 0x7cd2f0 | — |
| block_56 | BlockNode | B56 | 0x7cd318 | — |
| block_57 | BlockNode | B57 | 0x7cd330 | — |
| block_58 | BlockNode | B58 | 0x7cd340 | — |
| block_59 | BlockNode | B59 | 0x7cd328 | — |
| block_60 | BlockNode | B60 | 0x7cd300 | — |
| block_61 | BlockNode | B61 | 0x7cd2e8 | — |
| block_62 | BlockNode | B62 | 0x7cd2d0 | — |
| block_63 | BlockNode | B63 | 0x7cd278 | — |
| block_64 | BlockNode | B64 | 0x7cd344 | — |
| block_65 | BlockNode | B65 | 0x7cd350 | — |
| block_66 | BlockNode | B66 | 0x7cd35c | — |
| block_67 | BlockNode | B67 | 0x7cd360 | — |
| block_68 | BlockNode | B68 | 0x7cd368 | — |
| block_69 | BlockNode | B69 | 0x7cd380 | — |
| block_70 | BlockNode | B70 | 0x7cd38c | — |
| block_71 | BlockNode | B71 | 0x7cd3d0 | — |
| block_72 | BlockNode | B72 | 0x7cd400 | — |
| block_73 | BlockNode | B73 | 0x7cd3dc | — |
| block_74 | BlockNode | B74 | 0x7cd3f0 | — |
| block_75 | BlockNode | B75 | 0x7cd3f0 | — |
| block_76 | BlockNode | B76 | 0x7cd414 | — |
| block_77 | BlockNode | B77 | 0x7cd3b8 | — |
| block_78 | BlockNode | B78 | 0x7cd418 | — |
| block_79 | BlockNode | B79 | 0x7cd430 | — |
| block_80 | BlockNode | B80 | 0x7cd444 | — |
| block_81 | BlockNode | B81 | 0x7cd448 | — |
| block_82 | BlockNode | B82 | 0x7cd450 | — |
| block_83 | BlockNode | B83 | 0x7cd450 | — |
| block_84 | BlockNode | B84 | 0x7cd458 | — |
| block_85 | BlockNode | B85 | 0x7cd168 | — |
| block_86 | BlockNode | B86 | 0x7cd468 | — |
| block_87 | BlockNode | B87 | 0x7cd474 | — |
| block_88 | BlockNode | B88 | 0x7cd480 | — |
| stmt_0 | StmtNode | assignment | 0x7cced8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xde1b78, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cced8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000020b, 8) (const, 0x0, 8), (const, 0xde1778, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7ccedc | 2 |
| expr_5 | ExprNode | None (ram, 0x7cd480, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cceec | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0xdcc390, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ccef4 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e3, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ccef4 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e3, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_12 | StmtNode | call | 0x7ccef8 | 6 |
| expr_13 | ExprNode | None (ram, 0x31ccc0, 8), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ccef8 | 7 |
| expr_15 | ExprNode | (ram, 0xde1778, 8) (ram, 0xde1778, 8), (const, 0x5c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ccef8 | 8 |
| expr_17 | ExprNode | (ram, 0xde1780, 8) (ram, 0xde1780, 8), (const, 0x5c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ccef8 | 9 |
| expr_19 | ExprNode | (ram, 0xde1788, 4) (ram, 0xde1788, 4), (const, 0x5c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ccef8 | 10 |
| expr_21 | ExprNode | (ram, 0xde178c, 1) (ram, 0xde178c, 1), (const, 0x5c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ccef8 | 11 |
| expr_23 | ExprNode | (ram, 0xde178d, 1) (ram, 0xde178d, 1), (const, 0x5c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ccef8 | 12 |
| expr_25 | ExprNode | (ram, 0xde178e, 1) (ram, 0xde178e, 1), (const, 0x5c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ccef8 | 13 |
| expr_27 | ExprNode | (ram, 0xde178f, 1) (ram, 0xde178f, 1), (const, 0x5c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ccef8 | 14 |
| expr_29 | ExprNode | (ram, 0xde1790, 8) (ram, 0xde1790, 8), (const, 0x5c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ccef8 | 15 |
| expr_31 | ExprNode | (ram, 0xde1798, 7) (ram, 0xde1798, 7), (const, 0x5c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ccef8 | 16 |
| expr_33 | ExprNode | (ram, 0xde179f, 1) (ram, 0xde179f, 1), (const, 0x5c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ccef8 | 17 |
| expr_35 | ExprNode | (ram, 0xde17a0, 7) (ram, 0xde17a0, 7), (const, 0x5c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ccef8 | 18 |
| expr_37 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x5c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ccef8 | 19 |
| expr_39 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x5c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ccef8 | 20 |
| expr_41 | ExprNode | (ram, 0xdcc364, 8) (ram, 0xdcc364, 8), (const, 0x5c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ccef8 | 21 |
| expr_43 | ExprNode | (ram, 0xdcc36c, 8) (ram, 0xdcc36c, 8), (const, 0x5c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ccef8 | 22 |
| expr_45 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (const, 0x5c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ccef8 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x5c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ccef8 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x5c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ccef8 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x5c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ccef8 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc37b, 1) (ram, 0xdcc37b, 1), (const, 0x5c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ccef8 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc37c, 8) (ram, 0xdcc37c, 8), (const, 0x5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ccef8 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc384, 4) (ram, 0xdcc384, 4), (const, 0x5c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ccef8 | 29 |
| expr_59 | ExprNode | (ram, 0xdcc388, 4) (ram, 0xdcc388, 4), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ccef8 | 30 |
| expr_61 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (const, 0x5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ccef8 | 31 |
| expr_63 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (const, 0x5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ccef8 | 32 |
| expr_65 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (const, 0x5c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ccef8 | 33 |
| expr_67 | ExprNode | (ram, 0xdcc38f, 1) (ram, 0xdcc38f, 1), (const, 0x5c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ccef8 | 34 |
| expr_69 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ccef8 | 35 |
| expr_71 | ExprNode | (ram, 0xdcc392, 1) (ram, 0xdcc392, 1), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ccef8 | 36 |
| expr_73 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ccef8 | 37 |
| expr_75 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ccef8 | 38 |
| expr_77 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7ccf04 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ccf04 | 40 |
| expr_81 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ccf04 | 41 |
| expr_83 | ExprNode | (ram, 0xde1778, 8) (ram, 0xde1778, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ccf04 | 42 |
| expr_85 | ExprNode | (ram, 0xde1780, 8) (ram, 0xde1780, 8), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ccf04 | 43 |
| expr_87 | ExprNode | (ram, 0xde1788, 4) (ram, 0xde1788, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ccf04 | 44 |
| expr_89 | ExprNode | (ram, 0xde178c, 1) (ram, 0xde178c, 1), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ccf04 | 45 |
| expr_91 | ExprNode | (ram, 0xde178d, 1) (ram, 0xde178d, 1), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ccf04 | 46 |
| expr_93 | ExprNode | (ram, 0xde178e, 1) (ram, 0xde178e, 1), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ccf04 | 47 |
| expr_95 | ExprNode | (ram, 0xde178f, 1) (ram, 0xde178f, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ccf04 | 48 |
| expr_97 | ExprNode | (ram, 0xde1790, 8) (ram, 0xde1790, 8), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ccf04 | 49 |
| expr_99 | ExprNode | (ram, 0xde1798, 7) (ram, 0xde1798, 7), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ccf04 | 50 |
| expr_101 | ExprNode | (ram, 0xde179f, 1) (ram, 0xde179f, 1), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ccf04 | 51 |
| expr_103 | ExprNode | (ram, 0xde17a0, 7) (ram, 0xde17a0, 7), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ccf04 | 52 |
| expr_105 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ccf04 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ccf04 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc364, 8) (ram, 0xdcc364, 8), (const, 0x62, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ccf04 | 55 |
| expr_111 | ExprNode | (ram, 0xdcc36c, 8) (ram, 0xdcc36c, 8), (const, 0x62, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ccf04 | 56 |
| expr_113 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ccf04 | 57 |
| expr_115 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (const, 0x62, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ccf04 | 58 |
| expr_117 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ccf04 | 59 |
| expr_119 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (const, 0x62, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ccf04 | 60 |
| expr_121 | ExprNode | (ram, 0xdcc37b, 1) (ram, 0xdcc37b, 1), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ccf04 | 61 |
| expr_123 | ExprNode | (ram, 0xdcc37c, 8) (ram, 0xdcc37c, 8), (const, 0x62, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ccf04 | 62 |
| expr_125 | ExprNode | (ram, 0xdcc384, 4) (ram, 0xdcc384, 4), (const, 0x62, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ccf04 | 63 |
| expr_127 | ExprNode | (ram, 0xdcc388, 4) (ram, 0xdcc388, 4), (const, 0x62, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ccf04 | 64 |
| expr_129 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (const, 0x62, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ccf04 | 65 |
| expr_131 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (const, 0x62, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ccf04 | 66 |
| expr_133 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (const, 0x62, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ccf04 | 67 |
| expr_135 | ExprNode | (ram, 0xdcc38f, 1) (ram, 0xdcc38f, 1), (const, 0x62, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ccf04 | 68 |
| expr_137 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (const, 0x62, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ccf04 | 69 |
| expr_139 | ExprNode | (ram, 0xdcc392, 1) (ram, 0xdcc392, 1), (const, 0x62, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ccf04 | 70 |
| expr_141 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x62, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ccf04 | 71 |
| expr_143 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (const, 0x62, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ccf04 | 72 |
| expr_145 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (const, 0x62, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ccf04 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (unique, 0x100005d3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ccf18 | 74 |
| expr_149 | ExprNode | (ram, 0xdcc36c, 8) (ram, 0xde1780, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ccf18 | 75 |
| expr_151 | ExprNode | (ram, 0xdcc364, 8) (ram, 0xde1778, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ccf18 | 76 |
| expr_153 | ExprNode | (unique, 0x1000046b, 8) (ram, 0xdcc364, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ccf18 | 77 |
| expr_155 | ExprNode | (unique, 0x10000473, 8) (ram, 0xdcc36c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ccf1c | 78 |
| expr_157 | ExprNode | (ram, 0xdcc374, 4) (unique, 0x100005db, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ccf1c | 79 |
| expr_159 | ExprNode | (unique, 0x100005db, 4) (ram, 0xde1788, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ccf30 | 80 |
| expr_161 | ExprNode | (unique, 0x10000196, 8) (ram, 0xde179f, 1), (ram, 0xde1798, 7) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ccf34 | 81 |
| expr_163 | ExprNode | (ram, 0xdcc368, 4) (ram, 0xde1778, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ccf34 | 82 |
| expr_165 | ExprNode | (ram, 0xdcc36c, 4) (ram, 0xde1780, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ccf38 | 83 |
| expr_167 | ExprNode | (unique, 0x10000213, 8) (const, 0x0, 8), (const, 0xde1778, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ccf38 | 84 |
| expr_169 | ExprNode | (unique, 0x100005df, 8) (unique, 0x10000213, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ccf38 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005df, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ccf40 | 86 |
| expr_173 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xde17a0, 7), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ccf40 | 87 |
| expr_175 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xde17a0, 7), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ccf40 | 88 |
| expr_177 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xde17a0, 7), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ccf40 | 89 |
| expr_179 | ExprNode | (ram, 0xdcc38f, 1) (ram, 0xde17a0, 7), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ccf40 | 90 |
| expr_181 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xde17a0, 7), (const, 0x4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ccf40 | 91 |
| expr_183 | ExprNode | (ram, 0xdcc392, 1) (ram, 0xde17a0, 7), (const, 0x6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ccf44 | 92 |
| expr_185 | ExprNode | (ram, 0xdcc378, 1) (unique, 0x100005e7, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ccf44 | 93 |
| expr_187 | ExprNode | (unique, 0x100005e7, 1) (ram, 0xde178c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ccf48 | 94 |
| expr_189 | ExprNode | (ram, 0xdcc379, 1) (unique, 0x100005e8, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ccf48 | 95 |
| expr_191 | ExprNode | (unique, 0x100005e8, 1) (ram, 0xde178d, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ccf4c | 96 |
| expr_193 | ExprNode | (ram, 0xdcc37a, 1) (unique, 0x100005e9, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ccf4c | 97 |
| expr_195 | ExprNode | (unique, 0x100005e9, 1) (ram, 0xde178e, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ccf50 | 98 |
| expr_197 | ExprNode | (ram, 0xdcc37b, 1) (unique, 0x100005ea, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ccf50 | 99 |
| expr_199 | ExprNode | (unique, 0x100005ea, 1) (ram, 0xde178f, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ccf54 | 100 |
| expr_201 | ExprNode | (ram, 0xdcc37c, 8) (ram, 0xde1790, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ccf54 | 101 |
| expr_203 | ExprNode | (ram, 0xdcc384, 4) (ram, 0xde1798, 7), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ccf54 | 102 |
| expr_205 | ExprNode | (ram, 0xdcc388, 4) (unique, 0x1000042b, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ccf54 | 103 |
| expr_207 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000196, 8), (const, 0x20, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ccf58 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 1) (ram, 0xde178c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ccf5c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff79, 1) (ram, 0xde178d, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ccf60 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff7a, 1) (ram, 0xde178e, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ccf64 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7b, 1) (ram, 0xde178f, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ccf68 | 108 |
| expr_217 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000223, 8), (ram, 0xde1b78, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x7ccf68 | 109 |
| expr_219 | ExprNode | None (ram, 0x7cd474, 1), (unique, 0x2000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ccf68 | 110 |
| expr_221 | ExprNode | (unique, 0x1000021b, 8) (const, 0x0, 8), (const, 0xde1778, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ccf68 | 111 |
| expr_223 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x7ccf68 | 112 |
| expr_225 | ExprNode | (unique, 0x100004ff, 4) (ram, 0xdcc368, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ccf68 | 113 |
| expr_227 | ExprNode | (unique, 0x1000050f, 4) (ram, 0xdcc36c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ccf68 | 114 |
| expr_229 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ccf68 | 115 |
| expr_231 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x10000473, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7ccf94 | 116 |
| expr_233 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100005eb, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ccf94 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (unique, 0x100000c3, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ccf94 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ccf94 | 119 |
| expr_239 | ExprNode | (register, 0x4098, 8) (unique, 0x100004db, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ccf94 | 120 |
| expr_241 | ExprNode | (register, 0x5100, 4) (unique, 0x100004fb, 4), (unique, 0x100004ff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ccf94 | 121 |
| expr_243 | ExprNode | (register, 0x5120, 4) (unique, 0x1000050b, 4), (unique, 0x1000050f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ccf94 | 122 |
| expr_245 | ExprNode | (ram, 0xde1778, 8) (ram, 0xde1778, 8), (ram, 0xde1778, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ccf94 | 123 |
| expr_247 | ExprNode | (ram, 0xde1780, 8) (ram, 0xde1780, 8), (ram, 0xde1780, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ccf94 | 124 |
| expr_249 | ExprNode | (ram, 0xde1788, 4) (ram, 0xde1788, 4), (ram, 0xde1788, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ccf94 | 125 |
| expr_251 | ExprNode | (ram, 0xde178c, 1) (ram, 0xde178c, 1), (ram, 0xde178c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ccf94 | 126 |
| expr_253 | ExprNode | (ram, 0xde178d, 1) (ram, 0xde178d, 1), (ram, 0xde178d, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ccf94 | 127 |
| expr_255 | ExprNode | (ram, 0xde178e, 1) (ram, 0xde178e, 1), (ram, 0xde178e, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ccf94 | 128 |
| expr_257 | ExprNode | (ram, 0xde178f, 1) (ram, 0xde178f, 1), (ram, 0xde178f, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ccf94 | 129 |
| expr_259 | ExprNode | (ram, 0xde1790, 8) (ram, 0xde1790, 8), (ram, 0xde1790, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ccf94 | 130 |
| expr_261 | ExprNode | (ram, 0xde1798, 7) (ram, 0xde1798, 7), (ram, 0xde1798, 7) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ccf94 | 131 |
| expr_263 | ExprNode | (ram, 0xde179f, 1) (ram, 0xde179f, 1), (ram, 0xde179f, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ccf94 | 132 |
| expr_265 | ExprNode | (ram, 0xde17a0, 7) (ram, 0xde17a0, 7), (ram, 0xde17a0, 7) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ccf94 | 133 |
| expr_267 | ExprNode | (ram, 0xde1b78, 8) (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ccf94 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x7ccf94 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff79, 1), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x7ccf94 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff7a, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x7ccf94 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff7b, 1), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x7ccf94 | 138 |
| expr_277 | ExprNode | (ram, 0xdcc321, 1) (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ccf94 | 139 |
| expr_279 | ExprNode | (ram, 0xdcc364, 8) (unique, 0x1000052f, 8), (unique, 0x10000527, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ccf94 | 140 |
| expr_281 | ExprNode | (ram, 0xdcc36c, 8) (unique, 0x10000547, 8), (unique, 0x1000053f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ccf94 | 141 |
| expr_283 | ExprNode | (ram, 0xdcc374, 4) (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ccf94 | 142 |
| expr_285 | ExprNode | (ram, 0xdcc378, 1) (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ccf94 | 143 |
| expr_287 | ExprNode | (ram, 0xdcc379, 1) (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ccf94 | 144 |
| expr_289 | ExprNode | (ram, 0xdcc37a, 1) (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ccf94 | 145 |
| expr_291 | ExprNode | (ram, 0xdcc37b, 1) (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ccf94 | 146 |
| expr_293 | ExprNode | (ram, 0xdcc37c, 8) (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ccf94 | 147 |
| expr_295 | ExprNode | (ram, 0xdcc384, 4) (ram, 0xdcc384, 4), (ram, 0xdcc384, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ccf94 | 148 |
| expr_297 | ExprNode | (ram, 0xdcc388, 4) (ram, 0xdcc388, 4), (ram, 0xdcc388, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ccf94 | 149 |
| expr_299 | ExprNode | (ram, 0xdcc38c, 1) (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ccf94 | 150 |
| expr_301 | ExprNode | (ram, 0xdcc38d, 1) (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ccf94 | 151 |
| expr_303 | ExprNode | (ram, 0xdcc38e, 1) (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ccf94 | 152 |
| expr_305 | ExprNode | (ram, 0xdcc38f, 1) (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ccf94 | 153 |
| expr_307 | ExprNode | (ram, 0xdcc390, 2) (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ccf94 | 154 |
| expr_309 | ExprNode | (ram, 0xdcc392, 1) (ram, 0xdcc392, 1), (ram, 0xdcc392, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ccf94 | 155 |
| expr_311 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ccf94 | 156 |
| expr_313 | ExprNode | (ram, 0xde1771, 1) (ram, 0xde1771, 1), (ram, 0xde1771, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ccf94 | 157 |
| expr_315 | ExprNode | (ram, 0xde1772, 1) (ram, 0xde1772, 1), (ram, 0xde1772, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ccf94 | 158 |
| expr_317 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4098, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ccf98 | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x7ccf98 | 160 |
| expr_321 | ExprNode | None (ram, 0x7cd014, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ccf98 | 161 |
| expr_323 | ExprNode | (unique, 0x10000503, 4) (register, 0x5100, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ccf98 | 162 |
| expr_325 | ExprNode | (unique, 0x10000513, 4) (register, 0x5120, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ccf9c | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ccf9c | 164 |
| expr_329 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ccfa0 | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0x16, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ccfa0 | 166 |
| expr_333 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ccfa0 | 167 |
| expr_335 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x100004e3, 8), (unique, 0x100004eb, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ccfa0 | 168 |
| expr_337 | ExprNode | (register, 0x4098, 8) (unique, 0x100004f3, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ccfa4 | 169 |
| expr_339 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ccfa8 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ccfac | 171 |
| expr_343 | ExprNode | (unique, 0x31400, 1) (unique, 0x100000b7, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x7ccfac | 172 |
| expr_345 | ExprNode | None (ram, 0x7ccfa0, 1), (unique, 0x31400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ccfac | 173 |
| expr_347 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ccfb0 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4098, 8), (const, 0xffffffffffffffea, 8), ... | — | — |
| stmt_350 | StmtNode | assignment | 0x7ccfb4 | 175 |
| expr_351 | ExprNode | (register, 0x105, 1) (ram, 0xde1b78, 8), (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x7ccfb8 | 176 |
| expr_353 | ExprNode | None (ram, 0x7cd474, 1), (register, 0x105, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ccfbc | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_356 | StmtNode | load | 0x7ccfbc | 178 |
| expr_357 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100005f3, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ccfbc | 179 |
| expr_359 | ExprNode | (unique, 0x100005f3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ccfc4 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (c... | — | — |
| stmt_362 | StmtNode | load | 0x7ccfc4 | 181 |
| expr_363 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100005fb, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7ccfc4 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000603, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ccfc4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff2, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x7ccfc4 | 184 |
| expr_369 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ccfc4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000603, 8) (unique, 0xcb00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ccfcc | 186 |
| expr_373 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_374 | StmtNode | load | 0x7ccfcc | 187 |
| expr_375 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ccfd0 | 188 |
| expr_377 | ExprNode | (ram, 0xdcc368, 4) (register, 0x5000, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ccfd0 | 189 |
| expr_379 | ExprNode | (ram, 0xdcc36c, 4) (register, 0x5008, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ccfd8 | 190 |
| expr_381 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_382 | StmtNode | load | 0x7ccfd8 | 191 |
| expr_383 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7ccfe0 | 192 |
| expr_385 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ccfe8 | 193 |
| expr_387 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7ccfe8 | 194 |
| expr_389 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ccff0 | 195 |
| expr_391 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x7ccff0 | 196 |
| expr_393 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000060b, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ccff0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000060b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ccff4 | 198 |
| expr_397 | ExprNode | (ram, 0xdcc38c, 1) (unique, 0x10000433, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ccff4 | 199 |
| expr_399 | ExprNode | (ram, 0xdcc38d, 1) (unique, 0x1000043b, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ccff4 | 200 |
| expr_401 | ExprNode | (ram, 0xdcc38e, 1) (unique, 0x10000443, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ccff4 | 201 |
| expr_403 | ExprNode | (ram, 0xdcc38f, 1) (unique, 0x1000044b, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ccff4 | 202 |
| expr_405 | ExprNode | (ram, 0xdcc390, 2) (unique, 0x10000453, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ccff4 | 203 |
| expr_407 | ExprNode | (ram, 0xdcc392, 1) (unique, 0x1000045b, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ccff4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000433, 8) (unique, 0x10000613, 8), (const, 0x8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cced8 | (register, 0x108, 1) = int_notequal((ram, 0xde1b78, 8), (unique, 0x1000020b, 8)) | (register, 0x108, 1) | (ram, 0xde1b78, 8), (unique, 0x1000020b, 8) | inferred |
| 1 | 0x7cced8 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xde1778, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xde1778, 8) | inferred |
| 2 | 0x7ccedc | if ((register, 0x108, 1)) goto (ram, 0x7cd480, 1) |  | (ram, 0x7cd480, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7cceec | (register, 0x4040, 8) = int_sext((ram, 0xdcc390, 2)) | (register, 0x4040, 8) | (ram, 0xdcc390, 2) | inferred |
| 4 | 0x7ccef4 | (unique, 0x100001e3, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x100001e3, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 5 | 0x7ccef4 | (unique, 0x24100, 8) = ptradd((unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x7ccef8 | (ram, 0x31ccc0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31ccc0, 8), (unique, 0x24100, 8) | inferred |
| 7 | 0x7ccef8 | (ram, 0xde1778, 8) = indirect((ram, 0xde1778, 8), (const, 0x5c, 4)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (const, 0x5c, 4) | inferred |
| 8 | 0x7ccef8 | (ram, 0xde1780, 8) = indirect((ram, 0xde1780, 8), (const, 0x5c, 4)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (const, 0x5c, 4) | inferred |
| 9 | 0x7ccef8 | (ram, 0xde1788, 4) = indirect((ram, 0xde1788, 4), (const, 0x5c, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (const, 0x5c, 4) | inferred |
| 10 | 0x7ccef8 | (ram, 0xde178c, 1) = indirect((ram, 0xde178c, 1), (const, 0x5c, 4)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (const, 0x5c, 4) | inferred |
| 11 | 0x7ccef8 | (ram, 0xde178d, 1) = indirect((ram, 0xde178d, 1), (const, 0x5c, 4)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (const, 0x5c, 4) | inferred |
| 12 | 0x7ccef8 | (ram, 0xde178e, 1) = indirect((ram, 0xde178e, 1), (const, 0x5c, 4)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (const, 0x5c, 4) | inferred |
| 13 | 0x7ccef8 | (ram, 0xde178f, 1) = indirect((ram, 0xde178f, 1), (const, 0x5c, 4)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (const, 0x5c, 4) | inferred |
| 14 | 0x7ccef8 | (ram, 0xde1790, 8) = indirect((ram, 0xde1790, 8), (const, 0x5c, 4)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (const, 0x5c, 4) | inferred |
| 15 | 0x7ccef8 | (ram, 0xde1798, 7) = indirect((ram, 0xde1798, 7), (const, 0x5c, 4)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (const, 0x5c, 4) | inferred |
| 16 | 0x7ccef8 | (ram, 0xde179f, 1) = indirect((ram, 0xde179f, 1), (const, 0x5c, 4)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (const, 0x5c, 4) | inferred |
| 17 | 0x7ccef8 | (ram, 0xde17a0, 7) = indirect((ram, 0xde17a0, 7), (const, 0x5c, 4)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (const, 0x5c, 4) | inferred |
| 18 | 0x7ccef8 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x5c, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x5c, 4) | inferred |
| 19 | 0x7ccef8 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x5c, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x5c, 4) | inferred |
| 20 | 0x7ccef8 | (ram, 0xdcc364, 8) = indirect((ram, 0xdcc364, 8), (const, 0x5c, 4)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (const, 0x5c, 4) | inferred |
| 21 | 0x7ccef8 | (ram, 0xdcc36c, 8) = indirect((ram, 0xdcc36c, 8), (const, 0x5c, 4)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (const, 0x5c, 4) | inferred |
| 22 | 0x7ccef8 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x5c, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x5c, 4) | inferred |
| 23 | 0x7ccef8 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x5c, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x5c, 4) | inferred |
| 24 | 0x7ccef8 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x5c, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x5c, 4) | inferred |
| 25 | 0x7ccef8 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x5c, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x5c, 4) | inferred |
| 26 | 0x7ccef8 | (ram, 0xdcc37b, 1) = indirect((ram, 0xdcc37b, 1), (const, 0x5c, 4)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (const, 0x5c, 4) | inferred |
| 27 | 0x7ccef8 | (ram, 0xdcc37c, 8) = indirect((ram, 0xdcc37c, 8), (const, 0x5c, 4)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (const, 0x5c, 4) | inferred |
| 28 | 0x7ccef8 | (ram, 0xdcc384, 4) = indirect((ram, 0xdcc384, 4), (const, 0x5c, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (const, 0x5c, 4) | inferred |
| 29 | 0x7ccef8 | (ram, 0xdcc388, 4) = indirect((ram, 0xdcc388, 4), (const, 0x5c, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (const, 0x5c, 4) | inferred |
| 30 | 0x7ccef8 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x5c, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x5c, 4) | inferred |
| 31 | 0x7ccef8 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x5c, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x5c, 4) | inferred |
| 32 | 0x7ccef8 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x5c, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x5c, 4) | inferred |
| 33 | 0x7ccef8 | (ram, 0xdcc38f, 1) = indirect((ram, 0xdcc38f, 1), (const, 0x5c, 4)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (const, 0x5c, 4) | inferred |
| 34 | 0x7ccef8 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x5c, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x5c, 4) | inferred |
| 35 | 0x7ccef8 | (ram, 0xdcc392, 1) = indirect((ram, 0xdcc392, 1), (const, 0x5c, 4)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (const, 0x5c, 4) | inferred |
| 36 | 0x7ccef8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x5c, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x5c, 4) | inferred |
| 37 | 0x7ccef8 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x5c, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x7ccef8 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x5c, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x5c, 4) | inferred |
| 39 | 0x7ccf04 | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 40 | 0x7ccf04 | (unique, 0x100005d3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100005d3, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x7ccf04 | (ram, 0xde1778, 8) = indirect((ram, 0xde1778, 8), (const, 0x62, 4)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (const, 0x62, 4) | inferred |
| 42 | 0x7ccf04 | (ram, 0xde1780, 8) = indirect((ram, 0xde1780, 8), (const, 0x62, 4)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (const, 0x62, 4) | inferred |
| 43 | 0x7ccf04 | (ram, 0xde1788, 4) = indirect((ram, 0xde1788, 4), (const, 0x62, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (const, 0x62, 4) | inferred |
| 44 | 0x7ccf04 | (ram, 0xde178c, 1) = indirect((ram, 0xde178c, 1), (const, 0x62, 4)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (const, 0x62, 4) | inferred |
| 45 | 0x7ccf04 | (ram, 0xde178d, 1) = indirect((ram, 0xde178d, 1), (const, 0x62, 4)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (const, 0x62, 4) | inferred |
| 46 | 0x7ccf04 | (ram, 0xde178e, 1) = indirect((ram, 0xde178e, 1), (const, 0x62, 4)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (const, 0x62, 4) | inferred |
| 47 | 0x7ccf04 | (ram, 0xde178f, 1) = indirect((ram, 0xde178f, 1), (const, 0x62, 4)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (const, 0x62, 4) | inferred |
| 48 | 0x7ccf04 | (ram, 0xde1790, 8) = indirect((ram, 0xde1790, 8), (const, 0x62, 4)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (const, 0x62, 4) | inferred |
| 49 | 0x7ccf04 | (ram, 0xde1798, 7) = indirect((ram, 0xde1798, 7), (const, 0x62, 4)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (const, 0x62, 4) | inferred |
| 50 | 0x7ccf04 | (ram, 0xde179f, 1) = indirect((ram, 0xde179f, 1), (const, 0x62, 4)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (const, 0x62, 4) | inferred |
| 51 | 0x7ccf04 | (ram, 0xde17a0, 7) = indirect((ram, 0xde17a0, 7), (const, 0x62, 4)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (const, 0x62, 4) | inferred |
| 52 | 0x7ccf04 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x62, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x62, 4) | inferred |
| 53 | 0x7ccf04 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x62, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x62, 4) | inferred |
| 54 | 0x7ccf04 | (ram, 0xdcc364, 8) = indirect((ram, 0xdcc364, 8), (const, 0x62, 4)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (const, 0x62, 4) | inferred |
| 55 | 0x7ccf04 | (ram, 0xdcc36c, 8) = indirect((ram, 0xdcc36c, 8), (const, 0x62, 4)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (const, 0x62, 4) | inferred |
| 56 | 0x7ccf04 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x62, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x62, 4) | inferred |
| 57 | 0x7ccf04 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x62, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x62, 4) | inferred |
| 58 | 0x7ccf04 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x62, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x62, 4) | inferred |
| 59 | 0x7ccf04 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x62, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x62, 4) | inferred |
| 60 | 0x7ccf04 | (ram, 0xdcc37b, 1) = indirect((ram, 0xdcc37b, 1), (const, 0x62, 4)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (const, 0x62, 4) | inferred |
| 61 | 0x7ccf04 | (ram, 0xdcc37c, 8) = indirect((ram, 0xdcc37c, 8), (const, 0x62, 4)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (const, 0x62, 4) | inferred |
| 62 | 0x7ccf04 | (ram, 0xdcc384, 4) = indirect((ram, 0xdcc384, 4), (const, 0x62, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (const, 0x62, 4) | inferred |
| 63 | 0x7ccf04 | (ram, 0xdcc388, 4) = indirect((ram, 0xdcc388, 4), (const, 0x62, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (const, 0x62, 4) | inferred |
| 64 | 0x7ccf04 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x62, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x62, 4) | inferred |
| 65 | 0x7ccf04 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x62, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x62, 4) | inferred |
| 66 | 0x7ccf04 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x62, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x62, 4) | inferred |
| 67 | 0x7ccf04 | (ram, 0xdcc38f, 1) = indirect((ram, 0xdcc38f, 1), (const, 0x62, 4)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (const, 0x62, 4) | inferred |
| 68 | 0x7ccf04 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x62, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x62, 4) | inferred |
| 69 | 0x7ccf04 | (ram, 0xdcc392, 1) = indirect((ram, 0xdcc392, 1), (const, 0x62, 4)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (const, 0x62, 4) | inferred |
| 70 | 0x7ccf04 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x62, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x62, 4) | inferred |
| 71 | 0x7ccf04 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x62, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x62, 4) | inferred |
| 72 | 0x7ccf04 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x62, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x62, 4) | inferred |
| 73 | 0x7ccf04 | (register, 0x4000, 8) = cast((unique, 0x100005d3, 8)) | (register, 0x4000, 8) | (unique, 0x100005d3, 8) | inferred |
| 74 | 0x7ccf18 | (ram, 0xdcc36c, 8) = copy((ram, 0xde1780, 8)) | (ram, 0xdcc36c, 8) | (ram, 0xde1780, 8) | inferred |
| 75 | 0x7ccf18 | (ram, 0xdcc364, 8) = copy((ram, 0xde1778, 8)) | (ram, 0xdcc364, 8) | (ram, 0xde1778, 8) | inferred |
| 76 | 0x7ccf18 | (unique, 0x1000046b, 8) = copy((ram, 0xdcc364, 8)) | (unique, 0x1000046b, 8) | (ram, 0xdcc364, 8) | inferred |
| 77 | 0x7ccf18 | (unique, 0x10000473, 8) = copy((ram, 0xdcc36c, 8)) | (unique, 0x10000473, 8) | (ram, 0xdcc36c, 8) | inferred |
| 78 | 0x7ccf1c | (ram, 0xdcc374, 4) = copy((unique, 0x100005db, 4)) | (ram, 0xdcc374, 4) | (unique, 0x100005db, 4) | inferred |
| 79 | 0x7ccf1c | (unique, 0x100005db, 4) = cast((ram, 0xde1788, 4)) | (unique, 0x100005db, 4) | (ram, 0xde1788, 4) | inferred |
| 80 | 0x7ccf30 | (unique, 0x10000196, 8) = piece((ram, 0xde179f, 1), (ram, 0xde1798, 7)) | (unique, 0x10000196, 8) | (ram, 0xde179f, 1), (ram, 0xde1798, 7) | inferred |
| 81 | 0x7ccf34 | (ram, 0xdcc368, 4) = subpiece((ram, 0xde1778, 8), (const, 0x4, 8)) | (ram, 0xdcc368, 4) | (ram, 0xde1778, 8), (const, 0x4, 8) | inferred |
| 82 | 0x7ccf34 | (ram, 0xdcc36c, 4) = subpiece((ram, 0xde1780, 8), (const, 0x0, 8)) | (ram, 0xdcc36c, 4) | (ram, 0xde1780, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ccf38 | (unique, 0x10000213, 8) = ptrsub((const, 0x0, 8), (const, 0xde1778, 8)) | (unique, 0x10000213, 8) | (const, 0x0, 8), (const, 0xde1778, 8) | inferred |
| 84 | 0x7ccf38 | (unique, 0x100005df, 8) = ptradd((unique, 0x10000213, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x100005df, 8) | (unique, 0x10000213, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 85 | 0x7ccf38 | (unique, 0x23700, 8) = cast((unique, 0x100005df, 8)) | (unique, 0x23700, 8) | (unique, 0x100005df, 8) | inferred |
| 86 | 0x7ccf40 | (ram, 0xdcc38c, 1) = subpiece((ram, 0xde17a0, 7), (const, 0x0, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xde17a0, 7), (const, 0x0, 4) | inferred |
| 87 | 0x7ccf40 | (ram, 0xdcc38d, 1) = subpiece((ram, 0xde17a0, 7), (const, 0x1, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xde17a0, 7), (const, 0x1, 4) | inferred |
| 88 | 0x7ccf40 | (ram, 0xdcc38e, 1) = subpiece((ram, 0xde17a0, 7), (const, 0x2, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xde17a0, 7), (const, 0x2, 4) | inferred |
| 89 | 0x7ccf40 | (ram, 0xdcc38f, 1) = subpiece((ram, 0xde17a0, 7), (const, 0x3, 4)) | (ram, 0xdcc38f, 1) | (ram, 0xde17a0, 7), (const, 0x3, 4) | inferred |
| 90 | 0x7ccf40 | (ram, 0xdcc390, 2) = subpiece((ram, 0xde17a0, 7), (const, 0x4, 4)) | (ram, 0xdcc390, 2) | (ram, 0xde17a0, 7), (const, 0x4, 4) | inferred |
| 91 | 0x7ccf40 | (ram, 0xdcc392, 1) = subpiece((ram, 0xde17a0, 7), (const, 0x6, 4)) | (ram, 0xdcc392, 1) | (ram, 0xde17a0, 7), (const, 0x6, 4) | inferred |
| 92 | 0x7ccf44 | (ram, 0xdcc378, 1) = copy((unique, 0x100005e7, 1)) | (ram, 0xdcc378, 1) | (unique, 0x100005e7, 1) | inferred |
| 93 | 0x7ccf44 | (unique, 0x100005e7, 1) = cast((ram, 0xde178c, 1)) | (unique, 0x100005e7, 1) | (ram, 0xde178c, 1) | inferred |
| 94 | 0x7ccf48 | (ram, 0xdcc379, 1) = copy((unique, 0x100005e8, 1)) | (ram, 0xdcc379, 1) | (unique, 0x100005e8, 1) | inferred |
| 95 | 0x7ccf48 | (unique, 0x100005e8, 1) = cast((ram, 0xde178d, 1)) | (unique, 0x100005e8, 1) | (ram, 0xde178d, 1) | inferred |
| 96 | 0x7ccf4c | (ram, 0xdcc37a, 1) = copy((unique, 0x100005e9, 1)) | (ram, 0xdcc37a, 1) | (unique, 0x100005e9, 1) | inferred |
| 97 | 0x7ccf4c | (unique, 0x100005e9, 1) = cast((ram, 0xde178e, 1)) | (unique, 0x100005e9, 1) | (ram, 0xde178e, 1) | inferred |
| 98 | 0x7ccf50 | (ram, 0xdcc37b, 1) = copy((unique, 0x100005ea, 1)) | (ram, 0xdcc37b, 1) | (unique, 0x100005ea, 1) | inferred |
| 99 | 0x7ccf50 | (unique, 0x100005ea, 1) = cast((ram, 0xde178f, 1)) | (unique, 0x100005ea, 1) | (ram, 0xde178f, 1) | inferred |
| 100 | 0x7ccf54 | (ram, 0xdcc37c, 8) = copy((ram, 0xde1790, 8)) | (ram, 0xdcc37c, 8) | (ram, 0xde1790, 8) | inferred |
| 101 | 0x7ccf54 | (ram, 0xdcc384, 4) = subpiece((ram, 0xde1798, 7), (const, 0x0, 4)) | (ram, 0xdcc384, 4) | (ram, 0xde1798, 7), (const, 0x0, 4) | inferred |
| 102 | 0x7ccf54 | (ram, 0xdcc388, 4) = subpiece((unique, 0x1000042b, 8), (const, 0x0, 4)) | (ram, 0xdcc388, 4) | (unique, 0x1000042b, 8), (const, 0x0, 4) | inferred |
| 103 | 0x7ccf54 | (unique, 0x1000042b, 8) = int_right((unique, 0x10000196, 8), (const, 0x20, 4)) | (unique, 0x1000042b, 8) | (unique, 0x10000196, 8), (const, 0x20, 4) | inferred |
| 104 | 0x7ccf58 | (stack, 0xffffffffffffff78, 1) = copy((ram, 0xde178c, 1)) | (stack, 0xffffffffffffff78, 1) | (ram, 0xde178c, 1) | inferred |
| 105 | 0x7ccf5c | (stack, 0xffffffffffffff79, 1) = copy((ram, 0xde178d, 1)) | (stack, 0xffffffffffffff79, 1) | (ram, 0xde178d, 1) | inferred |
| 106 | 0x7ccf60 | (stack, 0xffffffffffffff7a, 1) = copy((ram, 0xde178e, 1)) | (stack, 0xffffffffffffff7a, 1) | (ram, 0xde178e, 1) | inferred |
| 107 | 0x7ccf64 | (stack, 0xffffffffffffff7b, 1) = copy((ram, 0xde178f, 1)) | (stack, 0xffffffffffffff7b, 1) | (ram, 0xde178f, 1) | inferred |
| 108 | 0x7ccf68 | (unique, 0x2000, 1) = int_less((unique, 0x10000223, 8), (ram, 0xde1b78, 8)) | (unique, 0x2000, 1) | (unique, 0x10000223, 8), (ram, 0xde1b78, 8) | inferred |
| 109 | 0x7ccf68 | if ((unique, 0x2000, 1)) goto (ram, 0x7cd474, 1) |  | (ram, 0x7cd474, 1), (unique, 0x2000, 1) | inferred |
| 110 | 0x7ccf68 | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0xde1778, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0xde1778, 8) | inferred |
| 111 | 0x7ccf68 | (unique, 0x10000223, 8) = ptradd((unique, 0x1000021b, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 112 | 0x7ccf68 | (unique, 0x100004ff, 4) = copy((ram, 0xdcc368, 4)) | (unique, 0x100004ff, 4) | (ram, 0xdcc368, 4) | inferred |
| 113 | 0x7ccf68 | (unique, 0x1000050f, 4) = copy((ram, 0xdcc36c, 4)) | (unique, 0x1000050f, 4) | (ram, 0xdcc36c, 4) | inferred |
| 114 | 0x7ccf68 | (unique, 0x10000527, 8) = copy((unique, 0x1000046b, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000046b, 8) | inferred |
| 115 | 0x7ccf68 | (unique, 0x1000053f, 8) = copy((unique, 0x10000473, 8)) | (unique, 0x1000053f, 8) | (unique, 0x10000473, 8) | inferred |
| 116 | 0x7ccf94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005eb, 8) | exact |
| 117 | 0x7ccf94 | (register, 0x4048, 4) = int_zext((unique, 0x100000c3, 2)) | (register, 0x4048, 4) | (unique, 0x100000c3, 2) | inferred |
| 118 | 0x7ccf94 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x7ccf94 | (register, 0x4098, 8) = phi((unique, 0x100004db, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x100004db, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x7ccf94 | (register, 0x5100, 4) = phi((unique, 0x100004fb, 4), (unique, 0x100004ff, 4)) | (register, 0x5100, 4) | (unique, 0x100004fb, 4), (unique, 0x100004ff, 4) | inferred |
| 121 | 0x7ccf94 | (register, 0x5120, 4) = phi((unique, 0x1000050b, 4), (unique, 0x1000050f, 4)) | (register, 0x5120, 4) | (unique, 0x1000050b, 4), (unique, 0x1000050f, 4) | inferred |
| 122 | 0x7ccf94 | (ram, 0xde1778, 8) = phi((ram, 0xde1778, 8), (ram, 0xde1778, 8)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (ram, 0xde1778, 8) | inferred |
| 123 | 0x7ccf94 | (ram, 0xde1780, 8) = phi((ram, 0xde1780, 8), (ram, 0xde1780, 8)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (ram, 0xde1780, 8) | inferred |
| 124 | 0x7ccf94 | (ram, 0xde1788, 4) = phi((ram, 0xde1788, 4), (ram, 0xde1788, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (ram, 0xde1788, 4) | inferred |
| 125 | 0x7ccf94 | (ram, 0xde178c, 1) = phi((ram, 0xde178c, 1), (ram, 0xde178c, 1)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (ram, 0xde178c, 1) | inferred |
| 126 | 0x7ccf94 | (ram, 0xde178d, 1) = phi((ram, 0xde178d, 1), (ram, 0xde178d, 1)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (ram, 0xde178d, 1) | inferred |
| 127 | 0x7ccf94 | (ram, 0xde178e, 1) = phi((ram, 0xde178e, 1), (ram, 0xde178e, 1)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (ram, 0xde178e, 1) | inferred |
| 128 | 0x7ccf94 | (ram, 0xde178f, 1) = phi((ram, 0xde178f, 1), (ram, 0xde178f, 1)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (ram, 0xde178f, 1) | inferred |
| 129 | 0x7ccf94 | (ram, 0xde1790, 8) = phi((ram, 0xde1790, 8), (ram, 0xde1790, 8)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (ram, 0xde1790, 8) | inferred |
| 130 | 0x7ccf94 | (ram, 0xde1798, 7) = phi((ram, 0xde1798, 7), (ram, 0xde1798, 7)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (ram, 0xde1798, 7) | inferred |
| 131 | 0x7ccf94 | (ram, 0xde179f, 1) = phi((ram, 0xde179f, 1), (ram, 0xde179f, 1)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (ram, 0xde179f, 1) | inferred |
| 132 | 0x7ccf94 | (ram, 0xde17a0, 7) = phi((ram, 0xde17a0, 7), (ram, 0xde17a0, 7)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (ram, 0xde17a0, 7) | inferred |
| 133 | 0x7ccf94 | (ram, 0xde1b78, 8) = phi((ram, 0xde1b78, 8), (ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | inferred |
| 134 | 0x7ccf94 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 135 | 0x7ccf94 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1) | inferred |
| 136 | 0x7ccf94 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 137 | 0x7ccf94 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1) | inferred |
| 138 | 0x7ccf94 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 139 | 0x7ccf94 | (ram, 0xdcc364, 8) = phi((unique, 0x1000052f, 8), (unique, 0x10000527, 8)) | (ram, 0xdcc364, 8) | (unique, 0x1000052f, 8), (unique, 0x10000527, 8) | inferred |
| 140 | 0x7ccf94 | (ram, 0xdcc36c, 8) = phi((unique, 0x10000547, 8), (unique, 0x1000053f, 8)) | (ram, 0xdcc36c, 8) | (unique, 0x10000547, 8), (unique, 0x1000053f, 8) | inferred |
| 141 | 0x7ccf94 | (ram, 0xdcc374, 4) = phi((ram, 0xdcc374, 4), (ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | inferred |
| 142 | 0x7ccf94 | (ram, 0xdcc378, 1) = phi((ram, 0xdcc378, 1), (ram, 0xdcc378, 1)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | inferred |
| 143 | 0x7ccf94 | (ram, 0xdcc379, 1) = phi((ram, 0xdcc379, 1), (ram, 0xdcc379, 1)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | inferred |
| 144 | 0x7ccf94 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 145 | 0x7ccf94 | (ram, 0xdcc37b, 1) = phi((ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1) | inferred |
| 146 | 0x7ccf94 | (ram, 0xdcc37c, 8) = phi((ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8) | inferred |
| 147 | 0x7ccf94 | (ram, 0xdcc384, 4) = phi((ram, 0xdcc384, 4), (ram, 0xdcc384, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (ram, 0xdcc384, 4) | inferred |
| 148 | 0x7ccf94 | (ram, 0xdcc388, 4) = phi((ram, 0xdcc388, 4), (ram, 0xdcc388, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (ram, 0xdcc388, 4) | inferred |
| 149 | 0x7ccf94 | (ram, 0xdcc38c, 1) = phi((ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | inferred |
| 150 | 0x7ccf94 | (ram, 0xdcc38d, 1) = phi((ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | inferred |
| 151 | 0x7ccf94 | (ram, 0xdcc38e, 1) = phi((ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | inferred |
| 152 | 0x7ccf94 | (ram, 0xdcc38f, 1) = phi((ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1) | inferred |
| 153 | 0x7ccf94 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 154 | 0x7ccf94 | (ram, 0xdcc392, 1) = phi((ram, 0xdcc392, 1), (ram, 0xdcc392, 1)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (ram, 0xdcc392, 1) | inferred |
| 155 | 0x7ccf94 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 156 | 0x7ccf94 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 157 | 0x7ccf94 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 158 | 0x7ccf94 | (unique, 0x100005eb, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005eb, 8) | (register, 0x4098, 8) | inferred |
| 159 | 0x7ccf98 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 160 | 0x7ccf98 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd014, 1) |  | (ram, 0x7cd014, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x7ccf98 | (unique, 0x10000503, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000503, 4) | (register, 0x5100, 4) | inferred |
| 162 | 0x7ccf98 | (unique, 0x10000513, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000513, 4) | (register, 0x5120, 4) | inferred |
| 163 | 0x7ccf9c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 164 | 0x7ccf9c | (unique, 0x100004e3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e3, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x7ccfa0 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x16, 4) | exact |
| 166 | 0x7ccfa0 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 167 | 0x7ccfa0 | (unique, 0x100004f3, 8) = phi((unique, 0x100004e3, 8), (unique, 0x100004eb, 8)) | (unique, 0x100004f3, 8) | (unique, 0x100004e3, 8), (unique, 0x100004eb, 8) | inferred |
| 168 | 0x7ccfa0 | (register, 0x4098, 8) = copy((unique, 0x100004f3, 8)) | (register, 0x4098, 8) | (unique, 0x100004f3, 8) | inferred |
| 169 | 0x7ccfa4 | (unique, 0x100000b7, 4) = int_and((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x100000b7, 4) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 170 | 0x7ccfa8 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 171 | 0x7ccfac | (unique, 0x31400, 1) = int_notequal((unique, 0x100000b7, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (unique, 0x100000b7, 4), (const, 0x0, 4) | inferred |
| 172 | 0x7ccfac | if ((unique, 0x31400, 1)) goto (ram, 0x7ccfa0, 1) |  | (ram, 0x7ccfa0, 1), (unique, 0x31400, 1) | inferred |
| 173 | 0x7ccfac | (unique, 0x100004eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004eb, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x7ccfb0 | (register, 0x4048, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 175 | 0x7ccfb4 | (register, 0x105, 1) = int_lessequal((ram, 0xde1b78, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (ram, 0xde1b78, 8), (register, 0x4048, 8) | inferred |
| 176 | 0x7ccfb8 | if ((register, 0x105, 1)) goto (ram, 0x7cd474, 1) |  | (ram, 0x7cd474, 1), (register, 0x105, 1) | inferred |
| 177 | 0x7ccfbc | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 178 | 0x7ccfbc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100005f3, 8) | exact |
| 179 | 0x7ccfbc | (unique, 0x100005f3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005f3, 8) | (unique, 0xcb00, 8) | inferred |
| 180 | 0x7ccfc4 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 181 | 0x7ccfc4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100005fb, 8) | exact |
| 182 | 0x7ccfc4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000603, 8) | exact |
| 183 | 0x7ccfc4 | (unique, 0x1000006b, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0x1000006b, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 184 | 0x7ccfc4 | (unique, 0x100005fb, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100005fb, 8) | (unique, 0x1000006b, 8) | inferred |
| 185 | 0x7ccfc4 | (unique, 0x10000603, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000603, 8) | (unique, 0xcb00, 8) | inferred |
| 186 | 0x7ccfcc | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 187 | 0x7ccfcc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 188 | 0x7ccfd0 | (ram, 0xdcc368, 4) = subpiece((register, 0x5000, 8), (const, 0x4, 8)) | (ram, 0xdcc368, 4) | (register, 0x5000, 8), (const, 0x4, 8) | inferred |
| 189 | 0x7ccfd0 | (ram, 0xdcc36c, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 8)) | (ram, 0xdcc36c, 4) | (register, 0x5008, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7ccfd8 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 191 | 0x7ccfd8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 192 | 0x7ccfe0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 193 | 0x7ccfe8 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 194 | 0x7ccfe8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 195 | 0x7ccff0 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 196 | 0x7ccff0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 197 | 0x7ccff0 | (unique, 0x1000060b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000060b, 8) | (unique, 0xcb00, 8) | inferred |
| 198 | 0x7ccff4 | (ram, 0xdcc38c, 1) = subpiece((unique, 0x10000433, 8), (const, 0x0, 4)) | (ram, 0xdcc38c, 1) | (unique, 0x10000433, 8), (const, 0x0, 4) | inferred |
| 199 | 0x7ccff4 | (ram, 0xdcc38d, 1) = subpiece((unique, 0x1000043b, 8), (const, 0x0, 4)) | (ram, 0xdcc38d, 1) | (unique, 0x1000043b, 8), (const, 0x0, 4) | inferred |
| 200 | 0x7ccff4 | (ram, 0xdcc38e, 1) = subpiece((unique, 0x10000443, 8), (const, 0x0, 4)) | (ram, 0xdcc38e, 1) | (unique, 0x10000443, 8), (const, 0x0, 4) | inferred |
| 201 | 0x7ccff4 | (ram, 0xdcc38f, 1) = subpiece((unique, 0x1000044b, 8), (const, 0x0, 4)) | (ram, 0xdcc38f, 1) | (unique, 0x1000044b, 8), (const, 0x0, 4) | inferred |
| 202 | 0x7ccff4 | (ram, 0xdcc390, 2) = subpiece((unique, 0x10000453, 8), (const, 0x0, 4)) | (ram, 0xdcc390, 2) | (unique, 0x10000453, 8), (const, 0x0, 4) | inferred |
| 203 | 0x7ccff4 | (ram, 0xdcc392, 1) = subpiece((unique, 0x1000045b, 8), (const, 0x0, 4)) | (ram, 0xdcc392, 1) | (unique, 0x1000045b, 8), (const, 0x0, 4) | inferred |
| 204 | 0x7ccff4 | (unique, 0x10000433, 8) = int_right((unique, 0x10000613, 8), (const, 0x8, 4)) | (unique, 0x10000433, 8) | (unique, 0x10000613, 8), (const, 0x8, 4) | inferred |
| 205 | 0x7ccff4 | (unique, 0x1000043b, 8) = int_right((unique, 0x1000061b, 8), (const, 0x10, 4)) | (unique, 0x1000043b, 8) | (unique, 0x1000061b, 8), (const, 0x10, 4) | inferred |
| 206 | 0x7ccff4 | (unique, 0x10000443, 8) = int_right((unique, 0x10000623, 8), (const, 0x18, 4)) | (unique, 0x10000443, 8) | (unique, 0x10000623, 8), (const, 0x18, 4) | inferred |
| 207 | 0x7ccff4 | (unique, 0x1000044b, 8) = int_right((unique, 0x1000062b, 8), (const, 0x20, 4)) | (unique, 0x1000044b, 8) | (unique, 0x1000062b, 8), (const, 0x20, 4) | inferred |
| 208 | 0x7ccff4 | (unique, 0x10000453, 8) = int_right((unique, 0x10000633, 8), (const, 0x28, 4)) | (unique, 0x10000453, 8) | (unique, 0x10000633, 8), (const, 0x28, 4) | inferred |
| 209 | 0x7ccff4 | (unique, 0x1000045b, 8) = int_right((unique, 0x1000063b, 8), (const, 0x38, 4)) | (unique, 0x1000045b, 8) | (unique, 0x1000063b, 8), (const, 0x38, 4) | inferred |
| 210 | 0x7ccff4 | (unique, 0x10000613, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000613, 8) | (register, 0x4060, 8) | inferred |
| 211 | 0x7ccff4 | (unique, 0x1000061b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000061b, 8) | (register, 0x4060, 8) | inferred |
| 212 | 0x7ccff4 | (unique, 0x10000623, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000623, 8) | (register, 0x4060, 8) | inferred |
| 213 | 0x7ccff4 | (unique, 0x1000062b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000062b, 8) | (register, 0x4060, 8) | inferred |
| 214 | 0x7ccff4 | (unique, 0x10000633, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000633, 8) | (register, 0x4060, 8) | inferred |
| 215 | 0x7ccff4 | (unique, 0x1000063b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000063b, 8) | (register, 0x4060, 8) | inferred |
| 216 | 0x7ccff8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000643, 8) | exact |
| 217 | 0x7ccff8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000064b, 8) | exact |
| 218 | 0x7ccff8 | (unique, 0x10000073, 8) = ptradd((register, 0x4098, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000073, 8) | (register, 0x4098, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 219 | 0x7ccff8 | (unique, 0x10000643, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000643, 8) | (unique, 0x10000073, 8) | inferred |
| 220 | 0x7ccff8 | (unique, 0x1000064b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064b, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x7cd008 | (ram, 0xdcc384, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (ram, 0xdcc384, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 222 | 0x7cd008 | (ram, 0xdcc388, 4) = subpiece((unique, 0x10000463, 8), (const, 0x0, 4)) | (ram, 0xdcc388, 4) | (unique, 0x10000463, 8), (const, 0x0, 4) | inferred |
| 223 | 0x7cd008 | (unique, 0x10000463, 8) = int_right((unique, 0x10000653, 8), (const, 0x20, 4)) | (unique, 0x10000463, 8) | (unique, 0x10000653, 8), (const, 0x20, 4) | inferred |
| 224 | 0x7cd008 | (unique, 0x10000653, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000653, 8) | (register, 0x5008, 8) | inferred |
| 225 | 0x7cd010 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 226 | 0x7cd010 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x1000065b, 8) | exact |
| 227 | 0x7cd010 | (unique, 0x10000507, 4) = copy((ram, 0xdcc368, 4)) | (unique, 0x10000507, 4) | (ram, 0xdcc368, 4) | inferred |
| 228 | 0x7cd010 | (unique, 0x10000517, 4) = copy((ram, 0xdcc36c, 4)) | (unique, 0x10000517, 4) | (ram, 0xdcc36c, 4) | inferred |
| 229 | 0x7cd010 | (unique, 0x10000559, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x10000559, 1) | (unique, 0x4d400, 1) | inferred |
| 230 | 0x7cd010 | (unique, 0x1000055c, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x1000055c, 1) | (unique, 0x4d400, 1) | inferred |
| 231 | 0x7cd010 | (unique, 0x1000055f, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x1000055f, 1) | (unique, 0x4d400, 1) | inferred |
| 232 | 0x7cd010 | (unique, 0x10000562, 1) = copy((unique, 0x4d400, 1)) | (unique, 0x10000562, 1) | (unique, 0x4d400, 1) | inferred |
| 233 | 0x7cd010 | (unique, 0x1000065b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000065b, 8) | (register, 0x4098, 8) | inferred |
| 234 | 0x7cd014 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 235 | 0x7cd014 | (register, 0x5100, 4) = phi((unique, 0x10000503, 4), (unique, 0x10000507, 4)) | (register, 0x5100, 4) | (unique, 0x10000503, 4), (unique, 0x10000507, 4) | inferred |
| 236 | 0x7cd014 | (register, 0x5120, 4) = phi((unique, 0x10000513, 4), (unique, 0x10000517, 4)) | (register, 0x5120, 4) | (unique, 0x10000513, 4), (unique, 0x10000517, 4) | inferred |
| 237 | 0x7cd014 | (unique, 0x100000c3, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (unique, 0x100000c3, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 238 | 0x7cd014 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (unique, 0x4d400, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (unique, 0x4d400, 1) | inferred |
| 239 | 0x7cd014 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (unique, 0x4d400, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (unique, 0x4d400, 1) | inferred |
| 240 | 0x7cd014 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (unique, 0x4d400, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (unique, 0x4d400, 1) | inferred |
| 241 | 0x7cd014 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (unique, 0x4d400, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (unique, 0x4d400, 1) | inferred |
| 242 | 0x7cd014 | (ram, 0xdcc364, 8) = phi((ram, 0xdcc364, 8), (register, 0x5000, 8)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (register, 0x5000, 8) | inferred |
| 243 | 0x7cd014 | (ram, 0xdcc36c, 8) = phi((ram, 0xdcc36c, 8), (register, 0x5008, 8)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (register, 0x5008, 8) | inferred |
| 244 | 0x7cd014 | (ram, 0xdcc374, 4) = phi((ram, 0xdcc374, 4), (unique, 0x49100, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (unique, 0x49100, 4) | inferred |
| 245 | 0x7cd014 | (ram, 0xdcc378, 1) = phi((ram, 0xdcc378, 1), (unique, 0x10000559, 1)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (unique, 0x10000559, 1) | inferred |
| 246 | 0x7cd014 | (ram, 0xdcc379, 1) = phi((ram, 0xdcc379, 1), (unique, 0x1000055c, 1)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (unique, 0x1000055c, 1) | inferred |
| 247 | 0x7cd014 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (unique, 0x1000055f, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (unique, 0x1000055f, 1) | inferred |
| 248 | 0x7cd014 | (ram, 0xdcc37b, 1) = phi((ram, 0xdcc37b, 1), (unique, 0x10000562, 1)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (unique, 0x10000562, 1) | inferred |
| 249 | 0x7cd014 | (ram, 0xdcc37c, 8) = phi((ram, 0xdcc37c, 8), (register, 0x5000, 8)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (register, 0x5000, 8) | inferred |
| 250 | 0x7cd014 | (ram, 0xdcc384, 4) = phi((ram, 0xdcc384, 4), (ram, 0xdcc384, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (ram, 0xdcc384, 4) | inferred |
| 251 | 0x7cd014 | (ram, 0xdcc388, 4) = phi((ram, 0xdcc388, 4), (ram, 0xdcc388, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (ram, 0xdcc388, 4) | inferred |
| 252 | 0x7cd014 | (ram, 0xdcc38c, 1) = phi((ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | inferred |
| 253 | 0x7cd014 | (ram, 0xdcc38d, 1) = phi((ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | inferred |
| 254 | 0x7cd014 | (ram, 0xdcc38e, 1) = phi((ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | inferred |
| 255 | 0x7cd014 | (ram, 0xdcc38f, 1) = phi((ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1) | inferred |
| 256 | 0x7cd014 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 257 | 0x7cd014 | (ram, 0xdcc392, 1) = phi((ram, 0xdcc392, 1), (ram, 0xdcc392, 1)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (ram, 0xdcc392, 1) | inferred |
| 258 | 0x7cd018 | (register, 0x108, 1) = int_equal((unique, 0x100000c3, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x100000c3, 2), (const, 0x7e, 2) | inferred |
| 259 | 0x7cd01c | (ram, 0xdcc321, 1) = copy((const, 0x0, 1)) | (ram, 0xdcc321, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x7cd020 | if ((register, 0x108, 1)) goto (ram, 0x7cd15c, 1) |  | (ram, 0x7cd15c, 1), (register, 0x108, 1) | inferred |
| 261 | 0x7cd024 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 262 | 0x7cd024 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000663, 8) | exact |
| 263 | 0x7cd024 | (unique, 0x10000663, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000663, 8) | (unique, 0xbe00, 8) | inferred |
| 264 | 0x7cd028 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x6d, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x6d, 2) | inferred |
| 265 | 0x7cd02c | if ((register, 0x108, 1)) goto (ram, 0x7cd14c, 1) |  | (ram, 0x7cd14c, 1), (register, 0x108, 1) | inferred |
| 266 | 0x7cd038 | (register, 0x4000, 8) = (ram, 0x31d890, 8)((unique, 0x1000066b, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31d890, 8), (unique, 0x1000066b, 8), (const, 0x0, 1) | inferred |
| 267 | 0x7cd038 | (ram, 0xde1778, 8) = indirect((ram, 0xde1778, 8), (const, 0x16a, 4)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (const, 0x16a, 4) | inferred |
| 268 | 0x7cd038 | (ram, 0xde1780, 8) = indirect((ram, 0xde1780, 8), (const, 0x16a, 4)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (const, 0x16a, 4) | inferred |
| 269 | 0x7cd038 | (ram, 0xde1788, 4) = indirect((ram, 0xde1788, 4), (const, 0x16a, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (const, 0x16a, 4) | inferred |
| 270 | 0x7cd038 | (ram, 0xde178c, 1) = indirect((ram, 0xde178c, 1), (const, 0x16a, 4)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (const, 0x16a, 4) | inferred |
| 271 | 0x7cd038 | (ram, 0xde178d, 1) = indirect((ram, 0xde178d, 1), (const, 0x16a, 4)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (const, 0x16a, 4) | inferred |
| 272 | 0x7cd038 | (ram, 0xde178e, 1) = indirect((ram, 0xde178e, 1), (const, 0x16a, 4)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (const, 0x16a, 4) | inferred |
| 273 | 0x7cd038 | (ram, 0xde178f, 1) = indirect((ram, 0xde178f, 1), (const, 0x16a, 4)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (const, 0x16a, 4) | inferred |
| 274 | 0x7cd038 | (ram, 0xde1790, 8) = indirect((ram, 0xde1790, 8), (const, 0x16a, 4)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (const, 0x16a, 4) | inferred |
| 275 | 0x7cd038 | (ram, 0xde1798, 7) = indirect((ram, 0xde1798, 7), (const, 0x16a, 4)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (const, 0x16a, 4) | inferred |
| 276 | 0x7cd038 | (ram, 0xde179f, 1) = indirect((ram, 0xde179f, 1), (const, 0x16a, 4)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (const, 0x16a, 4) | inferred |
| 277 | 0x7cd038 | (ram, 0xde17a0, 7) = indirect((ram, 0xde17a0, 7), (const, 0x16a, 4)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (const, 0x16a, 4) | inferred |
| 278 | 0x7cd038 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x16a, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x16a, 4) | inferred |
| 279 | 0x7cd038 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x16a, 4) | inferred |
| 280 | 0x7cd038 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x16a, 4) | inferred |
| 281 | 0x7cd038 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x16a, 4) | inferred |
| 282 | 0x7cd038 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x16a, 4) | inferred |
| 283 | 0x7cd038 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x16a, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x16a, 4) | inferred |
| 284 | 0x7cd038 | (ram, 0xdcc364, 8) = indirect((ram, 0xdcc364, 8), (const, 0x16a, 4)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (const, 0x16a, 4) | inferred |
| 285 | 0x7cd038 | (ram, 0xdcc36c, 8) = indirect((ram, 0xdcc36c, 8), (const, 0x16a, 4)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (const, 0x16a, 4) | inferred |
| 286 | 0x7cd038 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x16a, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x16a, 4) | inferred |
| 287 | 0x7cd038 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x16a, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x16a, 4) | inferred |
| 288 | 0x7cd038 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x16a, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x16a, 4) | inferred |
| 289 | 0x7cd038 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x16a, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x16a, 4) | inferred |
| 290 | 0x7cd038 | (ram, 0xdcc37b, 1) = indirect((ram, 0xdcc37b, 1), (const, 0x16a, 4)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (const, 0x16a, 4) | inferred |
| 291 | 0x7cd038 | (ram, 0xdcc37c, 8) = indirect((ram, 0xdcc37c, 8), (const, 0x16a, 4)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (const, 0x16a, 4) | inferred |
| 292 | 0x7cd038 | (ram, 0xdcc384, 4) = indirect((ram, 0xdcc384, 4), (const, 0x16a, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (const, 0x16a, 4) | inferred |
| 293 | 0x7cd038 | (ram, 0xdcc388, 4) = indirect((ram, 0xdcc388, 4), (const, 0x16a, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (const, 0x16a, 4) | inferred |
| 294 | 0x7cd038 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x16a, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x16a, 4) | inferred |
| 295 | 0x7cd038 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x16a, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x16a, 4) | inferred |
| 296 | 0x7cd038 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x16a, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x16a, 4) | inferred |
| 297 | 0x7cd038 | (ram, 0xdcc38f, 1) = indirect((ram, 0xdcc38f, 1), (const, 0x16a, 4)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (const, 0x16a, 4) | inferred |
| 298 | 0x7cd038 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x16a, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x16a, 4) | inferred |
| 299 | 0x7cd038 | (ram, 0xdcc392, 1) = indirect((ram, 0xdcc392, 1), (const, 0x16a, 4)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (const, 0x16a, 4) | inferred |
| 300 | 0x7cd038 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x16a, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x16a, 4) | inferred |
| 301 | 0x7cd038 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x16a, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x16a, 4) | inferred |
| 302 | 0x7cd038 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x16a, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x16a, 4) | inferred |
| 303 | 0x7cd038 | (unique, 0x1000066b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000066b, 8) | (register, 0x4098, 8) | inferred |
| 304 | 0x7cd044 | (register, 0x5020, 4) = float_mult((ram, 0xdcc374, 4), (const, 0x42000000, 4)) | (register, 0x5020, 4) | (ram, 0xdcc374, 4), (const, 0x42000000, 4) | inferred |
| 305 | 0x7cd048 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 306 | 0x7cd04c | (unique, 0x176400, 4) = float_mult((ram, 0xdcc374, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc374, 4), (const, 0x40000000, 4) | inferred |
| 307 | 0x7cd04c | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x7cd058 | (ram, 0x320c30, 8)((unique, 0x10000673, 8), (register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5040, 4), (register, 0x4008, 4)) |  | (ram, 0x320c30, 8), (unique, 0x10000673, 8), (register, 0x5100, 4),... | inferred |
| 309 | 0x7cd058 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x187, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x187, 4) | inferred |
| 310 | 0x7cd058 | (register, 0x4008, 4) = int_zext((ram, 0xdcc37b, 1)) | (register, 0x4008, 4) | (ram, 0xdcc37b, 1) | inferred |
| 311 | 0x7cd058 | (ram, 0xde1778, 8) = indirect((ram, 0xde1778, 8), (const, 0x187, 4)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (const, 0x187, 4) | inferred |
| 312 | 0x7cd058 | (ram, 0xde1780, 8) = indirect((ram, 0xde1780, 8), (const, 0x187, 4)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (const, 0x187, 4) | inferred |
| 313 | 0x7cd058 | (ram, 0xde1788, 4) = indirect((ram, 0xde1788, 4), (const, 0x187, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (const, 0x187, 4) | inferred |
| 314 | 0x7cd058 | (ram, 0xde178c, 1) = indirect((ram, 0xde178c, 1), (const, 0x187, 4)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (const, 0x187, 4) | inferred |
| 315 | 0x7cd058 | (ram, 0xde178d, 1) = indirect((ram, 0xde178d, 1), (const, 0x187, 4)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (const, 0x187, 4) | inferred |
| 316 | 0x7cd058 | (ram, 0xde178e, 1) = indirect((ram, 0xde178e, 1), (const, 0x187, 4)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (const, 0x187, 4) | inferred |
| 317 | 0x7cd058 | (ram, 0xde178f, 1) = indirect((ram, 0xde178f, 1), (const, 0x187, 4)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (const, 0x187, 4) | inferred |
| 318 | 0x7cd058 | (ram, 0xde1790, 8) = indirect((ram, 0xde1790, 8), (const, 0x187, 4)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (const, 0x187, 4) | inferred |
| 319 | 0x7cd058 | (ram, 0xde1798, 7) = indirect((ram, 0xde1798, 7), (const, 0x187, 4)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (const, 0x187, 4) | inferred |
| 320 | 0x7cd058 | (ram, 0xde179f, 1) = indirect((ram, 0xde179f, 1), (const, 0x187, 4)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (const, 0x187, 4) | inferred |
| 321 | 0x7cd058 | (ram, 0xde17a0, 7) = indirect((ram, 0xde17a0, 7), (const, 0x187, 4)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (const, 0x187, 4) | inferred |
| 322 | 0x7cd058 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x187, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x187, 4) | inferred |
| 323 | 0x7cd058 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x187, 4) | inferred |
| 324 | 0x7cd058 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x187, 4) | inferred |
| 325 | 0x7cd058 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x187, 4) | inferred |
| 326 | 0x7cd058 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x187, 4) | inferred |
| 327 | 0x7cd058 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x187, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x187, 4) | inferred |
| 328 | 0x7cd058 | (ram, 0xdcc364, 8) = indirect((ram, 0xdcc364, 8), (const, 0x187, 4)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (const, 0x187, 4) | inferred |
| 329 | 0x7cd058 | (ram, 0xdcc36c, 8) = indirect((ram, 0xdcc36c, 8), (const, 0x187, 4)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (const, 0x187, 4) | inferred |
| 330 | 0x7cd058 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x187, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x187, 4) | inferred |
| 331 | 0x7cd058 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x187, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x187, 4) | inferred |
| 332 | 0x7cd058 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x187, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x187, 4) | inferred |
| 333 | 0x7cd058 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x187, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x187, 4) | inferred |
| 334 | 0x7cd058 | (ram, 0xdcc37b, 1) = indirect((ram, 0xdcc37b, 1), (const, 0x187, 4)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (const, 0x187, 4) | inferred |
| 335 | 0x7cd058 | (ram, 0xdcc37c, 8) = indirect((ram, 0xdcc37c, 8), (const, 0x187, 4)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (const, 0x187, 4) | inferred |
| 336 | 0x7cd058 | (ram, 0xdcc384, 4) = indirect((ram, 0xdcc384, 4), (const, 0x187, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (const, 0x187, 4) | inferred |
| 337 | 0x7cd058 | (ram, 0xdcc388, 4) = indirect((ram, 0xdcc388, 4), (const, 0x187, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (const, 0x187, 4) | inferred |
| 338 | 0x7cd058 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x187, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x187, 4) | inferred |
| 339 | 0x7cd058 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x187, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x187, 4) | inferred |
| 340 | 0x7cd058 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x187, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x187, 4) | inferred |
| 341 | 0x7cd058 | (ram, 0xdcc38f, 1) = indirect((ram, 0xdcc38f, 1), (const, 0x187, 4)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (const, 0x187, 4) | inferred |
| 342 | 0x7cd058 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x187, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x187, 4) | inferred |
| 343 | 0x7cd058 | (ram, 0xdcc392, 1) = indirect((ram, 0xdcc392, 1), (const, 0x187, 4)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (const, 0x187, 4) | inferred |
| 344 | 0x7cd058 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x187, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x187, 4) | inferred |
| 345 | 0x7cd058 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x187, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x187, 4) | inferred |
| 346 | 0x7cd058 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x187, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x187, 4) | inferred |
| 347 | 0x7cd058 | (unique, 0x10000673, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000673, 8) | (register, 0x4000, 8) | inferred |
| 348 | 0x7cd060 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000067b, 8) | exact |
| 349 | 0x7cd060 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 350 | 0x7cd060 | (unique, 0x1000067b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000067b, 8) | (register, 0x4098, 8) | inferred |
| 351 | 0x7cd068 | (register, 0x5020, 4) = float_mult((ram, 0xdcc374, 4), (const, 0x42000000, 4)) | (register, 0x5020, 4) | (ram, 0xdcc374, 4), (const, 0x42000000, 4) | inferred |
| 352 | 0x7cd06c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 353 | 0x7cd070 | (unique, 0x176400, 4) = float_mult((ram, 0xdcc374, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (ram, 0xdcc374, 4), (const, 0x40000000, 4) | inferred |
| 354 | 0x7cd070 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 355 | 0x7cd074 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 356 | 0x7cd078 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 357 | 0x7cd07c | if ((register, 0x108, 1)) goto (ram, 0x7cd15c, 1) |  | (ram, 0x7cd15c, 1), (register, 0x108, 1) | inferred |
| 358 | 0x7cd07c | (unique, 0x100004bb, 8) = copy((register, 0x4000, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8) | inferred |
| 359 | 0x7cd080 | (unique, 0x31300, 1) = int_equal((ram, 0xdcc321, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdcc321, 1), (const, 0x0, 1) | inferred |
| 360 | 0x7cd080 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd15c, 1) |  | (ram, 0x7cd15c, 1), (unique, 0x31300, 1) | inferred |
| 361 | 0x7cd080 | (register, 0x4000, 8) = phi((unique, 0x100004bb, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100004bb, 8), (register, 0x4000, 8) | inferred |
| 362 | 0x7cd080 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 363 | 0x7cd080 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 364 | 0x7cd080 | (ram, 0xde1778, 8) = phi((ram, 0xde1778, 8), (ram, 0xde1778, 8)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (ram, 0xde1778, 8) | inferred |
| 365 | 0x7cd080 | (ram, 0xde1780, 8) = phi((ram, 0xde1780, 8), (ram, 0xde1780, 8)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (ram, 0xde1780, 8) | inferred |
| 366 | 0x7cd080 | (ram, 0xde1788, 4) = phi((ram, 0xde1788, 4), (ram, 0xde1788, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (ram, 0xde1788, 4) | inferred |
| 367 | 0x7cd080 | (ram, 0xde178c, 1) = phi((ram, 0xde178c, 1), (ram, 0xde178c, 1)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (ram, 0xde178c, 1) | inferred |
| 368 | 0x7cd080 | (ram, 0xde178d, 1) = phi((ram, 0xde178d, 1), (ram, 0xde178d, 1)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (ram, 0xde178d, 1) | inferred |
| 369 | 0x7cd080 | (ram, 0xde178e, 1) = phi((ram, 0xde178e, 1), (ram, 0xde178e, 1)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (ram, 0xde178e, 1) | inferred |
| 370 | 0x7cd080 | (ram, 0xde178f, 1) = phi((ram, 0xde178f, 1), (ram, 0xde178f, 1)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (ram, 0xde178f, 1) | inferred |
| 371 | 0x7cd080 | (ram, 0xde1790, 8) = phi((ram, 0xde1790, 8), (ram, 0xde1790, 8)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (ram, 0xde1790, 8) | inferred |
| 372 | 0x7cd080 | (ram, 0xde1798, 7) = phi((ram, 0xde1798, 7), (ram, 0xde1798, 7)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (ram, 0xde1798, 7) | inferred |
| 373 | 0x7cd080 | (ram, 0xde179f, 1) = phi((ram, 0xde179f, 1), (ram, 0xde179f, 1)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (ram, 0xde179f, 1) | inferred |
| 374 | 0x7cd080 | (ram, 0xde17a0, 7) = phi((ram, 0xde17a0, 7), (ram, 0xde17a0, 7)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (ram, 0xde17a0, 7) | inferred |
| 375 | 0x7cd080 | (ram, 0xde1b78, 8) = phi((ram, 0xde1b78, 8), (ram, 0xde1b78, 8)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (ram, 0xde1b78, 8) | inferred |
| 376 | 0x7cd080 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 377 | 0x7cd080 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1) | inferred |
| 378 | 0x7cd080 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 379 | 0x7cd080 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1) | inferred |
| 380 | 0x7cd080 | (ram, 0xdcc321, 1) = phi((ram, 0xdcc321, 1), (ram, 0xdcc321, 1)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (ram, 0xdcc321, 1) | inferred |
| 381 | 0x7cd080 | (ram, 0xdcc364, 8) = phi((ram, 0xdcc364, 8), (ram, 0xdcc364, 8)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (ram, 0xdcc364, 8) | inferred |
| 382 | 0x7cd080 | (ram, 0xdcc36c, 8) = phi((ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (ram, 0xdcc36c, 8) | inferred |
| 383 | 0x7cd080 | (ram, 0xdcc374, 4) = phi((ram, 0xdcc374, 4), (ram, 0xdcc374, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (ram, 0xdcc374, 4) | inferred |
| 384 | 0x7cd080 | (ram, 0xdcc378, 1) = phi((ram, 0xdcc378, 1), (ram, 0xdcc378, 1)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | inferred |
| 385 | 0x7cd080 | (ram, 0xdcc379, 1) = phi((ram, 0xdcc379, 1), (ram, 0xdcc379, 1)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | inferred |
| 386 | 0x7cd080 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 387 | 0x7cd080 | (ram, 0xdcc37b, 1) = phi((ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1) | inferred |
| 388 | 0x7cd080 | (ram, 0xdcc37c, 8) = phi((ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (ram, 0xdcc37c, 8) | inferred |
| 389 | 0x7cd080 | (ram, 0xdcc384, 4) = phi((ram, 0xdcc384, 4), (ram, 0xdcc384, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (ram, 0xdcc384, 4) | inferred |
| 390 | 0x7cd080 | (ram, 0xdcc388, 4) = phi((ram, 0xdcc388, 4), (ram, 0xdcc388, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (ram, 0xdcc388, 4) | inferred |
| 391 | 0x7cd080 | (ram, 0xdcc38c, 1) = phi((ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (ram, 0xdcc38c, 1) | inferred |
| 392 | 0x7cd080 | (ram, 0xdcc38d, 1) = phi((ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (ram, 0xdcc38d, 1) | inferred |
| 393 | 0x7cd080 | (ram, 0xdcc38e, 1) = phi((ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (ram, 0xdcc38e, 1) | inferred |
| 394 | 0x7cd080 | (ram, 0xdcc38f, 1) = phi((ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (ram, 0xdcc38f, 1) | inferred |
| 395 | 0x7cd080 | (ram, 0xdcc390, 2) = phi((ram, 0xdcc390, 2), (ram, 0xdcc390, 2)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (ram, 0xdcc390, 2) | inferred |
| 396 | 0x7cd080 | (ram, 0xdcc392, 1) = phi((ram, 0xdcc392, 1), (ram, 0xdcc392, 1)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (ram, 0xdcc392, 1) | inferred |
| 397 | 0x7cd080 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 398 | 0x7cd080 | (ram, 0xde1771, 1) = phi((ram, 0xde1771, 1), (ram, 0xde1771, 1)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (ram, 0xde1771, 1) | inferred |
| 399 | 0x7cd080 | (ram, 0xde1772, 1) = phi((ram, 0xde1772, 1), (ram, 0xde1772, 1)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (ram, 0xde1772, 1) | inferred |
| 400 | 0x7cd088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 401 | 0x7cd094 | (unique, 0x1000069b, 8) = (ram, 0x7cd4c8, 8)((unique, 0x10000683, 8), (unique, 0x10000693, 8), (ram, 0xdcc38c, 1), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (ram, 0x7cd4c8, 8), (unique, 0x10000683, 8), (unique, 0x10000693, 8... | inferred |
| 402 | 0x7cd094 | (ram, 0xde1778, 8) = indirect((ram, 0xde1778, 8), (const, 0x1c0, 4)) | (ram, 0xde1778, 8) | (ram, 0xde1778, 8), (const, 0x1c0, 4) | inferred |
| 403 | 0x7cd094 | (ram, 0xde1780, 8) = indirect((ram, 0xde1780, 8), (const, 0x1c0, 4)) | (ram, 0xde1780, 8) | (ram, 0xde1780, 8), (const, 0x1c0, 4) | inferred |
| 404 | 0x7cd094 | (ram, 0xde1788, 4) = indirect((ram, 0xde1788, 4), (const, 0x1c0, 4)) | (ram, 0xde1788, 4) | (ram, 0xde1788, 4), (const, 0x1c0, 4) | inferred |
| 405 | 0x7cd094 | (ram, 0xde178c, 1) = indirect((ram, 0xde178c, 1), (const, 0x1c0, 4)) | (ram, 0xde178c, 1) | (ram, 0xde178c, 1), (const, 0x1c0, 4) | inferred |
| 406 | 0x7cd094 | (ram, 0xde178d, 1) = indirect((ram, 0xde178d, 1), (const, 0x1c0, 4)) | (ram, 0xde178d, 1) | (ram, 0xde178d, 1), (const, 0x1c0, 4) | inferred |
| 407 | 0x7cd094 | (ram, 0xde178e, 1) = indirect((ram, 0xde178e, 1), (const, 0x1c0, 4)) | (ram, 0xde178e, 1) | (ram, 0xde178e, 1), (const, 0x1c0, 4) | inferred |
| 408 | 0x7cd094 | (ram, 0xde178f, 1) = indirect((ram, 0xde178f, 1), (const, 0x1c0, 4)) | (ram, 0xde178f, 1) | (ram, 0xde178f, 1), (const, 0x1c0, 4) | inferred |
| 409 | 0x7cd094 | (ram, 0xde1790, 8) = indirect((ram, 0xde1790, 8), (const, 0x1c0, 4)) | (ram, 0xde1790, 8) | (ram, 0xde1790, 8), (const, 0x1c0, 4) | inferred |
| 410 | 0x7cd094 | (ram, 0xde1798, 7) = indirect((ram, 0xde1798, 7), (const, 0x1c0, 4)) | (ram, 0xde1798, 7) | (ram, 0xde1798, 7), (const, 0x1c0, 4) | inferred |
| 411 | 0x7cd094 | (ram, 0xde179f, 1) = indirect((ram, 0xde179f, 1), (const, 0x1c0, 4)) | (ram, 0xde179f, 1) | (ram, 0xde179f, 1), (const, 0x1c0, 4) | inferred |
| 412 | 0x7cd094 | (ram, 0xde17a0, 7) = indirect((ram, 0xde17a0, 7), (const, 0x1c0, 4)) | (ram, 0xde17a0, 7) | (ram, 0xde17a0, 7), (const, 0x1c0, 4) | inferred |
| 413 | 0x7cd094 | (ram, 0xde1b78, 8) = indirect((ram, 0xde1b78, 8), (const, 0x1c0, 4)) | (ram, 0xde1b78, 8) | (ram, 0xde1b78, 8), (const, 0x1c0, 4) | inferred |
| 414 | 0x7cd094 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1c0, 4) | inferred |
| 415 | 0x7cd094 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1c0, 4) | inferred |
| 416 | 0x7cd094 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1c0, 4) | inferred |
| 417 | 0x7cd094 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1c0, 4) | inferred |
| 418 | 0x7cd094 | (ram, 0xdcc321, 1) = indirect((ram, 0xdcc321, 1), (const, 0x1c0, 4)) | (ram, 0xdcc321, 1) | (ram, 0xdcc321, 1), (const, 0x1c0, 4) | inferred |
| 419 | 0x7cd094 | (ram, 0xdcc364, 8) = indirect((ram, 0xdcc364, 8), (const, 0x1c0, 4)) | (ram, 0xdcc364, 8) | (ram, 0xdcc364, 8), (const, 0x1c0, 4) | inferred |
| 420 | 0x7cd094 | (ram, 0xdcc36c, 8) = indirect((ram, 0xdcc36c, 8), (const, 0x1c0, 4)) | (ram, 0xdcc36c, 8) | (ram, 0xdcc36c, 8), (const, 0x1c0, 4) | inferred |
| 421 | 0x7cd094 | (ram, 0xdcc374, 4) = indirect((ram, 0xdcc374, 4), (const, 0x1c0, 4)) | (ram, 0xdcc374, 4) | (ram, 0xdcc374, 4), (const, 0x1c0, 4) | inferred |
| 422 | 0x7cd094 | (ram, 0xdcc378, 1) = indirect((ram, 0xdcc378, 1), (const, 0x1c0, 4)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (const, 0x1c0, 4) | inferred |
| 423 | 0x7cd094 | (ram, 0xdcc379, 1) = indirect((ram, 0xdcc379, 1), (const, 0x1c0, 4)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (const, 0x1c0, 4) | inferred |
| 424 | 0x7cd094 | (ram, 0xdcc37a, 1) = indirect((ram, 0xdcc37a, 1), (const, 0x1c0, 4)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (const, 0x1c0, 4) | inferred |
| 425 | 0x7cd094 | (ram, 0xdcc37b, 1) = indirect((ram, 0xdcc37b, 1), (const, 0x1c0, 4)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (const, 0x1c0, 4) | inferred |
| 426 | 0x7cd094 | (ram, 0xdcc37c, 8) = indirect((ram, 0xdcc37c, 8), (const, 0x1c0, 4)) | (ram, 0xdcc37c, 8) | (ram, 0xdcc37c, 8), (const, 0x1c0, 4) | inferred |
| 427 | 0x7cd094 | (ram, 0xdcc384, 4) = indirect((ram, 0xdcc384, 4), (const, 0x1c0, 4)) | (ram, 0xdcc384, 4) | (ram, 0xdcc384, 4), (const, 0x1c0, 4) | inferred |
| 428 | 0x7cd094 | (ram, 0xdcc388, 4) = indirect((ram, 0xdcc388, 4), (const, 0x1c0, 4)) | (ram, 0xdcc388, 4) | (ram, 0xdcc388, 4), (const, 0x1c0, 4) | inferred |
| 429 | 0x7cd094 | (ram, 0xdcc38c, 1) = indirect((ram, 0xdcc38c, 1), (const, 0x1c0, 4)) | (ram, 0xdcc38c, 1) | (ram, 0xdcc38c, 1), (const, 0x1c0, 4) | inferred |
| 430 | 0x7cd094 | (ram, 0xdcc38d, 1) = indirect((ram, 0xdcc38d, 1), (const, 0x1c0, 4)) | (ram, 0xdcc38d, 1) | (ram, 0xdcc38d, 1), (const, 0x1c0, 4) | inferred |
| 431 | 0x7cd094 | (ram, 0xdcc38e, 1) = indirect((ram, 0xdcc38e, 1), (const, 0x1c0, 4)) | (ram, 0xdcc38e, 1) | (ram, 0xdcc38e, 1), (const, 0x1c0, 4) | inferred |
| 432 | 0x7cd094 | (ram, 0xdcc38f, 1) = indirect((ram, 0xdcc38f, 1), (const, 0x1c0, 4)) | (ram, 0xdcc38f, 1) | (ram, 0xdcc38f, 1), (const, 0x1c0, 4) | inferred |
| 433 | 0x7cd094 | (ram, 0xdcc390, 2) = indirect((ram, 0xdcc390, 2), (const, 0x1c0, 4)) | (ram, 0xdcc390, 2) | (ram, 0xdcc390, 2), (const, 0x1c0, 4) | inferred |
| 434 | 0x7cd094 | (ram, 0xdcc392, 1) = indirect((ram, 0xdcc392, 1), (const, 0x1c0, 4)) | (ram, 0xdcc392, 1) | (ram, 0xdcc392, 1), (const, 0x1c0, 4) | inferred |
| 435 | 0x7cd094 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x1c0, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x1c0, 4) | inferred |
| 436 | 0x7cd094 | (ram, 0xde1771, 1) = indirect((ram, 0xde1771, 1), (const, 0x1c0, 4)) | (ram, 0xde1771, 1) | (ram, 0xde1771, 1), (const, 0x1c0, 4) | inferred |
| 437 | 0x7cd094 | (ram, 0xde1772, 1) = indirect((ram, 0xde1772, 1), (const, 0x1c0, 4)) | (ram, 0xde1772, 1) | (ram, 0xde1772, 1), (const, 0x1c0, 4) | inferred |
| 438 | 0x7cd094 | (unique, 0x10000683, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000683, 8) | (register, 0x4098, 8) | inferred |
| 439 | 0x7cd094 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000068b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 440 | 0x7cd094 | (unique, 0x10000693, 8) = cast((unique, 0x1000068b, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8) | inferred |
| 441 | 0x7cd094 | (register, 0x4000, 8) = cast((unique, 0x1000069b, 8)) | (register, 0x4000, 8) | (unique, 0x1000069b, 8) | inferred |
| 442 | 0x7cd0a0 | (unique, 0x31300, 1) = int_equal((ram, 0xdcc38c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xdcc38c, 1), (const, 0x0, 1) | inferred |
| 443 | 0x7cd0a0 | if ((unique, 0x31300, 1)) goto (ram, 0x7cd0c4, 1) |  | (ram, 0x7cd0c4, 1), (unique, 0x31300, 1) | inferred |
| 444 | 0x7cd0b4 | (ram, 0xdcc378, 1) = copy((stack, 0xffffffffffffff78, 1)) | (ram, 0xdcc378, 1) | (stack, 0xffffffffffffff78, 1) | inferred |
| 445 | 0x7cd0b8 | (ram, 0xdcc379, 1) = copy((stack, 0xffffffffffffff79, 1)) | (ram, 0xdcc379, 1) | (stack, 0xffffffffffffff79, 1) | inferred |
| 446 | 0x7cd0bc | (ram, 0xdcc37a, 1) = copy((stack, 0xffffffffffffff7a, 1)) | (ram, 0xdcc37a, 1) | (stack, 0xffffffffffffff7a, 1) | inferred |
| 447 | 0x7cd0c0 | (ram, 0xdcc37b, 1) = copy((stack, 0xffffffffffffff7b, 1)) | (ram, 0xdcc37b, 1) | (stack, 0xffffffffffffff7b, 1) | inferred |
| 448 | 0x7cd0c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100006a3, 8) | exact |
| 449 | 0x7cd0c4 | (unique, 0x100003b7, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x100003b7, 4) | (unique, 0x4a500, 2) | inferred |
| 450 | 0x7cd0c4 | (ram, 0xdcc378, 1) = phi((ram, 0xdcc378, 1), (ram, 0xdcc378, 1)) | (ram, 0xdcc378, 1) | (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | inferred |
| 451 | 0x7cd0c4 | (ram, 0xdcc379, 1) = phi((ram, 0xdcc379, 1), (ram, 0xdcc379, 1)) | (ram, 0xdcc379, 1) | (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | inferred |
| 452 | 0x7cd0c4 | (ram, 0xdcc37a, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (ram, 0xdcc37a, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 453 | 0x7cd0c4 | (ram, 0xdcc37b, 1) = phi((ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)) | (ram, 0xdcc37b, 1) | (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1) | inferred |
| 454 | 0x7cd0c4 | (unique, 0x100006a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006a3, 8) | (register, 0x4000, 8) | inferred |
| 455 | 0x7cd0cc | (unique, 0x100003a6, 1) = int_equal((unique, 0x4a500, 2), (const, 0x7e, 2)) | (unique, 0x100003a6, 1) | (unique, 0x4a500, 2), (const, 0x7e, 2) | inferred |
| 456 | 0x7cd0d0 | if ((unique, 0x100003a6, 1)) goto (ram, 0x7cd15c, 1) |  | (ram, 0x7cd15c, 1), (unique, 0x100003a6, 1) | inferred |
| 457 | 0x7cd0d0 | (unique, 0x100003a7, 8) = phi((register, 0x4000, 8), (unique, 0x10000318, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (unique, 0x10000318, 8) | inferred |
| 458 | 0x7cd0d0 | (unique, 0x100003af, 8) = phi((unique, 0x100005c6, 8), (unique, 0x10000320, 8)) | (unique, 0x100003af, 8) | (unique, 0x100005c6, 8), (unique, 0x10000320, 8) | inferred |
| 459 | 0x7cd0d0 | (unique, 0x100003bb, 8) = phi((ram, 0xde1778, 8), (unique, 0x10000328, 8)) | (unique, 0x100003bb, 8) | (ram, 0xde1778, 8), (unique, 0x10000328, 8) | inferred |
| 460 | 0x7cd0d0 | (unique, 0x100003c3, 8) = phi((ram, 0xde1780, 8), (unique, 0x10000330, 8)) | (unique, 0x100003c3, 8) | (ram, 0xde1780, 8), (unique, 0x10000330, 8) | inferred |
| 461 | 0x7cd0d0 | (unique, 0x100003cb, 4) = phi((ram, 0xde1788, 4), (unique, 0x10000338, 4)) | (unique, 0x100003cb, 4) | (ram, 0xde1788, 4), (unique, 0x10000338, 4) | inferred |
| 462 | 0x7cd0d0 | (unique, 0x100003cf, 1) = phi((ram, 0xde178c, 1), (unique, 0x1000033c, 1)) | (unique, 0x100003cf, 1) | (ram, 0xde178c, 1), (unique, 0x1000033c, 1) | inferred |
| 463 | 0x7cd0d0 | (unique, 0x100003d0, 1) = phi((ram, 0xde178d, 1), (unique, 0x1000033d, 1)) | (unique, 0x100003d0, 1) | (ram, 0xde178d, 1), (unique, 0x1000033d, 1) | inferred |
| 464 | 0x7cd0d0 | (unique, 0x100003d1, 1) = phi((ram, 0xde178e, 1), (unique, 0x1000033e, 1)) | (unique, 0x100003d1, 1) | (ram, 0xde178e, 1), (unique, 0x1000033e, 1) | inferred |
| 465 | 0x7cd0d0 | (unique, 0x100003d2, 1) = phi((ram, 0xde178f, 1), (unique, 0x1000033f, 1)) | (unique, 0x100003d2, 1) | (ram, 0xde178f, 1), (unique, 0x1000033f, 1) | inferred |
| 466 | 0x7cd0d0 | (unique, 0x100003d3, 8) = phi((ram, 0xde1790, 8), (unique, 0x10000340, 8)) | (unique, 0x100003d3, 8) | (ram, 0xde1790, 8), (unique, 0x10000340, 8) | inferred |
| 467 | 0x7cd0d0 | (unique, 0x100003db, 7) = phi((ram, 0xde1798, 7), (unique, 0x10000348, 7)) | (unique, 0x100003db, 7) | (ram, 0xde1798, 7), (unique, 0x10000348, 7) | inferred |
| 468 | 0x7cd0d0 | (unique, 0x100003e2, 1) = phi((ram, 0xde179f, 1), (unique, 0x1000034f, 1)) | (unique, 0x100003e2, 1) | (ram, 0xde179f, 1), (unique, 0x1000034f, 1) | inferred |
| 469 | 0x7cd0d0 | (unique, 0x100003e3, 7) = phi((ram, 0xde17a0, 7), (unique, 0x10000350, 7)) | (unique, 0x100003e3, 7) | (ram, 0xde17a0, 7), (unique, 0x10000350, 7) | inferred |
| 470 | 0x7cd0d0 | (unique, 0x100003ea, 8) = phi((ram, 0xde1b78, 8), (unique, 0x10000357, 8)) | (unique, 0x100003ea, 8) | (ram, 0xde1b78, 8), (unique, 0x10000357, 8) | inferred |
| 471 | 0x7cd0d0 | (unique, 0x100003f2, 1) = phi((stack, 0xffffffffffffff78, 1), (unique, 0x1000035f, 1)) | (unique, 0x100003f2, 1) | (stack, 0xffffffffffffff78, 1), (unique, 0x1000035f, 1) | inferred |
| 472 | 0x7cd0d0 | (unique, 0x100003f3, 1) = phi((stack, 0xffffffffffffff79, 1), (unique, 0x10000360, 1)) | (unique, 0x100003f3, 1) | (stack, 0xffffffffffffff79, 1), (unique, 0x10000360, 1) | inferred |
| 473 | 0x7cd0d0 | (unique, 0x100003f4, 1) = phi((stack, 0xffffffffffffff7a, 1), (unique, 0x10000361, 1)) | (unique, 0x100003f4, 1) | (stack, 0xffffffffffffff7a, 1), (unique, 0x10000361, 1) | inferred |
| 474 | 0x7cd0d0 | (unique, 0x100003f5, 1) = phi((stack, 0xffffffffffffff7b, 1), (unique, 0x10000362, 1)) | (unique, 0x100003f5, 1) | (stack, 0xffffffffffffff7b, 1), (unique, 0x10000362, 1) | inferred |
| 475 | 0x7cd0d0 | (unique, 0x100003f6, 1) = phi((ram, 0xdcc321, 1), (unique, 0x10000363, 1)) | (unique, 0x100003f6, 1) | (ram, 0xdcc321, 1), (unique, 0x10000363, 1) | inferred |
| 476 | 0x7cd0d0 | (unique, 0x100003f7, 8) = phi((ram, 0xdcc364, 8), (unique, 0x10000364, 8)) | (unique, 0x100003f7, 8) | (ram, 0xdcc364, 8), (unique, 0x10000364, 8) | inferred |
| 477 | 0x7cd0d0 | (unique, 0x100003ff, 8) = phi((ram, 0xdcc36c, 8), (unique, 0x1000036c, 8)) | (unique, 0x100003ff, 8) | (ram, 0xdcc36c, 8), (unique, 0x1000036c, 8) | inferred |
| 478 | 0x7cd0d0 | (unique, 0x10000407, 4) = phi((ram, 0xdcc374, 4), (unique, 0x10000374, 4)) | (unique, 0x10000407, 4) | (ram, 0xdcc374, 4), (unique, 0x10000374, 4) | inferred |
| 479 | 0x7cd0d0 | (unique, 0x1000040b, 1) = phi((ram, 0xdcc378, 1), (ram, 0xdcc378, 1)) | (unique, 0x1000040b, 1) | (ram, 0xdcc378, 1), (ram, 0xdcc378, 1) | inferred |
| 480 | 0x7cd0d0 | (unique, 0x1000040c, 1) = phi((ram, 0xdcc379, 1), (ram, 0xdcc379, 1)) | (unique, 0x1000040c, 1) | (ram, 0xdcc379, 1), (ram, 0xdcc379, 1) | inferred |
| 481 | 0x7cd0d0 | (unique, 0x1000040d, 1) = phi((ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1)) | (unique, 0x1000040d, 1) | (ram, 0xdcc37a, 1), (ram, 0xdcc37a, 1) | inferred |
| 482 | 0x7cd0d0 | (unique, 0x1000040e, 1) = phi((ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1)) | (unique, 0x1000040e, 1) | (ram, 0xdcc37b, 1), (ram, 0xdcc37b, 1) | inferred |
| 483 | 0x7cd0d0 | (unique, 0x1000040f, 8) = phi((ram, 0xdcc37c, 8), (unique, 0x1000037c, 8)) | (unique, 0x1000040f, 8) | (ram, 0xdcc37c, 8), (unique, 0x1000037c, 8) | inferred |
| 484 | 0x7cd0d0 | (unique, 0x10000417, 4) = phi((ram, 0xdcc384, 4), (unique, 0x10000384, 4)) | (unique, 0x10000417, 4) | (ram, 0xdcc384, 4), (unique, 0x10000384, 4) | inferred |
| 485 | 0x7cd0d0 | (unique, 0x1000041b, 4) = phi((ram, 0xdcc388, 4), (unique, 0x10000388, 4)) | (unique, 0x1000041b, 4) | (ram, 0xdcc388, 4), (unique, 0x10000388, 4) | inferred |
| 486 | 0x7cd0d0 | (unique, 0x1000041f, 1) = phi((ram, 0xdcc38c, 1), (unique, 0x1000038c, 1)) | (unique, 0x1000041f, 1) | (ram, 0xdcc38c, 1), (unique, 0x1000038c, 1) | inferred |
| 487 | 0x7cd0d0 | (unique, 0x10000420, 1) = phi((unique, 0x100005ce, 1), (unique, 0x10000397, 1)) | (unique, 0x10000420, 1) | (unique, 0x100005ce, 1), (unique, 0x10000397, 1) | inferred |
| 488 | 0x7cd0d0 | (unique, 0x10000421, 1) = phi((ram, 0xdcc38d, 1), (unique, 0x1000038e, 1)) | (unique, 0x10000421, 1) | (ram, 0xdcc38d, 1), (unique, 0x1000038e, 1) | inferred |
| 489 | 0x7cd0d0 | (unique, 0x10000422, 1) = phi((ram, 0xdcc38e, 1), (unique, 0x1000038f, 1)) | (unique, 0x10000422, 1) | (ram, 0xdcc38e, 1), (unique, 0x1000038f, 1) | inferred |
| 490 | 0x7cd0d0 | (unique, 0x10000423, 1) = phi((ram, 0xdcc38f, 1), (unique, 0x10000390, 1)) | (unique, 0x10000423, 1) | (ram, 0xdcc38f, 1), (unique, 0x10000390, 1) | inferred |
| 491 | 0x7cd0d0 | (unique, 0x10000424, 2) = phi((ram, 0xdcc390, 2), (unique, 0x10000391, 2)) | (unique, 0x10000424, 2) | (ram, 0xdcc390, 2), (unique, 0x10000391, 2) | inferred |
| 492 | 0x7cd0d0 | (unique, 0x10000426, 1) = phi((ram, 0xdcc392, 1), (unique, 0x10000393, 1)) | (unique, 0x10000426, 1) | (ram, 0xdcc392, 1), (unique, 0x10000393, 1) | inferred |
| 493 | 0x7cd0d0 | (unique, 0x10000427, 1) = phi((ram, 0xde1770, 1), (unique, 0x10000394, 1)) | (unique, 0x10000427, 1) | (ram, 0xde1770, 1), (unique, 0x10000394, 1) | inferred |
| 494 | 0x7cd0d0 | (unique, 0x10000428, 1) = phi((ram, 0xde1771, 1), (unique, 0x10000395, 1)) | (unique, 0x10000428, 1) | (ram, 0xde1771, 1), (unique, 0x10000395, 1) | inferred |
| 495 | 0x7cd0d0 | (unique, 0x10000429, 1) = phi((ram, 0xde1772, 1), (unique, 0x10000396, 1)) | (unique, 0x10000429, 1) | (ram, 0xde1772, 1), (unique, 0x10000396, 1) | inferred |
| 496 | 0x7cd0d0 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 497 | 0x7cd0d0 | (unique, 0x100005c6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100005c6, 8) | (register, 0x4000, 8) | inferred |
| 498 | 0x7cd0d0 | (unique, 0x100005ce, 1) = copy((ram, 0xdcc38c, 1)) | (unique, 0x100005ce, 1) | (ram, 0xdcc38c, 1) | inferred |
| 499 | 0x7cd0d4 | (unique, 0x10000293, 1) = int_equal((unique, 0x100003f6, 1), (const, 0x0, 1)) | (unique, 0x10000293, 1) | (unique, 0x100003f6, 1), (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -135 | local_87 | undefined1 | local | 0 | 0 | 0 |
| -134 | local_86 | undefined1 | local | 0 | 0 | 0 |
| -133 | local_85 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x7ccea0\n0x7ccedc"]
    BB1["Block 1\n0x7ccee0\n0x7ccf68"]
    BB2["Block 2\n0x7ccf94\n0x7ccf98"]
    BB3["Block 3\n0x7ccf9c\n0x7ccf9c"]
    BB4["Block 4\n0x7ccfa0\n0x7ccfac"]
    BB5["Block 5\n0x7ccfb0\n0x7ccfb8"]
    BB6["Block 6\n0x7ccfbc\n0x7cd010"]
    BB7["Block 7\n0x7cd014\n0x7cd020"]
    BB8["Block 8\n0x7cd024\n0x7cd02c"]
    BB9["Block 9\n0x7cd14c\n0x7cd158"]
    BB10["Block 10\n0x7cd030\n0x7cd07c"]
    BB11["Block 11\n0x7cd080\n0x7cd080"]
    BB12["Block 12\n0x7cd084\n0x7cd0a0"]
    BB13["Block 13\n0x7cd0a4\n0x7cd0c0"]
    BB14["Block 14\n0x7cd0c4\n0x7cd0d0"]
    BB15["Block 15\n0x7cd0d0\n0x7cd0d0"]
    BB16["Block 16\n0x7cd0d4\n0x7cd0d4"]
    BB17["Block 17\n0x7cd0d8\n0x7cd0e0"]
    BB18["Block 18\n0x7cd0f4\n0x7cd110"]
    BB19["Block 19\n0x7cd0e4\n0x7cd0ec"]
    BB20["Block 20\n0x7cd110\n0x7cd110"]
    BB21["Block 21\n0x7cd114\n0x7cd130"]
    BB22["Block 22\n0x7cd134\n0x7cd140"]
    BB23["Block 23\n0x7cd15c\n0x7cd164"]
    BB24["Block 24\n0x7cd170\n0x7cd170"]
    BB25["Block 25\n0x7cd174\n0x7cd180"]
    BB26["Block 26\n0x7cd184\n0x7cd1ac"]
    BB27["Block 27\n0x7cd1b8\n0x7cd1bc"]
    BB28["Block 28\n0x7cd1e4\n0x7cd1ec"]
    BB29["Block 29\n0x7cd218\n0x7cd21c"]
    BB30["Block 30\n0x7cd21c\n0x7cd21c"]
    BB31["Block 31\n0x7cd1f0\n0x7cd1f4"]
    BB32["Block 32\n0x7cd1c0\n0x7cd1d0"]
    BB33["Block 33\n0x7cd1f8\n0x7cd1fc"]
    BB34["Block 34\n0x7cd238\n0x7cd23c"]
    BB35["Block 35\n0x7cd240\n0x7cd244"]
    BB36["Block 36\n0x7cd200\n0x7cd204"]
    BB37["Block 37\n0x7cd208\n0x7cd20c"]
    BB38["Block 38\n0x7cd1d4\n0x7cd1d8"]
    BB39["Block 39\n0x7cd224\n0x7cd22c"]
    BB40["Block 40\n0x7cd230\n0x7cd234"]
    BB41["Block 41\n0x7cd250\n0x7cd274"]
    BB42["Block 42\n0x7cd2a8\n0x7cd2ac"]
    BB43["Block 43\n0x7cd248\n0x7cd24c"]
    BB44["Block 44\n0x7cd294\n0x7cd2a0"]
    BB45["Block 45\n0x7cd2a0\n0x7cd2a0"]
    BB46["Block 46\n0x7cd210\n0x7cd214"]
    BB47["Block 47\n0x7cd310\n0x7cd314"]
    BB48["Block 48\n0x7cd280\n0x7cd28c"]
    BB49["Block 49\n0x7cd28c\n0x7cd28c"]
    BB50["Block 50\n0x7cd308\n0x7cd30c"]
    BB51["Block 51\n0x7cd2b0\n0x7cd2bc"]
    BB52["Block 52\n0x7cd1dc\n0x7cd1e0"]
    BB53["Block 53\n0x7cd2c0\n0x7cd2cc"]
    BB54["Block 54\n0x7cd2d8\n0x7cd2e4"]
    BB55["Block 55\n0x7cd2f0\n0x7cd2fc"]
    BB56["Block 56\n0x7cd318\n0x7cd324"]
    BB57["Block 57\n0x7cd330\n0x7cd340"]
    BB58["Block 58\n0x7cd340\n0x7cd340"]
    BB59["Block 59\n0x7cd328\n0x7cd32c"]
    BB60["Block 60\n0x7cd300\n0x7cd304"]
    BB61["Block 61\n0x7cd2e8\n0x7cd2ec"]
    BB62["Block 62\n0x7cd2d0\n0x7cd2d4"]
    BB63["Block 63\n0x7cd278\n0x7cd27c"]
    BB64["Block 64\n0x7cd344\n0x7cd34c"]
    BB65["Block 65\n0x7cd350\n0x7cd358"]
    BB66["Block 66\n0x7cd35c\n0x7cd35c"]
    BB67["Block 67\n0x7cd360\n0x7cd364"]
    BB68["Block 68\n0x7cd368\n0x7cd37c"]
    BB69["Block 69\n0x7cd380\n0x7cd388"]
    BB70["Block 70\n0x7cd38c\n0x7cd3b4"]
    BB71["Block 71\n0x7cd3d0\n0x7cd3d8"]
    BB72["Block 72\n0x7cd400\n0x7cd410"]
    BB73["Block 73\n0x7cd3dc\n0x7cd3f0"]
    BB74["Block 74\n0x7cd3f0\n0x7cd3f0"]
    BB75["Block 75\n0x7cd3f0\n0x7cd3fc"]
    BB76["Block 76\n0x7cd414\n0x7cd414"]
    BB77["Block 77\n0x7cd3b8\n0x7cd3cc"]
    BB78["Block 78\n0x7cd418\n0x7cd42c"]
    BB79["Block 79\n0x7cd430\n0x7cd444"]
    BB80["Block 80\n0x7cd444\n0x7cd444"]
    BB81["Block 81\n0x7cd448\n0x7cd450"]
    BB82["Block 82\n0x7cd450\n0x7cd450"]
    BB83["Block 83\n0x7cd450\n0x7cd454"]
    BB84["Block 84\n0x7cd458\n0x7cd464"]
    BB85["Block 85\n0x7cd168\n0x7cd16c"]
    BB86["Block 86\n0x7cd468\n0x7cd470"]
    BB87["Block 87\n0x7cd474\n0x7cd47c"]
    BB88["Block 88\n0x7cd480\n0x7cd4a4"]
    BB0 -->|"branch false"| BB88
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB87
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB87
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB15
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB85
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB86
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB64
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB64
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB64
    BB31 -->|"fallthrough"| BB64
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB44
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB51
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB51
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB52
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB64
    BB41 -->|"switch case"| BB63
    BB41 -->|"switch case"| BB51
    BB41 -->|"switch case"| BB50
    BB41 -->|"switch case"| BB48
    BB41 -->|"switch case"| BB64
    BB41 -->|"switch case"| BB47
    BB41 -->|"switch case"| BB46
    BB41 -->|"switch case"| BB44
    BB41 -->|"switch case"| BB42
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB64
    BB44 -->|"branch false"| BB64
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB64
    BB46 -->|"fallthrough"| BB64
    BB47 -->|"fallthrough"| BB64
    BB48 -->|"branch false"| BB64
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB64
    BB50 -->|"fallthrough"| BB64
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB64
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB62
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB61
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB60
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB64
    BB59 -->|"fallthrough"| BB64
    BB60 -->|"fallthrough"| BB64
    BB61 -->|"fallthrough"| BB64
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"branch false"| BB79
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB79
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB77
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB76
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB2
    BB87 -->|"fallthrough"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ccea0 | 0x7ccedc | 0 | 2 |
| 1 | 0x7ccee0 | 0x7ccf68 | 1 | 2 |
| 2 | 0x7ccf94 | 0x7ccf98 | 2 | 2 |
| 3 | 0x7ccf9c | 0x7ccf9c | 1 | 1 |
| 4 | 0x7ccfa0 | 0x7ccfac | 2 | 2 |
| 5 | 0x7ccfb0 | 0x7ccfb8 | 1 | 2 |
| 6 | 0x7ccfbc | 0x7cd010 | 1 | 1 |
| 7 | 0x7cd014 | 0x7cd020 | 2 | 2 |
| 8 | 0x7cd024 | 0x7cd02c | 1 | 2 |
| 9 | 0x7cd14c | 0x7cd158 | 1 | 1 |
| 10 | 0x7cd030 | 0x7cd07c | 1 | 2 |
| 11 | 0x7cd080 | 0x7cd080 | 2 | 2 |
| 12 | 0x7cd084 | 0x7cd0a0 | 1 | 2 |
| 13 | 0x7cd0a4 | 0x7cd0c0 | 1 | 1 |
| 14 | 0x7cd0c4 | 0x7cd0d0 | 2 | 1 |
| 15 | 0x7cd0d0 | 0x7cd0d0 | 2 | 2 |
| 16 | 0x7cd0d4 | 0x7cd0d4 | 1 | 2 |
| 17 | 0x7cd0d8 | 0x7cd0e0 | 1 | 2 |
| 18 | 0x7cd0f4 | 0x7cd110 | 1 | 1 |
| 19 | 0x7cd0e4 | 0x7cd0ec | 1 | 1 |
| 20 | 0x7cd110 | 0x7cd110 | 2 | 2 |
| 21 | 0x7cd114 | 0x7cd130 | 1 | 1 |
| 22 | 0x7cd134 | 0x7cd140 | 2 | 1 |
| 23 | 0x7cd15c | 0x7cd164 | 5 | 2 |
| 24 | 0x7cd170 | 0x7cd170 | 1 | 2 |
| 25 | 0x7cd174 | 0x7cd180 | 1 | 2 |
| 26 | 0x7cd184 | 0x7cd1ac | 1 | 2 |
| 27 | 0x7cd1b8 | 0x7cd1bc | 2 | 2 |
| 28 | 0x7cd1e4 | 0x7cd1ec | 1 | 2 |
| 29 | 0x7cd218 | 0x7cd21c | 1 | 2 |
| 30 | 0x7cd21c | 0x7cd21c | 1 | 1 |
| 31 | 0x7cd1f0 | 0x7cd1f4 | 1 | 1 |
| 32 | 0x7cd1c0 | 0x7cd1d0 | 1 | 2 |
| 33 | 0x7cd1f8 | 0x7cd1fc | 1 | 2 |
| 34 | 0x7cd238 | 0x7cd23c | 1 | 2 |
| 35 | 0x7cd240 | 0x7cd244 | 1 | 2 |
| 36 | 0x7cd200 | 0x7cd204 | 1 | 2 |
| 37 | 0x7cd208 | 0x7cd20c | 1 | 2 |
| 38 | 0x7cd1d4 | 0x7cd1d8 | 1 | 2 |
| 39 | 0x7cd224 | 0x7cd22c | 1 | 2 |
| 40 | 0x7cd230 | 0x7cd234 | 1 | 1 |
| 41 | 0x7cd250 | 0x7cd274 | 1 | 9 |
| 42 | 0x7cd2a8 | 0x7cd2ac | 1 | 2 |
| 43 | 0x7cd248 | 0x7cd24c | 2 | 1 |
| 44 | 0x7cd294 | 0x7cd2a0 | 2 | 2 |
| 45 | 0x7cd2a0 | 0x7cd2a0 | 1 | 1 |
| 46 | 0x7cd210 | 0x7cd214 | 2 | 1 |
| 47 | 0x7cd310 | 0x7cd314 | 1 | 1 |
| 48 | 0x7cd280 | 0x7cd28c | 2 | 2 |
| 49 | 0x7cd28c | 0x7cd28c | 1 | 1 |
| 50 | 0x7cd308 | 0x7cd30c | 1 | 1 |
| 51 | 0x7cd2b0 | 0x7cd2bc | 4 | 2 |
| 52 | 0x7cd1dc | 0x7cd1e0 | 2 | 1 |
| 53 | 0x7cd2c0 | 0x7cd2cc | 1 | 2 |
| 54 | 0x7cd2d8 | 0x7cd2e4 | 1 | 2 |
| 55 | 0x7cd2f0 | 0x7cd2fc | 1 | 2 |
| 56 | 0x7cd318 | 0x7cd324 | 1 | 2 |
| 57 | 0x7cd330 | 0x7cd340 | 1 | 2 |
| 58 | 0x7cd340 | 0x7cd340 | 1 | 1 |
| 59 | 0x7cd328 | 0x7cd32c | 1 | 1 |
| 60 | 0x7cd300 | 0x7cd304 | 1 | 1 |
| 61 | 0x7cd2e8 | 0x7cd2ec | 1 | 1 |
| 62 | 0x7cd2d0 | 0x7cd2d4 | 1 | 1 |
| 63 | 0x7cd278 | 0x7cd27c | 1 | 1 |
| 64 | 0x7cd344 | 0x7cd34c | 22 | 2 |
| 65 | 0x7cd350 | 0x7cd358 | 1 | 1 |
| 66 | 0x7cd35c | 0x7cd35c | 2 | 2 |
| 67 | 0x7cd360 | 0x7cd364 | 1 | 2 |
| 68 | 0x7cd368 | 0x7cd37c | 2 | 2 |
| 69 | 0x7cd380 | 0x7cd388 | 1 | 2 |
| 70 | 0x7cd38c | 0x7cd3b4 | 1 | 2 |
| 71 | 0x7cd3d0 | 0x7cd3d8 | 2 | 2 |
| 72 | 0x7cd400 | 0x7cd410 | 1 | 1 |
| 73 | 0x7cd3dc | 0x7cd3f0 | 1 | 2 |
| 74 | 0x7cd3f0 | 0x7cd3f0 | 1 | 1 |
| 75 | 0x7cd3f0 | 0x7cd3fc | 2 | 1 |
| 76 | 0x7cd414 | 0x7cd414 | 2 | 1 |
| 77 | 0x7cd3b8 | 0x7cd3cc | 1 | 1 |
| 78 | 0x7cd418 | 0x7cd42c | 2 | 1 |
| 79 | 0x7cd430 | 0x7cd444 | 3 | 2 |
| 80 | 0x7cd444 | 0x7cd444 | 1 | 1 |
| 81 | 0x7cd448 | 0x7cd450 | 2 | 2 |
| 82 | 0x7cd450 | 0x7cd450 | 1 | 1 |
| 83 | 0x7cd450 | 0x7cd454 | 2 | 2 |
| 84 | 0x7cd458 | 0x7cd464 | 1 | 1 |
| 85 | 0x7cd168 | 0x7cd16c | 1 | 1 |
| 86 | 0x7cd468 | 0x7cd470 | 4 | 2 |
| 87 | 0x7cd474 | 0x7cd47c | 3 | 1 |
| 88 | 0x7cd480 | 0x7cd4a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 84 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x7ccea0\n0x7ccedf"]
    BB1["Block 1\n0x7ccee0\n0x7ccf6b"]
    BB2["Block 2\n0x7ccf6c\n0x7ccf93"]
    BB3["Block 3\n0x7ccf94\n0x7ccf9b"]
    BB4["Block 4\n0x7ccf9c\n0x7ccf9f"]
    BB5["Block 5\n0x7ccfa0\n0x7ccfaf"]
    BB6["Block 6\n0x7ccfb0\n0x7ccfbb"]
    BB7["Block 7\n0x7ccfbc\n0x7cd013"]
    BB8["Block 8\n0x7cd014\n0x7cd023"]
    BB9["Block 9\n0x7cd024\n0x7cd02f"]
    BB10["Block 10\n0x7cd030\n0x7cd07f"]
    BB11["Block 11\n0x7cd080\n0x7cd083"]
    BB12["Block 12\n0x7cd084\n0x7cd0a3"]
    BB13["Block 13\n0x7cd0a4\n0x7cd0c3"]
    BB14["Block 14\n0x7cd0c4\n0x7cd0d3"]
    BB15["Block 15\n0x7cd0d4\n0x7cd0d7"]
    BB16["Block 16\n0x7cd0d8\n0x7cd0e3"]
    BB17["Block 17\n0x7cd0e4\n0x7cd0ef"]
    BB18["Block 18\n0x7cd0f0\n0x7cd0f3"]
    BB19["Block 19\n0x7cd0f4\n0x7cd113"]
    BB20["Block 20\n0x7cd114\n0x7cd133"]
    BB21["Block 21\n0x7cd134\n0x7cd143"]
    BB22["Block 22\n0x7cd144\n0x7cd147"]
    BB23["Block 23\n0x7cd148\n0x7cd14b"]
    BB24["Block 24\n0x7cd14c\n0x7cd15b"]
    BB25["Block 25\n0x7cd15c\n0x7cd167"]
    BB26["Block 26\n0x7cd168\n0x7cd16f"]
    BB27["Block 27\n0x7cd170\n0x7cd173"]
    BB28["Block 28\n0x7cd174\n0x7cd183"]
    BB29["Block 29\n0x7cd184\n0x7cd1af"]
    BB30["Block 30\n0x7cd1b0\n0x7cd1b7"]
    BB31["Block 31\n0x7cd1b8\n0x7cd1bf"]
    BB32["Block 32\n0x7cd1c0\n0x7cd1d3"]
    BB33["Block 33\n0x7cd1d4\n0x7cd1db"]
    BB34["Block 34\n0x7cd1dc\n0x7cd1e3"]
    BB35["Block 35\n0x7cd1e4\n0x7cd1ef"]
    BB36["Block 36\n0x7cd1f0\n0x7cd1f7"]
    BB37["Block 37\n0x7cd1f8\n0x7cd1ff"]
    BB38["Block 38\n0x7cd200\n0x7cd207"]
    BB39["Block 39\n0x7cd208\n0x7cd20f"]
    BB40["Block 40\n0x7cd210\n0x7cd217"]
    BB41["Block 41\n0x7cd218\n0x7cd223"]
    BB42["Block 42\n0x7cd224\n0x7cd22f"]
    BB43["Block 43\n0x7cd230\n0x7cd237"]
    BB44["Block 44\n0x7cd238\n0x7cd23f"]
    BB45["Block 45\n0x7cd240\n0x7cd247"]
    BB46["Block 46\n0x7cd248\n0x7cd24f"]
    BB47["Block 47\n0x7cd250\n0x7cd25f"]
    BB48["Block 48\n0x7cd260\n0x7cd273"]
    BB49["Block 49\n0x7cd274\n0x7cd277"]
    BB50["Block 50\n0x7cd278\n0x7cd27f"]
    BB51["Block 51\n0x7cd280\n0x7cd293"]
    BB52["Block 52\n0x7cd294\n0x7cd2a7"]
    BB53["Block 53\n0x7cd2a8\n0x7cd2af"]
    BB54["Block 54\n0x7cd2b0\n0x7cd2bf"]
    BB55["Block 55\n0x7cd2c0\n0x7cd2cf"]
    BB56["Block 56\n0x7cd2d0\n0x7cd2d7"]
    BB57["Block 57\n0x7cd2d8\n0x7cd2e7"]
    BB58["Block 58\n0x7cd2e8\n0x7cd2ef"]
    BB59["Block 59\n0x7cd2f0\n0x7cd2ff"]
    BB60["Block 60\n0x7cd300\n0x7cd307"]
    BB61["Block 61\n0x7cd308\n0x7cd30f"]
    BB62["Block 62\n0x7cd310\n0x7cd317"]
    BB63["Block 63\n0x7cd318\n0x7cd327"]
    BB64["Block 64\n0x7cd328\n0x7cd32f"]
    BB65["Block 65\n0x7cd330\n0x7cd343"]
    BB66["Block 66\n0x7cd344\n0x7cd34f"]
    BB67["Block 67\n0x7cd350\n0x7cd35b"]
    BB68["Block 68\n0x7cd35c\n0x7cd35f"]
    BB69["Block 69\n0x7cd360\n0x7cd367"]
    BB70["Block 70\n0x7cd368\n0x7cd37f"]
    BB71["Block 71\n0x7cd380\n0x7cd38b"]
    BB72["Block 72\n0x7cd38c\n0x7cd3b7"]
    BB73["Block 73\n0x7cd3b8\n0x7cd3cf"]
    BB74["Block 74\n0x7cd3d0\n0x7cd3db"]
    BB75["Block 75\n0x7cd3dc\n0x7cd3ff"]
    BB76["Block 76\n0x7cd400\n0x7cd413"]
    BB77["Block 77\n0x7cd414\n0x7cd417"]
    BB78["Block 78\n0x7cd418\n0x7cd42f"]
    BB79["Block 79\n0x7cd430\n0x7cd457"]
    BB80["Block 80\n0x7cd458\n0x7cd467"]
    BB81["Block 81\n0x7cd468\n0x7cd473"]
    BB82["Block 82\n0x7cd474\n0x7cd47f"]
    BB83["Block 83\n0x7cd480\n0x7cd4a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB83
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB82
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB82
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"CONDITIONAL JUMP"| BB11
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB81
    BB27 -->|"CONDITIONAL JUMP"| BB81
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB66
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB66
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB66
    BB37 -->|"CONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB51
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB66
    BB41 -->|"UNCONDITIONAL JUMP"| BB66
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB66
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB66
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"COMPUTED JUMP"| BB50
    BB49 -->|"COMPUTED JUMP"| BB54
    BB49 -->|"COMPUTED JUMP"| BB61
    BB49 -->|"COMPUTED JUMP"| BB51
    BB49 -->|"COMPUTED JUMP"| BB66
    BB49 -->|"COMPUTED JUMP"| BB62
    BB49 -->|"COMPUTED JUMP"| BB40
    BB49 -->|"COMPUTED JUMP"| BB52
    BB50 -->|"UNCONDITIONAL JUMP"| BB66
    BB51 -->|"UNCONDITIONAL JUMP"| BB66
    BB52 -->|"UNCONDITIONAL JUMP"| BB66
    BB53 -->|"CONDITIONAL JUMP"| BB46
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB34
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB66
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB66
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB66
    BB61 -->|"UNCONDITIONAL JUMP"| BB66
    BB62 -->|"UNCONDITIONAL JUMP"| BB66
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB79
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB78
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB77
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB3
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ccea0 | 0x7ccedf | 16 |
| 1 | 0x7ccee0 | 0x7ccf6b | 35 |
| 2 | 0x7ccf6c | 0x7ccf93 | 10 |
| 3 | 0x7ccf94 | 0x7ccf9b | 2 |
| 4 | 0x7ccf9c | 0x7ccf9f | 1 |
| 5 | 0x7ccfa0 | 0x7ccfaf | 4 |
| 6 | 0x7ccfb0 | 0x7ccfbb | 3 |
| 7 | 0x7ccfbc | 0x7cd013 | 22 |
| 8 | 0x7cd014 | 0x7cd023 | 4 |
| 9 | 0x7cd024 | 0x7cd02f | 3 |
| 10 | 0x7cd030 | 0x7cd07f | 20 |
| 11 | 0x7cd080 | 0x7cd083 | 1 |
| 12 | 0x7cd084 | 0x7cd0a3 | 8 |
| 13 | 0x7cd0a4 | 0x7cd0c3 | 8 |
| 14 | 0x7cd0c4 | 0x7cd0d3 | 4 |
| 15 | 0x7cd0d4 | 0x7cd0d7 | 1 |
| 16 | 0x7cd0d8 | 0x7cd0e3 | 3 |
| 17 | 0x7cd0e4 | 0x7cd0ef | 3 |
| 18 | 0x7cd0f0 | 0x7cd0f3 | 1 |
| 19 | 0x7cd0f4 | 0x7cd113 | 8 |
| 20 | 0x7cd114 | 0x7cd133 | 8 |
| 21 | 0x7cd134 | 0x7cd143 | 4 |
| 22 | 0x7cd144 | 0x7cd147 | 1 |
| 23 | 0x7cd148 | 0x7cd14b | 1 |
| 24 | 0x7cd14c | 0x7cd15b | 4 |
| 25 | 0x7cd15c | 0x7cd167 | 3 |
| 26 | 0x7cd168 | 0x7cd16f | 2 |
| 27 | 0x7cd170 | 0x7cd173 | 1 |
| 28 | 0x7cd174 | 0x7cd183 | 4 |
| 29 | 0x7cd184 | 0x7cd1af | 11 |
| 30 | 0x7cd1b0 | 0x7cd1b7 | 2 |
| 31 | 0x7cd1b8 | 0x7cd1bf | 2 |
| 32 | 0x7cd1c0 | 0x7cd1d3 | 5 |
| 33 | 0x7cd1d4 | 0x7cd1db | 2 |
| 34 | 0x7cd1dc | 0x7cd1e3 | 2 |
| 35 | 0x7cd1e4 | 0x7cd1ef | 3 |
| 36 | 0x7cd1f0 | 0x7cd1f7 | 2 |
| 37 | 0x7cd1f8 | 0x7cd1ff | 2 |
| 38 | 0x7cd200 | 0x7cd207 | 2 |
| 39 | 0x7cd208 | 0x7cd20f | 2 |
| 40 | 0x7cd210 | 0x7cd217 | 2 |
| 41 | 0x7cd218 | 0x7cd223 | 3 |
| 42 | 0x7cd224 | 0x7cd22f | 3 |
| 43 | 0x7cd230 | 0x7cd237 | 2 |
| 44 | 0x7cd238 | 0x7cd23f | 2 |
| 45 | 0x7cd240 | 0x7cd247 | 2 |
| 46 | 0x7cd248 | 0x7cd24f | 2 |
| 47 | 0x7cd250 | 0x7cd25f | 4 |
| 48 | 0x7cd260 | 0x7cd273 | 5 |
| 49 | 0x7cd274 | 0x7cd277 | 1 |
| 50 | 0x7cd278 | 0x7cd27f | 2 |
| 51 | 0x7cd280 | 0x7cd293 | 5 |
| 52 | 0x7cd294 | 0x7cd2a7 | 5 |
| 53 | 0x7cd2a8 | 0x7cd2af | 2 |
| 54 | 0x7cd2b0 | 0x7cd2bf | 4 |
| 55 | 0x7cd2c0 | 0x7cd2cf | 4 |
| 56 | 0x7cd2d0 | 0x7cd2d7 | 2 |
| 57 | 0x7cd2d8 | 0x7cd2e7 | 4 |
| 58 | 0x7cd2e8 | 0x7cd2ef | 2 |
| 59 | 0x7cd2f0 | 0x7cd2ff | 4 |
| 60 | 0x7cd300 | 0x7cd307 | 2 |
| 61 | 0x7cd308 | 0x7cd30f | 2 |
| 62 | 0x7cd310 | 0x7cd317 | 2 |
| 63 | 0x7cd318 | 0x7cd327 | 4 |
| 64 | 0x7cd328 | 0x7cd32f | 2 |
| 65 | 0x7cd330 | 0x7cd343 | 5 |
| 66 | 0x7cd344 | 0x7cd34f | 3 |
| 67 | 0x7cd350 | 0x7cd35b | 3 |
| 68 | 0x7cd35c | 0x7cd35f | 1 |
| 69 | 0x7cd360 | 0x7cd367 | 2 |
| 70 | 0x7cd368 | 0x7cd37f | 6 |
| 71 | 0x7cd380 | 0x7cd38b | 3 |
| 72 | 0x7cd38c | 0x7cd3b7 | 11 |
| 73 | 0x7cd3b8 | 0x7cd3cf | 6 |
| 74 | 0x7cd3d0 | 0x7cd3db | 3 |
| 75 | 0x7cd3dc | 0x7cd3ff | 9 |
| 76 | 0x7cd400 | 0x7cd413 | 5 |
| 77 | 0x7cd414 | 0x7cd417 | 1 |
| 78 | 0x7cd418 | 0x7cd42f | 6 |
| 79 | 0x7cd430 | 0x7cd457 | 10 |
| 80 | 0x7cd458 | 0x7cd467 | 4 |
| 81 | 0x7cd468 | 0x7cd473 | 3 |
| 82 | 0x7cd474 | 0x7cd47f | 3 |
| 83 | 0x7cd480 | 0x7cd4a7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 20 | 22 |
| 7 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 27 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 32 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 32 | 43 |
| 32 | 44 |
| 44 | 45 |
| 32 | 46 |
| 41 | 47 |
| 32 | 48 |
| 48 | 49 |
| 41 | 50 |
| 32 | 51 |
| 32 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 56 | 59 |
| 55 | 60 |
| 54 | 61 |
| 53 | 62 |
| 41 | 63 |
| 25 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 70 | 77 |
| 79 | 80 |
| 79 | 81 |
| 83 | 84 |
| 23 | 85 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 41 | — | 9 | 0..8 | 63, 51, 50, 48, 64, 47, 46, 44, 42 | out_edges=9 |
| indirect_branch | 41 | 0x7cd274 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ccc0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31d890, 8) |
| call_arg | callee: (ram, 0x320c30, 8) |
| call_arg | callee: (ram, 0x7cd4c8, 8) |
| call_arg | callee: (ram, 0x7cd4c8, 8) |
| call_arg | callee: (ram, 0x7cc8fc, 8) |
| call_arg | callee: (ram, 0x7cb788, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ccc0, 8) |
| call_arg | callee: (ram, 0x320ba0, 8) |
| call_arg | callee: (ram, 0x320710, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFontBuffer["RenderFontBuffer"]
    RenderString_caller["RenderString"]
    RenderString_caller --> RenderFontBuffer
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> RenderFontBuffer
    SetRenderState_callee["SetRenderState"]
    RenderFontBuffer -->|"call"| SetRenderState_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFontBuffer -->|"call"| RwRenderStateSet_callee
    GxtCharToAscii_callee["GxtCharToAscii"]
    RenderFontBuffer -->|"call"| GxtCharToAscii_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    RenderFontBuffer -->|"call"| DrawHelpIcon_callee
    ParseToken_callee["ParseToken"]
    RenderFontBuffer -->|"call"| ParseToken_callee
    ParseToken_callee["ParseToken"]
    RenderFontBuffer -->|"call"| ParseToken_callee
    PrintChar_callee["PrintChar"]
    RenderFontBuffer -->|"call"| PrintChar_callee
    GetJapaneseWidth_callee["GetJapaneseWidth"]
    RenderFontBuffer -->|"call"| GetJapaneseWidth_callee
    None_callee[""]
    RenderFontBuffer -->|"call"| None_callee
    SetRenderState_callee["SetRenderState"]
    RenderFontBuffer -->|"call"| SetRenderState_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    RenderFontBuffer -->|"call"| FlushSpriteBuffer_callee
    RenderVertexBuffer_callee["RenderVertexBuffer"]
    RenderFontBuffer -->|"call"| RenderVertexBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderString` | `CFont` | `0x7cd7f4` |
| `RenderFontBuffer` | `CFont` | `0x330490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRenderState` | `CSprite2d` | `0x31ccc0` | `0x7ccef8` | No | Yes | SetRenderState |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ccf04` | No | Yes | RwRenderStateSet |
| `GxtCharToAscii` | `—` | `0x31d890` | `0x7cd038` | No | Yes | GxtCharToAscii |
| `DrawHelpIcon` | `CTouchInterface` | `0x320c30` | `0x7cd058` | No | Yes | DrawHelpIcon |
| `ParseToken` | `CFont` | `0x7cd4c8` | `0x7cd094` | No | No |  |
| `ParseToken` | `CFont` | `0x7cd4c8` | `0x7cd100` | No | No |  |
| `PrintChar` | `CFont` | `0x7cc8fc` | `0x7cd374` | No | No |  |
| `GetJapaneseWidth` | `—` | `0x7cb788` | `0x7cd3c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7cd414` | No | No |  |
| `SetRenderState` | `CSprite2d` | `0x31ccc0` | `0x7cd464` | No | Yes | SetRenderState |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7cd474` | No | Yes | FlushSpriteBuffer |
| `RenderVertexBuffer` | `CSprite2d` | `0x320710` | `0x7cd478` | No | Yes | RenderVertexBuffer |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492f8` | — | — | DATA | No | Yes |
| `0x33049c` | CFont::RenderFontBuffer | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886430` | — | — | INDIRECTION | No | Yes |
| `0x909f90` | — | — | DATA | No | Yes |
| `0x7cd858` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cdbb4` | CFont::RenderString | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CFont::RenderFontBuffer | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

