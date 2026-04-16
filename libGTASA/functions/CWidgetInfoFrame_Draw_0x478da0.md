# Function: `Draw`

> **Qualified Name:** `CWidgetInfoFrame::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x478da0` |
| **Signature** | `void Draw(CWidgetInfoFrame * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x478da0` .. `0x47905f` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:70
DWARF DIE: 3794f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetInfoFrame * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x478da0
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: void Draw(CWidgetInfoFrame * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: RenderRowText @ 0x479060 | CWidgetInfoFrame
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char | char
 * TYPE: byte | byte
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
 * TYPE: long | long
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetInfoFrame.cpp:70
   DWARF DIE: 3794f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetInfoFrame * this) */

void __thiscall CWidgetInfoFrame::Draw(CWidgetInfoFrame *this)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  CRect RectCell;
  GxtChar *pInCharacters;
  char *__format;
  UInt8 alpha;
  UInt8 alpha_00;
  float fVar4;
  float fTextScale;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CRGBA aCStack_1b0 [2];
  CRGBA aCStack_1a8 [2];
  CRGBA aCStack_1a0 [2];
  CRect local_198;
  CRGBA aCStack_188 [2];
  CRGBA aCStack_180 [2];
  CRGBA aCStack_178 [64];
  long local_78;
  
                    /* Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +56]
                       Unresolved local var: float fTop@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: CRect RectCell@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: char * pText@[???]
                       Unresolved local var: GxtChar * pTemp@[???] */
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  bVar1 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar1 != 0) {
                    /* Begin: inline float Height(CRect * this) */
    fVar5 = (this->super_CWidget).m_RectScreen.bottom;
    fVar7 = ABS((this->super_CWidget).m_RectScreen.top - fVar5);
    fVar6 = (float)bVar1 / 255.0;
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetFontStyle('\x02');
    CFont::SetOrientation('\x01');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\0');
    alpha = (UInt8)(int)(fVar6 * 255.0);
    CRGBA::CRGBA(aCStack_180,0xff,0xff,0xff,alpha);
    CFont::SetColor((RwRGBA)SUB84(aCStack_180,0));
    CRGBA::CRGBA(aCStack_188,'\0','\0','\0',alpha);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_188,0));
    fTextScale = fVar7 * 0.02;
    CFont::SetScale((float)(float16)ZEXT416((uint)fTextScale));
                    /* Begin: inline float Width(CRect * this) */
    fVar8 = ABS((this->super_CWidget).m_RectScreen.right - (this->super_CWidget).m_RectScreen.left)
            * 0.6125;
    pInCharacters = CText::Get(&TheText,this->TextLabel);
    fVar4 = CFont::GetStringWidth(pInCharacters,'\x01','\0');
    if (fVar8 < fVar4) {
      fTextScale = fTextScale * (fVar8 / fVar4);
      CFont::SetScale((float)(float16)ZEXT416((uint)fTextScale));
    }
    local_198.left = (this->super_CWidget).m_RectScreen.left;
    local_198.right = (this->super_CWidget).m_RectScreen.right;
    local_198.top = fVar5 + fVar7;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    alpha_00 = (UInt8)(int)(fVar6 * 100.0);
    local_198.bottom = fVar5;
    CRGBA::CRGBA(aCStack_178,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_1a0,'\0','\0','\0',alpha_00);
    CRGBA::CRGBA(aCStack_1a8,'\0','\0','\0',alpha);
    CRGBA::CRGBA(aCStack_1b0,'\0','\0','\0',alpha);
    CSprite2d::DrawRect(&local_198,aCStack_178,aCStack_1a0,aCStack_1a8,aCStack_1b0);
    CText::Get(&TheText,this->TextLabel);
    if (this->m_bIsTime == false) {
      if (this->m_bIsPercentage == false) {
        __format = "%d";
      }
      else {
        __format = "%d%%";
      }
      sprintf((char *)aCStack_178,__format,(ulong)(uint)this->m_nValue);
      cVar2 = this->m_bHasTitle;
    }
    else {
      sprintf((char *)aCStack_178,"%d:%.2d",this->m_nValue / 0x3c,this->m_nValue % 0x3c);
      cVar2 = this->m_bHasTitle;
    }
    if (cVar2 != '\0') {
      RectCell.top = local_198.top;
      RectCell.left = local_198.left;
      RectCell.right = local_198.right;
      RectCell.bottom = local_198.bottom;
      RenderRowText(this,RectCell,(char *)aCStack_178,fTextScale);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478da0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x478da0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x478dc4` | **CALLOTHER** | `(unique, 0x100000d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x478dc8` | **INT_ADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x478dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x478dc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ed, 8)` | Type cast without changing bit representation |
| 6 | `0x478dd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x478dd4` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x478dd4` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x100001ed, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x478dd4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x478dd4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x478dd4` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x478dd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x478dd4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x478dd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x478dd8` | **CBRANCH** | `` | `(ram, 0x478ff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x478ddc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x478ddc` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x478ddc` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x100001fd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x478ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x478de0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x478de0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x478de0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x1000020d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x478de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x478dec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100001b3, 4)` | P-code operation |
| 25 | `0x478dec` | **INT_ZEXT** | `(unique, 0x100001b3, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x478df0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 27 | `0x478dfc` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 28 | `0x478e00` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 29 | `0x478e04` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 30 | `0x478e04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x478e0c` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 32 | `0x478e0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x478e14` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 34 | `0x478e14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x478e1c` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 36 | `0x478e1c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x478e20` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 38 | `0x478e24` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 39 | `0x478e24` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003fd, 16)` | P-code operation |
| 40 | `0x478e24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x478e24` | **CAST** | `(unique, 0x100003fd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 42 | `0x478e2c` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 43 | `0x478e2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x478e30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 45 | `0x478e34` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x478e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x478e4c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 48 | `0x478e4c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x478e4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x478e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x478e54` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 52 | `0x478e54` | **SUBPIECE** | `(unique, 0x1000040d, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x478e54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x478e54` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| 55 | `0x478e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x478e6c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 57 | `0x478e6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x478e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x478e74` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 60 | `0x478e74` | **SUBPIECE** | `(unique, 0x10000411, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x478e74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x478e74` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| 63 | `0x478e80` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 64 | `0x478e84` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000415, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x478e84` | **CAST** | `(unique, 0x10000415, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 66 | `0x478e88` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 67 | `0x478e88` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000419, 16)` | P-code operation |
| 68 | `0x478e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x478e88` | **CAST** | `(unique, 0x10000419, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 70 | `0x478e8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x478e8c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x478e8c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000023d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x478e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x478e90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 75 | `0x478e90` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x478e90` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x478e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x478ea4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x478ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x478eac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 81 | `0x478eb4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0x3f1ccccd, 4)` | Floating-point multiplication |
| 82 | `0x478eb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100001cd, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x478eb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x478eb8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x478ec4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 86 | `0x478ec4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x478ecc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 88 | `0x478ecc` | **CBRANCH** | `` | `(ram, 0x478ee0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x478ed0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 90 | `0x478ed4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x478ed8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000429, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x478ed8` | **CAST** | `(unique, 0x10000429, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 93 | `0x478edc` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 94 | `0x478edc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000042d, 16)` | P-code operation |
| 95 | `0x478edc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x478edc` | **CAST** | `(unique, 0x1000042d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 97 | `0x478ee0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x478ee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x478ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 100 | `0x478ee8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x478ee8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x478ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x478eec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x478eec` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x478eec` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000285, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x478eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x478ef0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point addition |
| 108 | `0x478ef8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 109 | `0x478efc` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x478f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x478f20` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 112 | `0x478f20` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x478f20` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x48f00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x478f20` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(register, 0x5000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x478f20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x48f00, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x478f20` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x100003e9, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x478f20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x478f20` | **COPY** | `(unique, 0x100003e9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 119 | `0x478f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x478f38` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 121 | `0x478f38` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x478f38` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x478f38` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x478f38` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x478f38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x478f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x478f50` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 128 | `0x478f50` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x478f50` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x478f50` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x478f50` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x478f50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x478f68` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0,...` | Direct function call |
| 134 | `0x478f68` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x478f68` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x478f68` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x478f68` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x478f68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x478f6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x478f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x478f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x478f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x478f80` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 144 | `0x478f80` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x478f80` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x478f80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x478f80` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x478f80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x478f90` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x100001d5, 8), (unique, 0x23700, 8)` | Direct function call |
| 150 | `0x478f90` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x478f90` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x478f90` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x478f90` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x478f90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x478f90` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x478f94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x478f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x478f98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x478f98` | **CBRANCH** | `` | `(ram, 0x479028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x478f9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x478f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x478fb8` | **INT_SDIV** | `(unique, 0x10000182, 4)` | `(unique, 0x4cd00, 4), (const, 0x3c, 4)` | Signed integer division |
| 163 | `0x478fc4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x4cd00, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 164 | `0x478fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x478fd0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000449, 8), (unique, 0x100001bd, 8),...` | Direct function call |
| 166 | `0x478fd0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x478fd0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x478fd0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x478fd0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x478fd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x478fd0` | **COPY** | `(unique, 0x100001bd, 8)` | `(const, 0x83de58, 8)` | Direct copy/assignment of a value |
| 172 | `0x478fd0` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 173 | `0x478fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x478fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x478fe0` | **PIECE** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000192, 4), (unique, 0x1000018e, 4)` | Concatenate two values into a larger one |
| 176 | `0x478fe0` | **PIECE** | `(unique, 0x1000018e, 12)` | `(unique, 0x10000196, 4), (unique, 0x1000018e, 8)` | Concatenate two values into a larger one |
| 177 | `0x478fe0` | **PIECE** | `(unique, 0x1000018e, 16)` | `(unique, 0x1000019a, 4), (unique, 0x1000018e, 12)` | Concatenate two values into a larger one |
| 178 | `0x478fe0` | **COPY** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000322, 4)` | Direct copy/assignment of a value |
| 179 | `0x478fe0` | **COPY** | `(unique, 0x10000196, 4)` | `(unique, 0x1000031e, 4)` | Direct copy/assignment of a value |
| 180 | `0x478fe0` | **COPY** | `(unique, 0x10000192, 4)` | `(unique, 0x1000031a, 4)` | Direct copy/assignment of a value |
| 181 | `0x478fe0` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000316, 4)` | Direct copy/assignment of a value |
| 182 | `0x478fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x478ff0` | **CALL** | `` | `(ram, 0x479060, 8), (register, 0x4000, 8), (unique, 0x1000018e, 16), ...` | Direct function call |
| 184 | `0x478ff0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000316, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x478ff0` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x1000031a, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x478ff0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x1000031e, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x478ff0` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10000322, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x478ff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000326, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x478ff0` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x478ff4` | **INT_ADD** | `(unique, 0x10000459, 8)` | `(unique, 0x100000d8, 8), (const, 0x28, 8)` | Integer addition |
| 191 | `0x478ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x478ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (unique, 0x10000316, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x478ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (unique, 0x1000031a, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x478ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (unique, 0x1000031e, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x478ff4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (unique, 0x10000322, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x478ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (unique, 0x10000326, 8), (stack, 0xfffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x478ff4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000459, 8)` | Type cast without changing bit representation |
| 198 | `0x478ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 199 | `0x479000` | **CBRANCH** | `` | `(ram, 0x47905c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 200 | `0x479024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x479028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x479028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x47902c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x47902c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000043d, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x47902c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x47902c` | **CAST** | `(unique, 0x1000043d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 207 | `0x479030` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 208 | `0x479030` | **CBRANCH** | `` | `(ram, 0x479040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x479038` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83ae4a, 8)` | Direct copy/assignment of a value |
| 210 | `0x47903c` | **BRANCH** | `` | `(ram, 0x479048, 1)` | Unconditional jump to target address |
| 211 | `0x479044` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 212 | `0x479048` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x479048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x47904c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000441, 8), (register, 0x4008, 8), (...` | Direct function call |
| 215 | `0x47904c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x47904c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x47904c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x47904c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x47904c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x47904c` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 221 | `0x479050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x479050` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x479054` | **INT_NOTEQUAL** | `(unique, 0x10000315, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x479054` | **CBRANCH** | `` | `(ram, 0x478fdc, 1), (unique, 0x10000315, 1)` | Conditional branch based on boolean condition |
| 225 | `0x479054` | **MULTIEQUAL** | `(unique, 0x10000316, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x479054` | **MULTIEQUAL** | `(unique, 0x1000031a, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x479054` | **MULTIEQUAL** | `(unique, 0x1000031e, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x479054` | **MULTIEQUAL** | `(unique, 0x10000322, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x479054` | **MULTIEQUAL** | `(unique, 0x10000326, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x479054` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x47905c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 232 | `0x47905c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 233 | `0x47905c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x47905c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x47905c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x47905c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47905c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fTextScale | (register, 0x5100, 4) | ? | — | 502 | 2557 | 2055 |
| fTextScale | (register, 0x5100, 4) | ? | — | 188 | 3151 | 2963 |
| fTextScale | (register, 0x5100, 4) | ? | — | 270 | 3153 | 2883 |
| fVar4 | (register, 0x5000, 4) | ? | — | 249 | 265 | 16 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 328 | 1135 | 807 |
| alpha | (register, 0x4020, 1) | ? | — | 146 | 1133 | 987 |
| fVar8 | (register, 0x5180, 4) | ? | — | 238 | 265 | 27 |
| fVar7 | (register, 0x5160, 4) | ? | — | 88 | 293 | 205 |
| fVar6 | (register, 0x5140, 4) | ? | — | 93 | 300 | 207 |
| fVar5 | (register, 0x5120, 4) | ? | — | 61 | 3145 | 3084 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 609 | 3115 | 2506 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 607 | 3115 | 2508 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 462 | 3115 | 2653 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 3058 | 3008 |
| __format | (unique, 0x23700, 8) | ? | — | 592 | 1061 | 469 |
| __format | (unique, 0x23700, 8) | ? | — | 616 | 1061 | 445 |
| __format | (register, 0x4008, 8) | ? | — | 605 | 1061 | 456 |
| pInCharacters | (register, 0x4000, 8) | ? | — | 244 | 249 | 5 |
| RectCell | (unique, 0x1000018e, 16) | ? | — | 502 | 2566 | 2064 |
| lVar3 | (unique, 0x100000d8, 8) | ? | — | 43 | 670 | 627 |
| local_198 | (unique, 0x48f00, 4) | ? | — | 288 | 2581 | 2293 |
| local_198 | (unique, 0x10000316, 4) | ? | — | 2589 | 3144 | 555 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2592 | 2592 | 0 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2581 | 2582 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2582 | 2583 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2583 | 2584 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2584 | 2585 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2585 | 2586 | 1 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2586 | 2588 | 2 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2588 | 3109 | 521 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2589 | 2592 | 3 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2590 | 2592 | 2 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2587 | 3109 | 522 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | ? | — | 2590 | 2590 | 0 |
| this | (register, 0x4000, 8) | ? | — | 502 | 3107 | 2605 |
| local_78 | (unique, 0x10000326, 8) | ? | — | 2697 | 3113 | 416 |
| local_78 | (register, 0x4040, 8) | ? | — | 44 | 2700 | 2656 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2675 | 2676 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2676 | 2677 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2677 | 2678 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2678 | 2679 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2679 | 2680 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2680 | 2681 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2681 | 2682 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2682 | 2683 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2683 | 2684 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2684 | 2685 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2685 | 2686 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2686 | 2687 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2687 | 2701 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2688 | 2701 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2689 | 2701 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2689 | 2690 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2690 | 2691 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2691 | 2692 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2692 | 2693 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2693 | 2694 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2694 | 2696 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2696 | 3113 | 417 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2697 | 2700 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 511 | 2700 | 2189 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2695 | 3113 | 418 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2698 | 2698 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetInfoFrame * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fTextScale | (register, 0x5100, 4) | 0x478ee0 | CALL@0x478ff0 |
| cVar2 | (unique, 0x4a100, 1) | 0x479054 | INT_NOTEQUAL@0x479054 |
| __format | (register, 0x4008, 8) | 0x479048 | CALL@0x47904c |
| local_198 | (unique, 0x10000316, 4) | 0x479054 | COPY@0x478fe0, INDIRECT@0x478ff0, MULTIEQUAL@0x478ff4 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x478ff4 | INDIRECT@0x47905c |
| local_78 | (unique, 0x10000326, 8) | 0x479054 | INDIRECT@0x478ff0, MULTIEQUAL@0x478ff4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x478ee0 | INDIRECT@0x478f20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x478ff4 | INT_EQUAL@0x478ffc, INDIRECT@0x47905c |

### SSA Def-Use Graph

Nodes: 63 | Edges: 159

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x478da0 | — |
| block_1 | BlockNode | B1 | 0x478ddc | — |
| block_2 | BlockNode | B2 | 0x478ed0 | — |
| block_3 | BlockNode | B3 | 0x478ee0 | — |
| block_4 | BlockNode | B4 | 0x479028 | — |
| block_5 | BlockNode | B5 | 0x479040 | — |
| block_6 | BlockNode | B6 | 0x479034 | — |
| block_7 | BlockNode | B7 | 0x479048 | — |
| block_8 | BlockNode | B8 | 0x478f9c | — |
| block_9 | BlockNode | B9 | 0x479054 | — |
| block_10 | BlockNode | B10 | 0x478fdc | — |
| block_11 | BlockNode | B11 | 0x478ff4 | — |
| block_12 | BlockNode | B12 | 0x47905c | — |
| block_13 | BlockNode | B13 | 0x479004 | — |
| stmt_0 | StmtNode | assignment | 0x478da0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x478da0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_4 | StmtNode | call | 0x478dc4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x478dc8 | 3 |
| expr_7 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x478dc8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x478dc8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ed, 8) | — | — |
| stmt_12 | StmtNode | load | 0x478dd4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x478dd4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x478dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100001ed, 8), (const, 0x55, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x478dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000391, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x478dd4 | 10 |
| expr_21 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x478dd4 | 11 |
| expr_23 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x478dd4 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f5, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x478dd4 | 13 |
| expr_27 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003d1, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x478dd8 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x478dd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x478ff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x478ddc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x478ddc | 17 |
| expr_35 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x478ddc | 18 |
| expr_37 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100001fd, 8), (const, 0x2c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x478ddc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x478de0 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x478de0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x478de0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x1000020d, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x478de0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034f, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x478dec | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (unique, 0x100001b3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x478dec | 25 |
| expr_51 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x478df0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x478dfc | 27 |
| expr_55 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x478e00 | 28 |
| expr_57 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x478e04 | 29 |
| expr_59 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x478e04 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x63, 4) | — | — |
| stmt_62 | StmtNode | call | 0x478e0c | 31 |
| expr_63 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x478e0c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | — | — |
| stmt_66 | StmtNode | call | 0x478e14 | 33 |
| expr_67 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x478e14 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | call | 0x478e1c | 35 |
| expr_71 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x478e1c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x478e20 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | call | 0x478e24 | 38 |
| expr_77 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x478e24 | 39 |
| expr_79 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100003fd, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x478e24 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x478e24 | 41 |
| expr_83 | ExprNode | (unique, 0x100003fd, 16) (register, 0x5000, 16) | — | — |
| stmt_84 | StmtNode | call | 0x478e2c | 42 |
| expr_85 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x478e2c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x478e30 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x437f0000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x478e34 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x478e38 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_94 | StmtNode | call | 0x478e4c | 47 |
| expr_95 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_96 | StmtNode | assignment | 0x478e4c | 48 |
| expr_97 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x478e4c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x478e50 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_102 | StmtNode | call | 0x478e54 | 51 |
| expr_103 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x478e54 | 52 |
| expr_105 | ExprNode | (unique, 0x1000040d, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x478e54 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x478e54 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (unique, 0x1000040d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x478e58 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_112 | StmtNode | call | 0x478e6c | 56 |
| expr_113 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x478e6c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xab, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x478e70 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_118 | StmtNode | call | 0x478e74 | 59 |
| expr_119 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x478e74 | 60 |
| expr_121 | ExprNode | (unique, 0x10000411, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x478e74 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x478e74 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (unique, 0x10000411, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x478e80 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (register, 0x5160, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x478e84 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 16) (unique, 0x10000415, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x478e84 | 65 |
| expr_131 | ExprNode | (unique, 0x10000415, 4) (register, 0x5100, 4) | — | — |
| stmt_132 | StmtNode | call | 0x478e88 | 66 |
| expr_133 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x478e88 | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000419, 16) | — | — |
| stmt_136 | StmtNode | assignment | 0x478e88 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x478e88 | 69 |
| expr_139 | ExprNode | (unique, 0x10000419, 16) (register, 0x5000, 16) | — | — |
| stmt_140 | StmtNode | load | 0x478e8c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x478e8c | 71 |
| expr_143 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x478e8c | 72 |
| expr_145 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x1000023d, 8), (const, 0x2c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x478e8c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035f, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x478e90 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x478e90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x478e90 | 76 |
| expr_153 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x478e90 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x478ea4 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x478ea8 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x478eac | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x478eb4 | 81 |
| expr_163 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0x3f1ccccd, 4) | — | — |
| stmt_164 | StmtNode | call | 0x478eb8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100001cd, 8), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x478eb8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x478eb8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001cd, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_170 | StmtNode | call | 0x478ec4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_172 | StmtNode | assignment | 0x478ec4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xf9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x478ecc | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x478ecc | 88 |
| expr_177 | ExprNode | None (ram, 0x478ee0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x478ed0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x478ed4 | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x478ed8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 16) (unique, 0x10000429, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x478ed8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000429, 4) (register, 0x5100, 4) | — | — |
| stmt_186 | StmtNode | call | 0x478edc | 93 |
| expr_187 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x478edc | 94 |
| expr_189 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000042d, 16) | — | — |
| stmt_190 | StmtNode | assignment | 0x478edc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x117, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x478edc | 96 |
| expr_193 | ExprNode | (unique, 0x1000042d, 16) (register, 0x5000, 16) | — | — |
| stmt_194 | StmtNode | assignment | 0x478ee0 | 97 |
| expr_195 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x478ee0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | load | 0x478ee8 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x478ee8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x478ee8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000027d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x478ee8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026d, 8), (const, 0x2c, 8) | — | — |
| stmt_206 | StmtNode | load | 0x478eec | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x478eec | 104 |
| expr_209 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x478eec | 105 |
| expr_211 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000285, 8), (const, 0x2c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x478eec | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037f, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x478ef0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5160, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x478ef8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42c80000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x478efc | 109 |
| expr_219 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x478f00 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_222 | StmtNode | call | 0x478f20 | 111 |
| expr_223 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_224 | StmtNode | assignment | 0x478f20 | 112 |
| expr_225 | ExprNode | (register, 0x4020, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x478f20 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe68, 4) (unique, 0x48f00, 4), (const, 0x148, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x478f20 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (register, 0x5000, 4), (const, 0x148, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x478f20 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe70, 4) (unique, 0x48f00, 4), (const, 0x148, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x478f20 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe74, 4) (unique, 0x100003e9, 4), (const, 0x148, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x478f20 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x148, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x478f20 | 118 |
| expr_237 | ExprNode | (unique, 0x100003e9, 4) (register, 0x5120, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x478f24 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_240 | StmtNode | call | 0x478f38 | 120 |
| expr_241 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_242 | StmtNode | assignment | 0x478f38 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x158, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x478f38 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x158, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x478f38 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x158, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x478f38 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x158, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x478f38 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x158, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x478f3c | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | — | — |
| stmt_254 | StmtNode | call | 0x478f50 | 127 |
| expr_255 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_256 | StmtNode | assignment | 0x478f50 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x168, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x478f50 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x168, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x478f50 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x168, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x478f50 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x168, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x478f50 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x168, 4) | — | — |
| stmt_266 | StmtNode | call | 0x478f68 | 133 |
| expr_267 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1)... | — | — |
| stmt_268 | StmtNode | assignment | 0x478f68 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x172, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x478f68 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x172, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x478f68 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x172, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x478f68 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x172, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x478f68 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x172, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x478f6c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x478f70 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x478f74 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x478f78 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | — | — |
| stmt_286 | StmtNode | call | 0x478f80 | 143 |
| expr_287 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_288 | StmtNode | assignment | 0x478f80 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x191, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x478f80 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x191, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x478f80 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x191, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x478f80 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x191, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x478f80 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x191, 4) | — | — |
| stmt_298 | StmtNode | call | 0x478f90 | 149 |
| expr_299 | ExprNode | None (ram, 0x319730, 8), (unique, 0x100001d5, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x478f90 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x197, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x478f90 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x197, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x478f90 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x197, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x478f90 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x197, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x478f90 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x197, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x478f90 | 155 |
| expr_311 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_312 | StmtNode | load | 0x478f94 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x478f94 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x478f98 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x478f98 | 159 |
| expr_319 | ExprNode | None (ram, 0x479028, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | load | 0x478f9c | 160 |
| expr_321 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x478f9c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x478fb8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000182, 4) (unique, 0x4cd00, 4), (const, 0x3c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x478fc4 | 163 |
| expr_327 | ExprNode | (unique, 0x55700, 4) (unique, 0x4cd00, 4), (const, 0x3c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x478fcc | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_330 | StmtNode | call | 0x478fd0 | 165 |
| expr_331 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000449, 8), (unique, 0x100001bd, 8), (u... | — | — |
| stmt_332 | StmtNode | assignment | 0x478fd0 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x1cc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x478fd0 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x1cc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x478fd0 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x1cc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x478fd0 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x1cc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x478fd0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x478fd0 | 171 |
| expr_343 | ExprNode | (unique, 0x100001bd, 8) (const, 0x83de58, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x478fd0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000449, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | load | 0x478fd4 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x478fd4 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x478fe0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000192, 4), (unique, 0x1000018e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x478fe0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000018e, 12) (unique, 0x10000196, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x478fe0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000018e, 16) (unique, 0x1000019a, 4), (unique, 0x1000018e, 12) | — | — |
| stmt_356 | StmtNode | assignment | 0x478fe0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000019a, 4) (unique, 0x10000322, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x478fe0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000196, 4) (unique, 0x1000031e, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x478fe0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000192, 4) (unique, 0x1000031a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x478fe0 | 181 |
| expr_363 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x10000316, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x478fe4 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_366 | StmtNode | call | 0x478ff0 | 183 |
| expr_367 | ExprNode | None (ram, 0x479060, 8), (register, 0x4000, 8), (unique, 0x1000018e, 16), (un... | — | — |
| stmt_368 | StmtNode | assignment | 0x478ff0 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe68, 4) (unique, 0x10000316, 4), (const, 0x1f6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x478ff0 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (unique, 0x1000031a, 4), (const, 0x1f6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x478ff0 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffe70, 4) (unique, 0x1000031e, 4), (const, 0x1f6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x478ff0 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffe74, 4) (unique, 0x10000322, 4), (const, 0x1f6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x478ff0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x10000326, 8), (const, 0x1f6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x478ff0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000451, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x478ff4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000459, 8) (unique, 0x100000d8, 8), (const, 0x28, 8) | — | — |
| stmt_382 | StmtNode | load | 0x478ff4 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x478ff4 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (unique, 0x100... | — | — |
| stmt_386 | StmtNode | assignment | 0x478ff4 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (unique, 0x100... | — | — |
| stmt_388 | StmtNode | assignment | 0x478ff4 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (unique, 0x100... | — | — |
| stmt_390 | StmtNode | assignment | 0x478ff4 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (unique, 0x100... | — | — |
| stmt_392 | StmtNode | assignment | 0x478ff4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (unique, 0x10000326, 8)... | — | — |
| stmt_394 | StmtNode | assignment | 0x478ff4 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000459, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x478ffc | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x479000 | 199 |
| expr_399 | ExprNode | None (ram, 0x47905c, 1), (register, 0x108, 1) | — | — |
| stmt_400 | StmtNode | return | 0x479024 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | load | 0x479028 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x479028 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_406 | StmtNode | load | 0x47902c | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x47902c | 204 |
| expr_409 | ExprNode | (register, 0x4010, 8) (unique, 0x1000043d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47902c | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x47902c | 206 |
| expr_413 | ExprNode | (unique, 0x1000043d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x479030 | 207 |
| expr_415 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x479030 | 208 |
| expr_417 | ExprNode | None (ram, 0x479040, 1), (unique, 0x31500, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x479038 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (const, 0x83ae4a, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x47903c | 210 |
| expr_421 | ExprNode | None (ram, 0x479048, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x479044 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (const, 0x8646a4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x479048 | 212 |
| expr_425 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x479048 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_428 | StmtNode | call | 0x47904c | 214 |
| expr_429 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000441, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_430 | StmtNode | assignment | 0x47904c | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x25d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47904c | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x25d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47904c | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x25d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47904c | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x25d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x47904c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x25d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x47904c | 220 |
| expr_441 | ExprNode | (unique, 0x10000441, 8) (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | load | 0x479050 | 221 |
| expr_443 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x479050 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x479054 | 223 |
| expr_447 | ExprNode | (unique, 0x10000315, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x479054 | 224 |
| expr_449 | ExprNode | None (ram, 0x478fdc, 1), (unique, 0x10000315, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x479054 | 225 |
| expr_451 | ExprNode | (unique, 0x10000316, 4) (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x479054 | 226 |
| expr_453 | ExprNode | (unique, 0x1000031a, 4) (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x479054 | 227 |
| expr_455 | ExprNode | (unique, 0x1000031e, 4) (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x479054 | 228 |
| expr_457 | ExprNode | (unique, 0x10000322, 4) (stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x479054 | 229 |
| expr_459 | ExprNode | (unique, 0x10000326, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xfffffffffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x479054 | 230 |
| expr_461 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_462 | StmtNode | call | 0x47905c | 231 |
| expr_463 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_464 | StmtNode | return | 0x47905c | 232 |
| expr_465 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x47905c | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x241, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x47905c | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x241, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x47905c | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x241, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x47905c | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x241, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x47905c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x241, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478da0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 1 | 0x478da0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 2 | 0x478dc4 | (unique, 0x100000d8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000d8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 3 | 0x478dc8 | (unique, 0x100003ed, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x100003ed, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 4 | 0x478dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x478dc8 | (unique, 0xc200, 8) = cast((unique, 0x100003ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ed, 8) | inferred |
| 6 | 0x478dd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x478dd4 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x478dd4 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x55, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100001ed, 8), (const, 0x55, 8) | inferred |
| 9 | 0x478dd4 | (unique, 0x10000391, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x478dd4 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 11 | 0x478dd4 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 12 | 0x478dd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f5, 8), (const, 0x3, 8) | inferred |
| 13 | 0x478dd4 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 4)) | (unique, 0x100003f5, 8) | (unique, 0x100003d1, 8), (const, 0x0, 4) | inferred |
| 14 | 0x478dd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x478dd8 | if ((unique, 0x31500, 1)) goto (ram, 0x478ff4, 1) |  | (ram, 0x478ff4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x478ddc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x478ddc | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x478ddc | (unique, 0x1000033f, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x2c, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100001fd, 8), (const, 0x2c, 8) | inferred |
| 19 | 0x478ddc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x4, 8) | inferred |
| 20 | 0x478de0 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x478de0 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x478de0 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x2c, 8)) | (unique, 0x1000034f, 8) | (unique, 0x1000020d, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x478de0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0xc, 8) | inferred |
| 24 | 0x478dec | (register, 0x5020, 4) = int2float((unique, 0x100001b3, 4)) | (register, 0x5020, 4) | (unique, 0x100001b3, 4) | inferred |
| 25 | 0x478dec | (unique, 0x100001b3, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001b3, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x478df0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 27 | 0x478dfc | (register, 0x5160, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x478e00 | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 29 | 0x478e04 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 30 | 0x478e04 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x63, 4) | inferred |
| 31 | 0x478e0c | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 32 | 0x478e0c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x66, 4) | inferred |
| 33 | 0x478e14 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 34 | 0x478e14 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x69, 4) | inferred |
| 35 | 0x478e1c | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 36 | 0x478e1c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6c, 4) | inferred |
| 37 | 0x478e20 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 38 | 0x478e24 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 39 | 0x478e24 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003fd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003fd, 16) | inferred |
| 40 | 0x478e24 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | inferred |
| 41 | 0x478e24 | (unique, 0x100003fd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003fd, 16) | (register, 0x5000, 16) | inferred |
| 42 | 0x478e2c | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 43 | 0x478e2c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x78, 4) | inferred |
| 44 | 0x478e30 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x437f0000, 4) | inferred |
| 45 | 0x478e34 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x478e38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 47 | 0x478e4c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 48 | 0x478e4c | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 49 | 0x478e4c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | inferred |
| 50 | 0x478e50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 51 | 0x478e54 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 52 | 0x478e54 | (unique, 0x1000040d, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000040d, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 53 | 0x478e54 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x9b, 4) | inferred |
| 54 | 0x478e54 | (register, 0x4000, 4) = cast((unique, 0x1000040d, 4)) | (register, 0x4000, 4) | (unique, 0x1000040d, 4) | inferred |
| 55 | 0x478e58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 56 | 0x478e6c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 57 | 0x478e6c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xab, 4) | inferred |
| 58 | 0x478e70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 59 | 0x478e74 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 60 | 0x478e74 | (unique, 0x10000411, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000411, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x478e74 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb4, 4) | inferred |
| 62 | 0x478e74 | (register, 0x4000, 4) = cast((unique, 0x10000411, 4)) | (register, 0x4000, 4) | (unique, 0x10000411, 4) | inferred |
| 63 | 0x478e80 | (register, 0x5100, 4) = float_mult((register, 0x5160, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (const, 0x3ca3d70a, 4) | inferred |
| 64 | 0x478e84 | (register, 0x5000, 16) = int_zext((unique, 0x10000415, 4)) | (register, 0x5000, 16) | (unique, 0x10000415, 4) | inferred |
| 65 | 0x478e84 | (unique, 0x10000415, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000415, 4) | (register, 0x5100, 4) | inferred |
| 66 | 0x478e88 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 67 | 0x478e88 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000419, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000419, 16) | inferred |
| 68 | 0x478e88 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc5, 4) | inferred |
| 69 | 0x478e88 | (unique, 0x10000419, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000419, 16) | (register, 0x5000, 16) | inferred |
| 70 | 0x478e8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x478e8c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x478e8c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x2c, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000023d, 8), (const, 0x2c, 8) | inferred |
| 73 | 0x478e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035f, 8), (const, 0x8, 8) | inferred |
| 74 | 0x478e90 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 75 | 0x478e90 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x478e90 | (unique, 0x1000025d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x478e90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x478ea4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x478ea8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 80 | 0x478eac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x478eb4 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (const, 0x3f1ccccd, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0x3f1ccccd, 4) | inferred |
| 82 | 0x478eb8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100001cd, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100001cd, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x478eb8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf4, 4) | inferred |
| 84 | 0x478eb8 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 85 | 0x478ec4 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 86 | 0x478ec4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf9, 4) | inferred |
| 87 | 0x478ecc | (unique, 0x2b00, 1) = float_less((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x478ecc | if ((unique, 0x2b00, 1)) goto (ram, 0x478ee0, 1) |  | (ram, 0x478ee0, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x478ed0 | (register, 0x5000, 4) = float_div((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x478ed4 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x478ed8 | (register, 0x5000, 16) = int_zext((unique, 0x10000429, 4)) | (register, 0x5000, 16) | (unique, 0x10000429, 4) | inferred |
| 92 | 0x478ed8 | (unique, 0x10000429, 4) = cast((register, 0x5100, 4)) | (unique, 0x10000429, 4) | (register, 0x5100, 4) | inferred |
| 93 | 0x478edc | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 94 | 0x478edc | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000042d, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000042d, 16) | inferred |
| 95 | 0x478edc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x117, 4) | inferred |
| 96 | 0x478edc | (unique, 0x1000042d, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000042d, 16) | (register, 0x5000, 16) | inferred |
| 97 | 0x478ee0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 98 | 0x478ee0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 99 | 0x478ee8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 100 | 0x478ee8 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x478ee8 | (unique, 0x1000027d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x478ee8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026d, 8), (const, 0x2c, 8) | inferred |
| 103 | 0x478eec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x478eec | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x478eec | (unique, 0x1000037f, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x2c, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000285, 8), (const, 0x2c, 8) | inferred |
| 106 | 0x478eec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 107 | 0x478ef0 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5160, 4) | inferred |
| 108 | 0x478ef8 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42c80000, 4) | inferred |
| 109 | 0x478efc | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x478f00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 111 | 0x478f20 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 112 | 0x478f20 | (register, 0x4020, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 113 | 0x478f20 | (stack, 0xfffffffffffffe68, 4) = indirect((unique, 0x48f00, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffe68, 4) | (unique, 0x48f00, 4), (const, 0x148, 4) | inferred |
| 114 | 0x478f20 | (stack, 0xfffffffffffffe6c, 4) = indirect((register, 0x5000, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffe6c, 4) | (register, 0x5000, 4), (const, 0x148, 4) | inferred |
| 115 | 0x478f20 | (stack, 0xfffffffffffffe70, 4) = indirect((unique, 0x48f00, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffe70, 4) | (unique, 0x48f00, 4), (const, 0x148, 4) | inferred |
| 116 | 0x478f20 | (stack, 0xfffffffffffffe74, 4) = indirect((unique, 0x100003e9, 4), (const, 0x148, 4)) | (stack, 0xfffffffffffffe74, 4) | (unique, 0x100003e9, 4), (const, 0x148, 4) | inferred |
| 117 | 0x478f20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x148, 4) | inferred |
| 118 | 0x478f20 | (unique, 0x100003e9, 4) = copy((register, 0x5120, 4)) | (unique, 0x100003e9, 4) | (register, 0x5120, 4) | inferred |
| 119 | 0x478f24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 120 | 0x478f38 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 121 | 0x478f38 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x158, 4) | inferred |
| 122 | 0x478f38 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x158, 4) | inferred |
| 123 | 0x478f38 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x158, 4) | inferred |
| 124 | 0x478f38 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x158, 4) | inferred |
| 125 | 0x478f38 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x158, 4) | inferred |
| 126 | 0x478f3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 127 | 0x478f50 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 128 | 0x478f50 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x168, 4) | inferred |
| 129 | 0x478f50 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x168, 4) | inferred |
| 130 | 0x478f50 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x168, 4) | inferred |
| 131 | 0x478f50 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x168, 4) | inferred |
| 132 | 0x478f50 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x168, 4) | inferred |
| 133 | 0x478f68 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 134 | 0x478f68 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x172, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x172, 4) | inferred |
| 135 | 0x478f68 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x172, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x172, 4) | inferred |
| 136 | 0x478f68 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x172, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x172, 4) | inferred |
| 137 | 0x478f68 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x172, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x172, 4) | inferred |
| 138 | 0x478f68 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x172, 4) | inferred |
| 139 | 0x478f6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 140 | 0x478f70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 141 | 0x478f74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 142 | 0x478f78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 143 | 0x478f80 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 144 | 0x478f80 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x191, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x191, 4) | inferred |
| 145 | 0x478f80 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x191, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x191, 4) | inferred |
| 146 | 0x478f80 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x191, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x191, 4) | inferred |
| 147 | 0x478f80 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x191, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x191, 4) | inferred |
| 148 | 0x478f80 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x191, 4) | inferred |
| 149 | 0x478f90 | (ram, 0x319730, 8)((unique, 0x100001d5, 8), (unique, 0x23700, 8)) |  | (ram, 0x319730, 8), (unique, 0x100001d5, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x478f90 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x197, 4) | inferred |
| 151 | 0x478f90 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x197, 4) | inferred |
| 152 | 0x478f90 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x197, 4) | inferred |
| 153 | 0x478f90 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x197, 4) | inferred |
| 154 | 0x478f90 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x197, 4) | inferred |
| 155 | 0x478f90 | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 156 | 0x478f94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x478f94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 158 | 0x478f98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x478f98 | if ((unique, 0x31500, 1)) goto (ram, 0x479028, 1) |  | (ram, 0x479028, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x478f9c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x478f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 162 | 0x478fb8 | (unique, 0x10000182, 4) = int_sdiv((unique, 0x4cd00, 4), (const, 0x3c, 4)) | (unique, 0x10000182, 4) | (unique, 0x4cd00, 4), (const, 0x3c, 4) | inferred |
| 163 | 0x478fc4 | (unique, 0x55700, 4) = int_srem((unique, 0x4cd00, 4), (const, 0x3c, 4)) | (unique, 0x55700, 4) | (unique, 0x4cd00, 4), (const, 0x3c, 4) | inferred |
| 164 | 0x478fcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 165 | 0x478fd0 | (ram, 0x32ef30, 8)((unique, 0x10000449, 8), (unique, 0x100001bd, 8), (unique, 0x10000182, 4), (unique, 0x55700, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000449, 8), (unique, 0x100001bd, 8... | inferred |
| 166 | 0x478fd0 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x1cc, 4) | inferred |
| 167 | 0x478fd0 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x1cc, 4) | inferred |
| 168 | 0x478fd0 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x1cc, 4) | inferred |
| 169 | 0x478fd0 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x1cc, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x1cc, 4) | inferred |
| 170 | 0x478fd0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cc, 4) | inferred |
| 171 | 0x478fd0 | (unique, 0x100001bd, 8) = copy((const, 0x83de58, 8)) | (unique, 0x100001bd, 8) | (const, 0x83de58, 8) | inferred |
| 172 | 0x478fd0 | (unique, 0x10000449, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000449, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x478fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x478fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 175 | 0x478fe0 | (unique, 0x1000018e, 8) = piece((unique, 0x10000192, 4), (unique, 0x1000018e, 4)) | (unique, 0x1000018e, 8) | (unique, 0x10000192, 4), (unique, 0x1000018e, 4) | inferred |
| 176 | 0x478fe0 | (unique, 0x1000018e, 12) = piece((unique, 0x10000196, 4), (unique, 0x1000018e, 8)) | (unique, 0x1000018e, 12) | (unique, 0x10000196, 4), (unique, 0x1000018e, 8) | inferred |
| 177 | 0x478fe0 | (unique, 0x1000018e, 16) = piece((unique, 0x1000019a, 4), (unique, 0x1000018e, 12)) | (unique, 0x1000018e, 16) | (unique, 0x1000019a, 4), (unique, 0x1000018e, 12) | inferred |
| 178 | 0x478fe0 | (unique, 0x1000019a, 4) = copy((unique, 0x10000322, 4)) | (unique, 0x1000019a, 4) | (unique, 0x10000322, 4) | inferred |
| 179 | 0x478fe0 | (unique, 0x10000196, 4) = copy((unique, 0x1000031e, 4)) | (unique, 0x10000196, 4) | (unique, 0x1000031e, 4) | inferred |
| 180 | 0x478fe0 | (unique, 0x10000192, 4) = copy((unique, 0x1000031a, 4)) | (unique, 0x10000192, 4) | (unique, 0x1000031a, 4) | inferred |
| 181 | 0x478fe0 | (unique, 0x1000018e, 4) = copy((unique, 0x10000316, 4)) | (unique, 0x1000018e, 4) | (unique, 0x10000316, 4) | inferred |
| 182 | 0x478fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 183 | 0x478ff0 | (ram, 0x479060, 8)((register, 0x4000, 8), (unique, 0x1000018e, 16), (unique, 0x10000451, 8), (register, 0x5100, 4)) |  | (ram, 0x479060, 8), (register, 0x4000, 8), (unique, 0x1000018e, 16)... | inferred |
| 184 | 0x478ff0 | (stack, 0xfffffffffffffe68, 4) = indirect((unique, 0x10000316, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffe68, 4) | (unique, 0x10000316, 4), (const, 0x1f6, 4) | inferred |
| 185 | 0x478ff0 | (stack, 0xfffffffffffffe6c, 4) = indirect((unique, 0x1000031a, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffe6c, 4) | (unique, 0x1000031a, 4), (const, 0x1f6, 4) | inferred |
| 186 | 0x478ff0 | (stack, 0xfffffffffffffe70, 4) = indirect((unique, 0x1000031e, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffe70, 4) | (unique, 0x1000031e, 4), (const, 0x1f6, 4) | inferred |
| 187 | 0x478ff0 | (stack, 0xfffffffffffffe74, 4) = indirect((unique, 0x10000322, 4), (const, 0x1f6, 4)) | (stack, 0xfffffffffffffe74, 4) | (unique, 0x10000322, 4), (const, 0x1f6, 4) | inferred |
| 188 | 0x478ff0 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x10000326, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x10000326, 8), (const, 0x1f6, 4) | inferred |
| 189 | 0x478ff0 | (unique, 0x10000451, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000451, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x478ff4 | (unique, 0x10000459, 8) = (unique, 0x100000d8, 8) + (const, 0x28, 8) | (unique, 0x10000459, 8) | (unique, 0x100000d8, 8), (const, 0x28, 8) | exact |
| 191 | 0x478ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x478ff4 | (stack, 0xfffffffffffffe68, 4) = phi((stack, 0xfffffffffffffe68, 4), (unique, 0x10000316, 4), (stack, 0xfffffffffffffe68, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (unique, 0x10000316, 4), (stack, 0x... | inferred |
| 193 | 0x478ff4 | (stack, 0xfffffffffffffe6c, 4) = phi((stack, 0xfffffffffffffe6c, 4), (unique, 0x1000031a, 4), (stack, 0xfffffffffffffe6c, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (unique, 0x1000031a, 4), (stack, 0x... | inferred |
| 194 | 0x478ff4 | (stack, 0xfffffffffffffe70, 4) = phi((stack, 0xfffffffffffffe70, 4), (unique, 0x1000031e, 4), (stack, 0xfffffffffffffe70, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (unique, 0x1000031e, 4), (stack, 0x... | inferred |
| 195 | 0x478ff4 | (stack, 0xfffffffffffffe74, 4) = phi((stack, 0xfffffffffffffe74, 4), (unique, 0x10000322, 4), (stack, 0xfffffffffffffe74, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (unique, 0x10000322, 4), (stack, 0x... | inferred |
| 196 | 0x478ff4 | (stack, 0xffffffffffffff88, 8) = phi((register, 0x4040, 8), (unique, 0x10000326, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (unique, 0x10000326, 8), (stack, 0xfffffffff... | inferred |
| 197 | 0x478ff4 | (unique, 0xc200, 8) = cast((unique, 0x10000459, 8)) | (unique, 0xc200, 8) | (unique, 0x10000459, 8) | inferred |
| 198 | 0x478ffc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 199 | 0x479000 | if ((register, 0x108, 1)) goto (ram, 0x47905c, 1) |  | (ram, 0x47905c, 1), (register, 0x108, 1) | inferred |
| 200 | 0x479024 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x479028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x479028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 203 | 0x47902c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x47902c | (register, 0x4010, 8) = int_zext((unique, 0x1000043d, 4)) | (register, 0x4010, 8) | (unique, 0x1000043d, 4) | inferred |
| 205 | 0x47902c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 206 | 0x47902c | (unique, 0x1000043d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000043d, 4) | (unique, 0x48f00, 4) | inferred |
| 207 | 0x479030 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 208 | 0x479030 | if ((unique, 0x31500, 1)) goto (ram, 0x479040, 1) |  | (ram, 0x479040, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x479038 | (unique, 0x23700, 8) = copy((const, 0x83ae4a, 8)) | (unique, 0x23700, 8) | (const, 0x83ae4a, 8) | inferred |
| 210 | 0x47903c | branch((ram, 0x479048, 1)) |  | (ram, 0x479048, 1) | inferred |
| 211 | 0x479044 | (unique, 0x23700, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x23700, 8) | (const, 0x8646a4, 8) | inferred |
| 212 | 0x479048 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x479048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 214 | 0x47904c | (ram, 0x32ef30, 8)((unique, 0x10000441, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000441, 8), (register, 0x4008, 8),... | inferred |
| 215 | 0x47904c | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x25d, 4) | inferred |
| 216 | 0x47904c | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x25d, 4) | inferred |
| 217 | 0x47904c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x25d, 4) | inferred |
| 218 | 0x47904c | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x25d, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x25d, 4) | inferred |
| 219 | 0x47904c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x25d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x25d, 4) | inferred |
| 220 | 0x47904c | (unique, 0x10000441, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000441, 8) | (unique, 0x23700, 8) | inferred |
| 221 | 0x479050 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x479050 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 223 | 0x479054 | (unique, 0x10000315, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000315, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 224 | 0x479054 | if ((unique, 0x10000315, 1)) goto (ram, 0x478fdc, 1) |  | (ram, 0x478fdc, 1), (unique, 0x10000315, 1) | inferred |
| 225 | 0x479054 | (unique, 0x10000316, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (unique, 0x10000316, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 226 | 0x479054 | (unique, 0x1000031a, 4) = phi((stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)) | (unique, 0x1000031a, 4) | (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4) | inferred |
| 227 | 0x479054 | (unique, 0x1000031e, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (unique, 0x1000031e, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 228 | 0x479054 | (unique, 0x10000322, 4) = phi((stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)) | (unique, 0x10000322, 4) | (stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4) | inferred |
| 229 | 0x479054 | (unique, 0x10000326, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000326, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 230 | 0x479054 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 231 | 0x47905c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 232 | 0x47905c | return  |  | (const, 0x1, 4) | inferred |
| 233 | 0x47905c | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x241, 4) | inferred |
| 234 | 0x47905c | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x241, 4) | inferred |
| 235 | 0x47905c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x241, 4) | inferred |
| 236 | 0x47905c | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x241, 4) | inferred |
| 237 | 0x47905c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x241, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined4 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x478da0\n0x478dd8"]
    BB1["Block 1\n0x478ddc\n0x478ecc"]
    BB2["Block 2\n0x478ed0\n0x478edc"]
    BB3["Block 3\n0x478ee0\n0x478f98"]
    BB4["Block 4\n0x479028\n0x479030"]
    BB5["Block 5\n0x479040\n0x479044"]
    BB6["Block 6\n0x479034\n0x47903c"]
    BB7["Block 7\n0x479048\n0x479054"]
    BB8["Block 8\n0x478f9c\n0x478fd8"]
    BB9["Block 9\n0x479054\n0x479054"]
    BB10["Block 10\n0x478fdc\n0x478ff0"]
    BB11["Block 11\n0x478ff4\n0x479000"]
    BB12["Block 12\n0x47905c\n0x47905c"]
    BB13["Block 13\n0x479004\n0x479024"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x478da0 | 0x478dd8 | 0 | 2 |
| 1 | 0x478ddc | 0x478ecc | 1 | 2 |
| 2 | 0x478ed0 | 0x478edc | 1 | 1 |
| 3 | 0x478ee0 | 0x478f98 | 2 | 2 |
| 4 | 0x479028 | 0x479030 | 1 | 2 |
| 5 | 0x479040 | 0x479044 | 1 | 1 |
| 6 | 0x479034 | 0x47903c | 1 | 1 |
| 7 | 0x479048 | 0x479054 | 2 | 1 |
| 8 | 0x478f9c | 0x478fd8 | 1 | 1 |
| 9 | 0x479054 | 0x479054 | 2 | 2 |
| 10 | 0x478fdc | 0x478ff0 | 1 | 1 |
| 11 | 0x478ff4 | 0x479000 | 3 | 2 |
| 12 | 0x47905c | 0x47905c | 1 | 0 |
| 13 | 0x479004 | 0x479024 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x478da0\n0x478ddb"]
    BB1["Block 1\n0x478ddc\n0x478ecf"]
    BB2["Block 2\n0x478ed0\n0x478edf"]
    BB3["Block 3\n0x478ee0\n0x478f9b"]
    BB4["Block 4\n0x478f9c\n0x478fcf"]
    BB5["Block 5\n0x478fd0\n0x478fdb"]
    BB6["Block 6\n0x478fdc\n0x478ff3"]
    BB7["Block 7\n0x478ff4\n0x479003"]
    BB8["Block 8\n0x479004\n0x479027"]
    BB9["Block 9\n0x479028\n0x479033"]
    BB10["Block 10\n0x479034\n0x47903f"]
    BB11["Block 11\n0x479040\n0x479047"]
    BB12["Block 12\n0x479048\n0x479057"]
    BB13["Block 13\n0x479058\n0x47905b"]
    BB14["Block 14\n0x47905c\n0x47905f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x478da0 | 0x478ddb | 15 |
| 1 | 0x478ddc | 0x478ecf | 61 |
| 2 | 0x478ed0 | 0x478edf | 4 |
| 3 | 0x478ee0 | 0x478f9b | 47 |
| 4 | 0x478f9c | 0x478fcf | 13 |
| 5 | 0x478fd0 | 0x478fdb | 3 |
| 6 | 0x478fdc | 0x478ff3 | 6 |
| 7 | 0x478ff4 | 0x479003 | 4 |
| 8 | 0x479004 | 0x479027 | 9 |
| 9 | 0x479028 | 0x479033 | 3 |
| 10 | 0x479034 | 0x47903f | 3 |
| 11 | 0x479040 | 0x479047 | 2 |
| 12 | 0x479048 | 0x479057 | 4 |
| 13 | 0x479058 | 0x47905b | 1 |
| 14 | 0x47905c | 0x47905f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetInfoFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x479060, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw -->|"call"| None_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Draw -->|"call"| DrawRect_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    RenderRowText_callee["RenderRowText"]
    Draw -->|"call"| RenderRowText_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x478dc4` | No | No |  |
| `SetBackground` | `CFont` | `0x31f520` | `0x478e04` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x478e0c` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x478e14` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x478e1c` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x478e24` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x478e2c` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478e4c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x478e54` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478e6c` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x478e74` | No | Yes | SetDropColor |
| `SetScale` | `CFont` | `0x320440` | `0x478e88` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x478eb8` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x478ec4` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x478edc` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478f20` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478f38` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478f50` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x478f68` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x478f80` | No | Yes | DrawRect |
| `Get` | `CText` | `0x319730` | `0x478f90` | No | Yes | Get |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x478fd0` | No | Yes | sprintf |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` | `0x478ff0` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47904c` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47905c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f958` | — | — | INDIRECTION | No | Yes |
| `0x8aba40` | — | — | DATA | No | Yes |
| `0x928b88` | — | — | DATA | No | Yes |

## Class Context: `CWidgetInfoFrame`

```mermaid
classDiagram
    class CWidgetInfoFrame {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetInfoFrame()
        AnyObjectEnabled()
        CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
        virtual ~CWidgetInfoFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928b50`
