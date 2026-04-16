# Function: `RenderRowText`

> **Qualified Name:** `CWidgetInfoFrame::RenderRowText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x479060` |
| **Signature** | `void RenderRowText(CWidgetInfoFrame * this, CRect RectCell, char * pszStat, float fTextScale)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetInfoFrame` |
| **Class** | `CWidgetInfoFrame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x479060` .. `0x4792a3` |

## Function Metadata

**Comment:**

WidgetInfoFrame.cpp:128
DWARF DIE: 379620
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderRowText(CWidgetInfoFrame * this, CRect RectCell, char * pszStat, float fTextScale)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x479060
 * Qualified namespace: CWidgetInfoFrame
 * Class / struct (namespace): CWidgetInfoFrame
 * Signature: void RenderRowText(CWidgetInfoFrame * this, CRect RectCell, char * pszStat, float fTextScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CWidgetInfoFrame * | CWidgetInfoFrame
 * TYPE: long | long
 * TYPE: char * | char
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
 * TYPE: GxtChar * | GxtChar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetInfoFrame.cpp:128
   DWARF DIE: 379620
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderRowText(CWidgetInfoFrame * this, CRect RectCell, char *
   pszStat, float fTextScale) */

void __thiscall
CWidgetInfoFrame::RenderRowText
          (CWidgetInfoFrame *this,CRect RectCell,char *pszStat,float fTextScale)

{
  long lVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 Color;
  GxtChar *pCharacters;
  int iVar2;
  float fVar3;
  undefined1[16] auVar4 [16];
  undefined4 in_register_00005084;
  undefined8 in_register_00005088;
  float fVar5;
  float fVar6;
  GxtChar aGStack_380 [256];
  CRGBA aCStack_180 [2];
  CRGBA aCStack_178 [2];
  CRGBA aCStack_170 [2];
  Char aCStack_168 [256];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  auVar4._4_4_ = in_register_00005084;
  auVar4._0_4_ = fTextScale;
  CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
  auVar4._8_8_ = in_register_00005088;
  CFont::SetScale((float)(float16)auVar4);
  CFont::SetOrientation('\x01');
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
  fVar6 = ABS(RectCell.right - RectCell.left);
  fVar5 = (RectCell.top + RectCell.bottom) * 0.5;
  fVar3 = CFont::GetHeight(false);
  pCharacters = CText::Get(&TheText,this->TextLabel);
  CFont::PrintString(RectCell.left + fVar6 * 0.055,fVar5 - fVar3 * 0.5,pCharacters);
  if (((this->m_bIsPercentage != false) || (this->m_bIsTime != false)) ||
     (this->m_bIsNumber != false)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +536]
                       Unresolved local var: GxtChar[256] GxtTempString@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: float fWidthLimit@[???] */
    iVar2 = this->m_nColorType;
    if (iVar2 - 1U < 4) {
      fVar3 = (float)NEON_ucvtf((uint)(this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.
                                      field_0.field_0.alpha);
      fVar3 = fVar3 / 255.0;
      switch(iVar2) {
      case 1:
        CRGBA::CRGBA(aCStack_170,']',0x8e,0xbe,(UInt8)(int)(fVar3 * 255.0));
        Color = SUB84(aCStack_170,0);
        break;
      default:
        CRGBA::CRGBA(aCStack_178,0x9a,0xcc,0x97,(UInt8)(int)(fVar3 * 255.0));
        Color = SUB84(aCStack_178,0);
        break;
      case 3:
        CRGBA::CRGBA(aCStack_180,0xff,'\0','\0',(UInt8)(int)(fVar3 * 255.0));
        Color = SUB84(aCStack_180,0);
      }
      CFont::SetColor((CRGBA)Color);
      iVar2 = this->m_nColorType;
    }
    if (iVar2 == 4) {
      sprintf((char *)aCStack_168,"$~1~%s",pszStat);
    }
    else {
      strcpy((char *)aCStack_168,pszStat);
    }
    AsciiToGxtChar(aCStack_168,aGStack_380);
    fVar3 = CFont::GetStringWidth(aGStack_380,'\x01','\0');
    if (fVar6 * 0.275 < fVar3) {
      CFont::SetScale((float)(float16)ZEXT416((uint)(((fVar6 * 0.275) / fVar3) * fTextScale)));
    }
    CFont::SetOrientation('\x02');
    fVar3 = CFont::GetHeight(false);
    CFont::PrintString(RectCell.right + fVar6 * -0.052,fVar5 + fVar3 * -0.5,aGStack_380);
    CFont::RenderFontBuffer();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x479060` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x479060` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x479060` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x479060` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x47907c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47907c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47907c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x479080` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x479084` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 9 | `0x479084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x479084` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 11 | `0x47908c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 12 | `0x47908c` | **COPY** | `(register, 0x5004, 4)` | `(register, 0x5084, 4)` | Direct copy/assignment of a value |
| 13 | `0x47908c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 14 | `0x4790b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 15 | `0x4790b4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000243, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4790b4` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 17 | `0x4790b8` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 18 | `0x4790b8` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000247, 16)` | P-code operation |
| 19 | `0x4790b8` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5088, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4790b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4790b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4790b8` | **CAST** | `(unique, 0x10000247, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 23 | `0x4790bc` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 24 | `0x4790bc` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5128, 8)` | Direct copy/assignment of a value |
| 25 | `0x4790c0` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 26 | `0x4790c0` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000257, 16)` | P-code operation |
| 27 | `0x4790c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4790c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4790c0` | **CAST** | `(unique, 0x10000257, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 30 | `0x4790c8` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 31 | `0x4790c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4790c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4790d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x4790d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 35 | `0x4790e0` | **FLOAT_ABS** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 36 | `0x4790e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x3d6147ae, 4)` | Floating-point multiplication |
| 37 | `0x4790e8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x4790ec` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 39 | `0x4790f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 40 | `0x4790f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4790f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4790fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x479100` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 44 | `0x479100` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5180, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 45 | `0x479104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000149, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x479104` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x479104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x479104` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x479110` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (re...` | Direct function call |
| 50 | `0x479110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x479110` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x479114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x479114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc9, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x479118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x479118` | **CBRANCH** | `` | `(ram, 0x47912c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x47911c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x47911c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xca, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x479120` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x479120` | **CBRANCH** | `` | `(ram, 0x47912c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x479124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x479124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xcb, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x479128` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x479128` | **CBRANCH** | `` | `(ram, 0x479270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x47912c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x47912c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x479130` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 67 | `0x479138` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 68 | `0x479138` | **CBRANCH** | `` | `(ram, 0x4791d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x479144` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x479144` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x479144` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000191, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x479144` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x479144` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x479144` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x479144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000267, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x479144` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x479154` | **CALLOTHER** | `(unique, 0x1000026f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x479154` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x479154` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| 80 | `0x47915c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 81 | `0x479160` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 82 | `0x479164` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 83 | `0x479168` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 84 | `0x47916c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x47917c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x9a, 1), (const, 0...` | Direct function call |
| 86 | `0x47917c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x47917c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x47917c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x479180` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x479180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x479184` | **BRANCH** | `` | `(ram, 0x4791cc, 1)` | Unconditional jump to target address |
| 92 | `0x479188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 93 | `0x47918c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 94 | `0x479190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4791a0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0...` | Direct function call |
| 96 | `0x4791a0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x4791a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4791a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4791a4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x4791a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4791a8` | **BRANCH** | `` | `(ram, 0x4791cc, 1)` | Unconditional jump to target address |
| 102 | `0x4791ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 103 | `0x4791b0` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 104 | `0x4791b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4791c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 106 | `0x4791c4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x4791c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4791c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4791c8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x4791c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4791cc` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000273, 4)` | Direct function call |
| 112 | `0x4791cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4791cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4791cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4791cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4791cc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4791cc` | **CAST** | `(unique, 0x10000273, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 118 | `0x4791d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x4791d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4791d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 121 | `0x4791d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4791d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4791d4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4791d8` | **CBRANCH** | `` | `(ram, 0x4791f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4791e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4791ec` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000027f, 8), (unique, 0x10000141, 8),...` | Direct function call |
| 127 | `0x4791ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4791ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4791ec` | **COPY** | `(unique, 0x10000141, 8)` | `(const, 0x83de60, 8)` | Direct copy/assignment of a value |
| 130 | `0x4791ec` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x4791f0` | **BRANCH** | `` | `(ram, 0x479200, 1)` | Unconditional jump to target address |
| 132 | `0x4791f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4791fc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000277, 8), (register, 0x4008, 8)` | Direct function call |
| 134 | `0x4791fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4791fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4791fc` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x479200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x479200` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x479200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x479208` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 141 | `0x479208` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x479208` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x479218` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x8, 8), (const, 0x1, 1), (const, 0x0, 1)` | Direct function call |
| 144 | `0x479218` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x479218` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x479224` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3e8ccccd, 4)` | Floating-point multiplication |
| 147 | `0x47922c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 148 | `0x47922c` | **CBRANCH** | `` | `(ram, 0x47923c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x479230` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 150 | `0x479234` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 151 | `0x479234` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000287, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x479234` | **CAST** | `(unique, 0x10000287, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 153 | `0x479238` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 154 | `0x479238` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x1000028b, 16)` | P-code operation |
| 155 | `0x479238` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x479238` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x479238` | **CAST** | `(unique, 0x1000028b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 158 | `0x47923c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x47923c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x479240` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 161 | `0x479240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x479240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x479250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0xbd54fdf4, 4)` | Floating-point multiplication |
| 164 | `0x479250` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 165 | `0x479254` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 166 | `0x479254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x479254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47925c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 169 | `0x47925c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x479268` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 171 | `0x479268` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x479268` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x47926c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 174 | `0x47926c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x47926c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x479270` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 177 | `0x479270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x479270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x479270` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x479270` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 181 | `0x479278` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 182 | `0x47927c` | **CBRANCH** | `` | `(ram, 0x4792a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x47929c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x47929c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 185 | `0x4792a0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 186 | `0x4792a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 187 | `0x4792a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4792a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4792a0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2683 | 2696 | 13 |
| lVar1 | (unique, 0x100000b4, 8) | ? | — | 39 | 554 | 515 |
| pszStat | (register, 0x4008, 8) | ? | — | 249 | 423 | 174 |
| RectCell | (VARIABLE, 0x0, 16) | ? | — | 563 | 566 | 3 |
| pCharacters | (register, 0x4000, 8) | ? | — | 136 | 144 | 8 |
| Color | (register, 0x4000, 4) | ? | — | 2287 | 2720 | 433 |
| Color | (register, 0x4000, 4) | ? | — | 2284 | 2287 | 3 |
| Color | (register, 0x4000, 4) | ? | — | 2285 | 2287 | 2 |
| Color | (register, 0x4000, 4) | ? | — | 2286 | 2287 | 1 |
| fTextScale | (register, 0x5080, 4) | ? | — | 299 | 2713 | 2414 |
| fVar5 | (register, 0x5180, 4) | ? | — | 116 | 328 | 212 |
| local_68 | (register, 0x4040, 8) | ? | — | 40 | 2316 | 2276 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2316 | 2317 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2317 | 2318 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2318 | 2319 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2319 | 2320 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2320 | 2321 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2321 | 2339 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2323 | 2340 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2324 | 2340 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2322 | 2340 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2325 | 2339 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2325 | 2340 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2326 | 2339 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2327 | 2338 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2326 | 2338 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2328 | 2338 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2328 | 2329 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2329 | 2337 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2330 | 2337 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2331 | 2337 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2331 | 2332 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2332 | 2333 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2333 | 2334 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2334 | 2336 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 345 | 2336 | 1991 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2335 | 2335 | 0 |
| in_register_00005088 | (register, 0x5088, 8) | ? | — | 1830 | 1830 | 0 |
| in_register_00005088 | (register, 0x5128, 8) | ? | — | 1830 | 2711 | 881 |
| fVar6 | (register, 0x51a0, 4) | ? | — | 107 | 318 | 211 |
| auVar4 | (register, 0x5000, 16) | ? | — | 1180 | 2717 | 1537 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 161 | 2255 | 2094 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 454 | 2255 | 1801 |
| iVar2 | (register, 0x4040, 4) | ? | — | 225 | 2255 | 2030 |
| in_register_00005084 | (register, 0x5084, 4) | ? | — | 2712 | 2712 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 122 | 133 | 11 |
| fVar3 | (register, 0x5000, 4) | ? | — | 266 | 294 | 28 |
| fVar3 | (register, 0x5000, 4) | ? | — | 321 | 327 | 6 |
| fVar3 | (register, 0x5020, 4) | ? | — | 213 | 486 | 273 |
| fVar3 | (register, 0x5020, 4) | ? | — | 213 | 2719 | 2506 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetInfoFrame * | 1 |
| pszStat | char * | 1 |
| RectCell | /DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4  | 1 |
| fTextScale | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | 0x4791cc | CAST@0x4791cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4791cc | INDIRECT@0x4791cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4791d4 | INDIRECT@0x4791fc, INDIRECT@0x4791ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x479200 | INDIRECT@0x479208 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47923c | INDIRECT@0x479240 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x479270 | INT_EQUAL@0x479278, INDIRECT@0x4792a0 |
| iVar2 | (register, 0x4040, 4) | 0x4791d4 | INT_EQUAL@0x4791d4 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 120

## Decompiler AST

Nodes: 399 | Edges: 398

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x479060 | — |
| block_1 | BlockNode | B1 | 0x47911c | — |
| block_2 | BlockNode | B2 | 0x479124 | — |
| block_3 | BlockNode | B3 | 0x47912c | — |
| block_4 | BlockNode | B4 | 0x47913c | — |
| block_5 | BlockNode | B5 | 0x4791ac | — |
| block_6 | BlockNode | B6 | 0x479164 | — |
| block_7 | BlockNode | B7 | 0x479188 | — |
| block_8 | BlockNode | B8 | 0x4791cc | — |
| block_9 | BlockNode | B9 | 0x4791d4 | — |
| block_10 | BlockNode | B10 | 0x4791f4 | — |
| block_11 | BlockNode | B11 | 0x4791dc | — |
| block_12 | BlockNode | B12 | 0x479200 | — |
| block_13 | BlockNode | B13 | 0x479230 | — |
| block_14 | BlockNode | B14 | 0x47923c | — |
| block_15 | BlockNode | B15 | 0x479270 | — |
| block_16 | BlockNode | B16 | 0x4792a0 | — |
| block_17 | BlockNode | B17 | 0x479280 | — |
| stmt_0 | StmtNode | assignment | 0x479060 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 16), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x479060 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x479060 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x479060 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x47907c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47907c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47907c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | — | — |
| stmt_14 | StmtNode | call | 0x479080 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x479084 | 8 |
| expr_17 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | load | 0x479084 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x479084 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47908c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47908c | 12 |
| expr_25 | ExprNode | (register, 0x5004, 4) (register, 0x5084, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47908c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4790b4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4790b4 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 16) (unique, 0x10000243, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4790b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000243, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4790b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4790b8 | 18 |
| expr_37 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000247, 16) | — | — |
| stmt_38 | StmtNode | assignment | 0x4790b8 | 19 |
| expr_39 | ExprNode | (register, 0x5128, 8) (register, 0x5088, 8), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4790b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4790b8 | 21 |
| expr_43 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x4c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4790b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000247, 16) (register, 0x5000, 16) | — | — |
| stmt_46 | StmtNode | assignment | 0x4790bc | 23 |
| expr_47 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4790bc | 24 |
| expr_49 | ExprNode | (register, 0x5008, 8) (register, 0x5128, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4790c0 | 25 |
| expr_51 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4790c0 | 26 |
| expr_53 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000257, 16) | — | — |
| stmt_54 | StmtNode | assignment | 0x4790c0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4790c0 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4790c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000257, 16) (register, 0x5000, 16) | — | — |
| stmt_60 | StmtNode | call | 0x4790c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4790c8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4790c8 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4790d4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4790d8 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4790e0 | 35 |
| expr_71 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4790e8 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (const, 0x3d6147ae, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4790e8 | 37 |
| expr_75 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4790ec | 38 |
| expr_77 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4790f0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4790f0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4790f0 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x7a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4790fc | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x479100 | 43 |
| expr_87 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x479100 | 44 |
| expr_89 | ExprNode | (register, 0x5160, 4) (register, 0x5180, 4), (unique, 0x190f00, 4) | — | — |
| stmt_90 | StmtNode | call | 0x479104 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000149, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x479104 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x479104 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x479104 | 48 |
| expr_97 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_98 | StmtNode | call | 0x479110 | 49 |
| expr_99 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (regis... | — | — |
| stmt_100 | StmtNode | assignment | 0x479110 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x479110 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | load | 0x479114 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x479114 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x479118 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x479118 | 55 |
| expr_111 | ExprNode | None (ram, 0x47912c, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | load | 0x47911c | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x47911c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xca, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x479120 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x479120 | 59 |
| expr_119 | ExprNode | None (ram, 0x47912c, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x479124 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x479124 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xcb, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x479128 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x479128 | 63 |
| expr_127 | ExprNode | None (ram, 0x479270, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x47912c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x47912c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x479130 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x479138 | 67 |
| expr_135 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x479138 | 68 |
| expr_137 | ExprNode | None (ram, 0x4791d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_138 | StmtNode | load | 0x479144 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x479144 | 70 |
| expr_141 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x479144 | 71 |
| expr_143 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000191, 8), (const, 0x55, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x479144 | 72 |
| expr_145 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x479144 | 73 |
| expr_147 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x479144 | 74 |
| expr_149 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x479144 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000267, 8), (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x479144 | 76 |
| expr_153 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x479154 | 77 |
| expr_155 | ExprNode | (unique, 0x1000026f, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x479154 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x479154 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (unique, 0x1000026f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47915c | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x479160 | 81 |
| expr_163 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x479164 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x479168 | 83 |
| expr_167 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47916c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_170 | StmtNode | call | 0x47917c | 85 |
| expr_171 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x9a, 1), (const, 0xcc... | — | — |
| stmt_172 | StmtNode | assignment | 0x47917c | 86 |
| expr_173 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x47917c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x47917c | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ba, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x479180 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x479180 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x479184 | 91 |
| expr_183 | ExprNode | None (ram, 0x4791cc, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x479188 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47918c | 93 |
| expr_187 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x479190 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_190 | StmtNode | call | 0x4791a0 | 95 |
| expr_191 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0x8e... | — | — |
| stmt_192 | StmtNode | assignment | 0x4791a0 | 96 |
| expr_193 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4791a0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4791a0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4791a4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4791a4 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4791a8 | 101 |
| expr_203 | ExprNode | None (ram, 0x4791cc, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4791ac | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4791b0 | 103 |
| expr_207 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4791b4 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_210 | StmtNode | call | 0x4791c4 | 105 |
| expr_211 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0x0,... | — | — |
| stmt_212 | StmtNode | assignment | 0x4791c4 | 106 |
| expr_213 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4791c4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1de, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4791c4 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1de, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4791c8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4791c8 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_222 | StmtNode | call | 0x4791cc | 111 |
| expr_223 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x10000273, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4791cc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x4791cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4791cc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x4791cc | 115 |
| expr_231 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4791cc | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4791cc | 117 |
| expr_235 | ExprNode | (unique, 0x10000273, 4) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | load | 0x4791d0 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4791d0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4791d4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4791d4 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4791d4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x4791d4 | 123 |
| expr_247 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4791d8 | 124 |
| expr_249 | ExprNode | None (ram, 0x4791f4, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4791e4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_252 | StmtNode | call | 0x4791ec | 126 |
| expr_253 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000027f, 8), (unique, 0x10000141, 8), (r... | — | — |
| stmt_254 | StmtNode | assignment | 0x4791ec | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4791ec | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4791ec | 129 |
| expr_259 | ExprNode | (unique, 0x10000141, 8) (const, 0x83de60, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4791ec | 130 |
| expr_261 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x4791f0 | 131 |
| expr_263 | ExprNode | None (ram, 0x479200, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4791f4 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_266 | StmtNode | call | 0x4791fc | 133 |
| expr_267 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000277, 8), (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4791fc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4791fc | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4791fc | 136 |
| expr_273 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x479200 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x479200 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x479200 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_280 | StmtNode | call | 0x479208 | 140 |
| expr_281 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x479208 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x104, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x479208 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x104, 4) | — | — |
| stmt_286 | StmtNode | call | 0x479218 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x8, 8), (const, 0x1, 1)... | — | — |
| stmt_288 | StmtNode | assignment | 0x479218 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x479218 | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x10a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x479224 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (const, 0x3e8ccccd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47922c | 147 |
| expr_295 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x47922c | 148 |
| expr_297 | ExprNode | None (ram, 0x47923c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x479230 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x479234 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x479234 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 16) (unique, 0x10000287, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x479234 | 152 |
| expr_305 | ExprNode | (unique, 0x10000287, 4) (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | call | 0x479238 | 153 |
| expr_307 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x479238 | 154 |
| expr_309 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x1000028b, 16) | — | — |
| stmt_310 | StmtNode | assignment | 0x479238 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x131, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x479238 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x131, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x479238 | 157 |
| expr_315 | ExprNode | (unique, 0x1000028b, 16) (register, 0x5000, 16) | — | — |
| stmt_316 | StmtNode | assignment | 0x47923c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x47923c | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_320 | StmtNode | call | 0x479240 | 160 |
| expr_321 | ExprNode | None (ram, 0x32f160, 8), (const, 0x2, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x479240 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x479240 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x134, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x479250 | 163 |
| expr_327 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (const, 0xbd54fdf4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x479250 | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_330 | StmtNode | call | 0x479254 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x479254 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x479254 | 167 |
| expr_335 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x141, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47925c | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47925c | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | call | 0x479268 | 170 |
| expr_341 | ExprNode | None (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_342 | StmtNode | assignment | 0x479268 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x479268 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x14e, 4) | — | — |
| stmt_346 | StmtNode | call | 0x47926c | 173 |
| expr_347 | ExprNode | None (ram, 0x330490, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x47926c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x47926c | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x150, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x479270 | 176 |
| expr_353 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | load | 0x479270 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x479270 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x479270 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x479270 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x479278 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x47927c | 182 |
| expr_365 | ExprNode | None (ram, 0x4792a0, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | return | 0x47929c | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x47929c | 184 |
| expr_369 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_370 | StmtNode | call | 0x4792a0 | 185 |
| expr_371 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_372 | StmtNode | return | 0x4792a0 | 186 |
| expr_373 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4792a0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4792a0 | 188 |
| expr_377 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4792a0 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x479060 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0xc, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 16), (const, 0xc, 4) | inferred |
| 1 | 0x479060 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 2 | 0x479060 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 3 | 0x479060 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x47907c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | inferred |
| 5 | 0x47907c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | inferred |
| 6 | 0x47907c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc80, 8) | inferred |
| 7 | 0x479080 | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 8 | 0x479084 | (unique, 0x1000023b, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x1000023b, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 9 | 0x479084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x479084 | (unique, 0xc200, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8) | inferred |
| 11 | 0x47908c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x47908c | (register, 0x5004, 4) = copy((register, 0x5084, 4)) | (register, 0x5004, 4) | (register, 0x5084, 4) | inferred |
| 13 | 0x47908c | (register, 0x5000, 4) = copy((register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4) | inferred |
| 14 | 0x4790b4 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 15 | 0x4790b4 | (register, 0x5000, 16) = int_zext((unique, 0x10000243, 4)) | (register, 0x5000, 16) | (unique, 0x10000243, 4) | inferred |
| 16 | 0x4790b4 | (unique, 0x10000243, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000243, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x4790b8 | (ram, 0x32a390, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | inferred |
| 18 | 0x4790b8 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000247, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000247, 16) | inferred |
| 19 | 0x4790b8 | (register, 0x5128, 8) = indirect((register, 0x5088, 8), (const, 0x4c, 4)) | (register, 0x5128, 8) | (register, 0x5088, 8), (const, 0x4c, 4) | inferred |
| 20 | 0x4790b8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4c, 4) | inferred |
| 21 | 0x4790b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x4c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x4c, 4) | inferred |
| 22 | 0x4790b8 | (unique, 0x10000247, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000247, 16) | (register, 0x5000, 16) | inferred |
| 23 | 0x4790bc | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 24 | 0x4790bc | (register, 0x5008, 8) = copy((register, 0x5128, 8)) | (register, 0x5008, 8) | (register, 0x5128, 8) | inferred |
| 25 | 0x4790c0 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 26 | 0x4790c0 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000257, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000257, 16) | inferred |
| 27 | 0x4790c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | inferred |
| 28 | 0x4790c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51, 4) | inferred |
| 29 | 0x4790c0 | (unique, 0x10000257, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000257, 16) | (register, 0x5000, 16) | inferred |
| 30 | 0x4790c8 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 31 | 0x4790c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | inferred |
| 32 | 0x4790c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x54, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x54, 4) | inferred |
| 33 | 0x4790d4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x4790d8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 35 | 0x4790e0 | (register, 0x51a0, 4) = float_abs((register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x4790e8 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x3d6147ae, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x3d6147ae, 4) | inferred |
| 37 | 0x4790e8 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x4790ec | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 39 | 0x4790f0 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 40 | 0x4790f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7a, 4) | inferred |
| 41 | 0x4790f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x7a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x7a, 4) | inferred |
| 42 | 0x4790fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 43 | 0x479100 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 44 | 0x479100 | (register, 0x5160, 4) = float_sub((register, 0x5180, 4), (unique, 0x190f00, 4)) | (register, 0x5160, 4) | (register, 0x5180, 4), (unique, 0x190f00, 4) | inferred |
| 45 | 0x479104 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000149, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000149, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x479104 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x88, 4) | inferred |
| 47 | 0x479104 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x88, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x88, 4) | inferred |
| 48 | 0x479104 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 49 | 0x479110 | (ram, 0x329bc0, 8)((register, 0x5140, 4), (register, 0x5160, 4), (register, 0x4000, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5140, 4), (register, 0x5160, 4), (... | inferred |
| 50 | 0x479110 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 51 | 0x479110 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x90, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x90, 4) | inferred |
| 52 | 0x479114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x479114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc9, 8) | inferred |
| 54 | 0x479118 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x479118 | if ((unique, 0x31300, 1)) goto (ram, 0x47912c, 1) |  | (ram, 0x47912c, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x47911c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x47911c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xca, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xca, 8) | inferred |
| 58 | 0x479120 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x479120 | if ((unique, 0x31300, 1)) goto (ram, 0x47912c, 1) |  | (ram, 0x47912c, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x479124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x479124 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xcb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xcb, 8) | inferred |
| 62 | 0x479128 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x479128 | if ((unique, 0x31500, 1)) goto (ram, 0x479270, 1) |  | (ram, 0x479270, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x47912c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x47912c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 66 | 0x479130 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 67 | 0x479138 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 68 | 0x479138 | if ((unique, 0x1d00, 1)) goto (ram, 0x4791d4, 1) |  | (ram, 0x4791d4, 1), (unique, 0x1d00, 1) | inferred |
| 69 | 0x479144 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x479144 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x479144 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x55, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000191, 8), (const, 0x55, 8) | inferred |
| 72 | 0x479144 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 73 | 0x479144 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 74 | 0x479144 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 75 | 0x479144 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000267, 8), (const, 0x3, 8) | inferred |
| 76 | 0x479144 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 4)) | (unique, 0x10000267, 8) | (unique, 0x10000223, 8), (const, 0x0, 4) | inferred |
| 77 | 0x479154 | (unique, 0x1000026f, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000026f, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x479154 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 79 | 0x479154 | (register, 0x5020, 4) = cast((unique, 0x1000026f, 4)) | (register, 0x5020, 4) | (unique, 0x1000026f, 4) | inferred |
| 80 | 0x47915c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 81 | 0x479160 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 82 | 0x479164 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 83 | 0x479168 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x47916c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 85 | 0x47917c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x9a, 1), (const, 0xcc, 1), (const, 0x97, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x9a, 1), (const,... | inferred |
| 86 | 0x47917c | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 87 | 0x47917c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | inferred |
| 88 | 0x47917c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ba, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ba, 4) | inferred |
| 89 | 0x479180 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 90 | 0x479180 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 91 | 0x479184 | branch((ram, 0x4791cc, 1)) |  | (ram, 0x4791cc, 1) | inferred |
| 92 | 0x479188 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 93 | 0x47918c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 94 | 0x479190 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 95 | 0x4791a0 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x5d, 1), (const, 0x8e, 1), (const, 0xbe, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const,... | inferred |
| 96 | 0x4791a0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 97 | 0x4791a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f8, 4) | inferred |
| 98 | 0x4791a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f8, 4) | inferred |
| 99 | 0x4791a4 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 100 | 0x4791a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 101 | 0x4791a8 | branch((ram, 0x4791cc, 1)) |  | (ram, 0x4791cc, 1) | inferred |
| 102 | 0x4791ac | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 103 | 0x4791b0 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 104 | 0x4791b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 105 | 0x4791c4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 106 | 0x4791c4 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 107 | 0x4791c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1de, 4) | inferred |
| 108 | 0x4791c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1de, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1de, 4) | inferred |
| 109 | 0x4791c8 | (register, 0x4000, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 110 | 0x4791c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 111 | 0x4791cc | (ram, 0x32b000, 8)((unique, 0x10000273, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000273, 4) | inferred |
| 112 | 0x4791cc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 113 | 0x4791cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c4, 4) | inferred |
| 114 | 0x4791cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 115 | 0x4791cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c4, 4) | inferred |
| 116 | 0x4791cc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 117 | 0x4791cc | (unique, 0x10000273, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000273, 4) | (register, 0x4000, 4) | inferred |
| 118 | 0x4791d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x4791d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 120 | 0x4791d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 121 | 0x4791d4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 122 | 0x4791d4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 123 | 0x4791d4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 124 | 0x4791d8 | if ((register, 0x108, 1)) goto (ram, 0x4791f4, 1) |  | (ram, 0x4791f4, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4791e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 126 | 0x4791ec | (ram, 0x32ef30, 8)((unique, 0x1000027f, 8), (unique, 0x10000141, 8), (register, 0x4008, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000027f, 8), (unique, 0x10000141, 8... | inferred |
| 127 | 0x4791ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | inferred |
| 128 | 0x4791ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf9, 4) | inferred |
| 129 | 0x4791ec | (unique, 0x10000141, 8) = copy((const, 0x83de60, 8)) | (unique, 0x10000141, 8) | (const, 0x83de60, 8) | inferred |
| 130 | 0x4791ec | (unique, 0x1000027f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x4791f0 | branch((ram, 0x479200, 1)) |  | (ram, 0x479200, 1) | inferred |
| 132 | 0x4791f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 133 | 0x4791fc | (ram, 0x32b850, 8)((unique, 0x10000277, 8), (register, 0x4008, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000277, 8), (register, 0x4008, 8) | inferred |
| 134 | 0x4791fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | inferred |
| 135 | 0x4791fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a7, 4) | inferred |
| 136 | 0x4791fc | (unique, 0x10000277, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x479200 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 138 | 0x479200 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 139 | 0x479200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 140 | 0x479208 | (ram, 0x325eb0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 141 | 0x479208 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x104, 4) | inferred |
| 142 | 0x479208 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x104, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x104, 4) | inferred |
| 143 | 0x479218 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x8, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x8, 8), (const, 0x1, 1), (const, 0x... | inferred |
| 144 | 0x479218 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10a, 4) | inferred |
| 145 | 0x479218 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x10a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x10a, 4) | inferred |
| 146 | 0x479224 | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0x3e8ccccd, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x3e8ccccd, 4) | inferred |
| 147 | 0x47922c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x47922c | if ((unique, 0x2b00, 1)) goto (ram, 0x47923c, 1) |  | (ram, 0x47923c, 1), (unique, 0x2b00, 1) | inferred |
| 149 | 0x479230 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x479234 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x479234 | (register, 0x5000, 16) = int_zext((unique, 0x10000287, 4)) | (register, 0x5000, 16) | (unique, 0x10000287, 4) | inferred |
| 152 | 0x479234 | (unique, 0x10000287, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000287, 4) | (register, 0x5000, 4) | inferred |
| 153 | 0x479238 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 154 | 0x479238 | (VARIABLE, 0x10, 4) = float2float((unique, 0x1000028b, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x1000028b, 16) | inferred |
| 155 | 0x479238 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x131, 4) | inferred |
| 156 | 0x479238 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x131, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x131, 4) | inferred |
| 157 | 0x479238 | (unique, 0x1000028b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000028b, 16) | (register, 0x5000, 16) | inferred |
| 158 | 0x47923c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 159 | 0x47923c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 160 | 0x479240 | (ram, 0x32f160, 8)((const, 0x2, 1)) |  | (ram, 0x32f160, 8), (const, 0x2, 1) | inferred |
| 161 | 0x479240 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 162 | 0x479240 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x134, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x134, 4) | inferred |
| 163 | 0x479250 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0xbd54fdf4, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0xbd54fdf4, 4) | inferred |
| 164 | 0x479250 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 165 | 0x479254 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 166 | 0x479254 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 167 | 0x479254 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x141, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x141, 4) | inferred |
| 168 | 0x47925c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 169 | 0x47925c | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x479268 | (ram, 0x329bc0, 8)((register, 0x5100, 4), (register, 0x5020, 4), (register, 0x8, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (... | inferred |
| 171 | 0x479268 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14e, 4) | inferred |
| 172 | 0x479268 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14e, 4) | inferred |
| 173 | 0x47926c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 174 | 0x47926c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x150, 4) | inferred |
| 175 | 0x47926c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x150, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x150, 4) | inferred |
| 176 | 0x479270 | (unique, 0x1000029b, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x1000029b, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 177 | 0x479270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x479270 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 179 | 0x479270 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 180 | 0x479270 | (unique, 0xc200, 8) = cast((unique, 0x1000029b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8) | inferred |
| 181 | 0x479278 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 182 | 0x47927c | if ((register, 0x108, 1)) goto (ram, 0x4792a0, 1) |  | (ram, 0x4792a0, 1), (register, 0x108, 1) | inferred |
| 183 | 0x47929c | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x47929c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 185 | 0x4792a0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 186 | 0x4792a0 | return  |  | (const, 0x1, 4) | inferred |
| 187 | 0x4792a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19b, 4) | inferred |
| 188 | 0x4792a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19b, 4) | inferred |
| 189 | 0x4792a0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x479060\n0x479118"]
    BB1["Block 1\n0x47911c\n0x479120"]
    BB2["Block 2\n0x479124\n0x479128"]
    BB3["Block 3\n0x47912c\n0x479138"]
    BB4["Block 4\n0x47913c\n0x479160"]
    BB5["Block 5\n0x4791ac\n0x4791c8"]
    BB6["Block 6\n0x479164\n0x479184"]
    BB7["Block 7\n0x479188\n0x4791a8"]
    BB8["Block 8\n0x4791cc\n0x4791d0"]
    BB9["Block 9\n0x4791d4\n0x4791d8"]
    BB10["Block 10\n0x4791f4\n0x4791fc"]
    BB11["Block 11\n0x4791dc\n0x4791f0"]
    BB12["Block 12\n0x479200\n0x47922c"]
    BB13["Block 13\n0x479230\n0x479238"]
    BB14["Block 14\n0x47923c\n0x47926c"]
    BB15["Block 15\n0x479270\n0x47927c"]
    BB16["Block 16\n0x4792a0\n0x4792a0"]
    BB17["Block 17\n0x479280\n0x47929c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x479060 | 0x479118 | 0 | 2 |
| 1 | 0x47911c | 0x479120 | 1 | 2 |
| 2 | 0x479124 | 0x479128 | 1 | 2 |
| 3 | 0x47912c | 0x479138 | 3 | 2 |
| 4 | 0x47913c | 0x479160 | 1 | 3 |
| 5 | 0x4791ac | 0x4791c8 | 1 | 1 |
| 6 | 0x479164 | 0x479184 | 1 | 1 |
| 7 | 0x479188 | 0x4791a8 | 1 | 1 |
| 8 | 0x4791cc | 0x4791d0 | 3 | 1 |
| 9 | 0x4791d4 | 0x4791d8 | 2 | 2 |
| 10 | 0x4791f4 | 0x4791fc | 1 | 1 |
| 11 | 0x4791dc | 0x4791f0 | 1 | 1 |
| 12 | 0x479200 | 0x47922c | 2 | 2 |
| 13 | 0x479230 | 0x479238 | 1 | 1 |
| 14 | 0x47923c | 0x47926c | 2 | 1 |
| 15 | 0x479270 | 0x47927c | 2 | 2 |
| 16 | 0x4792a0 | 0x4792a0 | 1 | 0 |
| 17 | 0x479280 | 0x47929c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x479060\n0x47911b"]
    BB1["Block 1\n0x47911c\n0x479123"]
    BB2["Block 2\n0x479124\n0x47912b"]
    BB3["Block 3\n0x47912c\n0x47913b"]
    BB4["Block 4\n0x47913c\n0x47915f"]
    BB5["Block 5\n0x479160\n0x479163"]
    BB6["Block 6\n0x479164\n0x479187"]
    BB7["Block 7\n0x479188\n0x4791ab"]
    BB8["Block 8\n0x4791ac\n0x4791cb"]
    BB9["Block 9\n0x4791cc\n0x4791d3"]
    BB10["Block 10\n0x4791d4\n0x4791db"]
    BB11["Block 11\n0x4791dc\n0x4791eb"]
    BB12["Block 12\n0x4791ec\n0x4791f3"]
    BB13["Block 13\n0x4791f4\n0x4791ff"]
    BB14["Block 14\n0x479200\n0x47922f"]
    BB15["Block 15\n0x479230\n0x47923b"]
    BB16["Block 16\n0x47923c\n0x47926f"]
    BB17["Block 17\n0x479270\n0x47927f"]
    BB18["Block 18\n0x479280\n0x47929f"]
    BB19["Block 19\n0x4792a0\n0x4792a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB7
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x479060 | 0x47911b | 47 |
| 1 | 0x47911c | 0x479123 | 2 |
| 2 | 0x479124 | 0x47912b | 2 |
| 3 | 0x47912c | 0x47913b | 4 |
| 4 | 0x47913c | 0x47915f | 9 |
| 5 | 0x479160 | 0x479163 | 1 |
| 6 | 0x479164 | 0x479187 | 9 |
| 7 | 0x479188 | 0x4791ab | 9 |
| 8 | 0x4791ac | 0x4791cb | 8 |
| 9 | 0x4791cc | 0x4791d3 | 2 |
| 10 | 0x4791d4 | 0x4791db | 2 |
| 11 | 0x4791dc | 0x4791eb | 4 |
| 12 | 0x4791ec | 0x4791f3 | 2 |
| 13 | 0x4791f4 | 0x4791ff | 3 |
| 14 | 0x479200 | 0x47922f | 12 |
| 15 | 0x479230 | 0x47923b | 3 |
| 16 | 0x47923c | 0x47926f | 13 |
| 17 | 0x479270 | 0x47927f | 4 |
| 18 | 0x479280 | 0x47929f | 8 |
| 19 | 0x4792a0 | 0x4792a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 3 | 0..2 | 7, 6, 5 | out_edges=3 |
| jump_table_candidate | 4 | 0x479160 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetInfoFrame * |
| parameter | pszStat | char * |
| parameter | RectCell | /DWARF/Rect.h/CRect pack() Structure ... |
| parameter | fTextScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RenderRowText["RenderRowText"]
    Draw_caller["Draw"]
    Draw_caller --> RenderRowText
    None_callee[""]
    RenderRowText -->|"call"| None_callee
    SetWrapx_callee["SetWrapx"]
    RenderRowText -->|"call"| SetWrapx_callee
    SetScale_callee["SetScale"]
    RenderRowText -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    RenderRowText -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    RenderRowText -->|"call"| GetHeight_callee
    Get_callee["Get"]
    RenderRowText -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    RenderRowText -->|"call"| PrintString_callee
    None_callee[""]
    RenderRowText -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    RenderRowText -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    RenderRowText -->|"call"| SetColor_callee
    sprintf_callee["sprintf"]
    RenderRowText -->|"call"| sprintf_callee
    strcpy_callee["strcpy"]
    RenderRowText -->|"call"| strcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    RenderRowText -->|"call"| AsciiToGxtChar_callee
    GetStringWidth_callee["GetStringWidth"]
    RenderRowText -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    RenderRowText -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    RenderRowText -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    RenderRowText -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    RenderRowText -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    RenderRowText -->|"call"| RenderFontBuffer_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RenderRowText -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x479080` | No | No |  |
| `SetWrapx` | `CFont` | `0x32a390` | `0x4790b8` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x4790c0` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x4790c8` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x4790f0` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x479104` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x479110` | No | Yes | PrintString |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x479154` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47917c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4791a0` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4791c4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x4791cc` | No | Yes | SetColor |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4791ec` | No | Yes | sprintf |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4791fc` | No | Yes | strcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x479208` | No | Yes | AsciiToGxtChar |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x479218` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x479238` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x479240` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x479254` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x479268` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47926c` | No | Yes | RenderFontBuffer |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4792a0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f960` | — | — | INDIRECTION | No | Yes |
| `0x8aba78` | — | — | DATA | No | Yes |
| `0x478ff0` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | WRITE | Yes | Yes |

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
