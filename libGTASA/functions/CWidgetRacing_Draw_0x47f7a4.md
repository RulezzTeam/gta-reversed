# Function: `Draw`

> **Qualified Name:** `CWidgetRacing::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47f7a4` |
| **Signature** | `void Draw(CWidgetRacing * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRacing` |
| **Class** | `CWidgetRacing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 239 |
| **Body Range** | `0x47f7a4` .. `0x47fb5f` |

## Function Metadata

**Comment:**

WidgetRacing.cpp:42
DWARF DIE: 3b001c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRacing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47f7a4
 * Qualified namespace: CWidgetRacing
 * Class / struct (namespace): CWidgetRacing
 * Signature: void Draw(CWidgetRacing * this)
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
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: RenderRowText @ 0x47fb60 | CWidgetRacing
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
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
 * TYPE: int | int
 * TYPE: CWidgetRacing * | CWidgetRacing
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRacing": ignoring overlapping field "m_nPlace" */
/* WidgetRacing.cpp:42
   DWARF DIE: 3b001c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRacing * this) */

void __thiscall CWidgetRacing::Draw(CWidgetRacing *this)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  GxtChar *pGVar5;
  char *pszTitle;
  UInt8 alpha;
  UInt8 alpha_00;
  int iVar6;
  int iVar7;
  float fVar8;
  float fTextScale;
  float fVar9;
  float fVar10;
  float fVar11;
  CRect RectCell;
  CRGBA aCStack_1c0 [2];
  CRGBA aCStack_1b8 [2];
  CRGBA aCStack_1b0 [2];
  CRect local_1a8;
  CRGBA aCStack_198 [2];
  CRGBA aCStack_190 [2];
  CRGBA aCStack_188 [64];
  long local_88;
  CWidgetRacing *this_00;
  
                    /* Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: int nCells@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: float fTop@[???] */
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  bVar2 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar2 != 0) {
                    /* Begin: inline float Height(CRect * this) */
    iVar1 = this->m_nMaxLaps;
    fVar9 = (ABS((this->super_CWidget).m_RectScreen.top - (this->super_CWidget).m_RectScreen.bottom)
            + -2.0) / 3.0;
    iVar6 = 2;
    if (iVar1 != 0) {
      iVar6 = 3;
    }
    fVar11 = (float)bVar2 / 255.0;
    CFont::SetBackground('\0','\0');
    CFont::SetProportional('\x01');
    CFont::SetFontStyle('\x02');
    CFont::SetOrientation('\x01');
    CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
    CFont::SetEdge('\0');
    alpha = (UInt8)(int)(fVar11 * 255.0);
    CRGBA::CRGBA(aCStack_190,0xff,0xff,0xff,alpha);
    CFont::SetColor((RwRGBA)SUB84(aCStack_190,0));
    CRGBA::CRGBA(aCStack_198,'\0','\0','\0',alpha);
    CFont::SetDropColor((RwRGBA)SUB84(aCStack_198,0));
    CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
    fTextScale = fVar9 * 0.0325;
    CFont::SetScale((float)(float16)ZEXT416((uint)fTextScale));
                    /* Begin: inline float Width(CRect * this) */
    fVar10 = ABS((this->super_CWidget).m_RectScreen.right - (this->super_CWidget).m_RectScreen.left)
             * 0.6125;
    pGVar5 = CText::Get(&TheText,"RAC_PTN");
    fVar8 = CFont::GetStringWidth(pGVar5,'\x01','\0');
    if (fVar10 < fVar8) {
      fTextScale = fTextScale * (fVar10 / fVar8);
      CFont::SetScale((float)(float16)ZEXT416((uint)fTextScale));
    }
    pGVar5 = CText::Get(&TheText,"RAC_LAP");
    fVar8 = CFont::GetStringWidth(pGVar5,'\x01','\0');
    if (fVar10 < fVar8) {
      fTextScale = fTextScale * (fVar10 / fVar8);
      CFont::SetScale((float)(float16)ZEXT416((uint)fTextScale));
    }
    pGVar5 = CText::Get(&TheText,"RAC_TIM");
    fVar8 = CFont::GetStringWidth(pGVar5,'\x01','\0');
    if (fVar10 < fVar8) {
      fTextScale = fTextScale * (fVar10 / fVar8);
      CFont::SetScale((float)(float16)ZEXT416((uint)fTextScale));
    }
    fVar8 = (this->super_CWidget).m_RectScreen.bottom;
    iVar7 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +72]
                       Unresolved local var: CRect RectCell@[???] */
      local_1a8.left = (this->super_CWidget).m_RectScreen.left;
      local_1a8.right = (this->super_CWidget).m_RectScreen.right;
      local_1a8.top = fVar9 + fVar8;
      alpha_00 = (UInt8)(int)(fVar11 * 128.0);
      local_1a8.bottom = fVar8;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_188,'\0','\0','\0',alpha_00);
      CRGBA::CRGBA(aCStack_1b0,'\0','\0','\0',alpha_00);
      CRGBA::CRGBA(aCStack_1b8,'\0','\0','\0',alpha);
      CRGBA::CRGBA(aCStack_1c0,'\0','\0','\0',alpha);
      CSprite2d::DrawRect(&local_1a8,aCStack_188,aCStack_1b0,aCStack_1b8,aCStack_1c0);
      if (iVar1 == 0) {
        if (iVar7 == 1) goto LAB_0047fac4;
LAB_0047fa9c:
        if (iVar7 == 0) {
          uVar4 = sprintf((char *)aCStack_188,"~f~%d~w~/%d",
                          *(int *)&(this->super_CWidget).field_0xa4,this->m_nOpponents);
          this_00 = (CWidgetRacing *)(ulong)uVar4;
          pszTitle = "RAC_PTN";
          goto LAB_0047fb08;
        }
      }
      else {
        if (iVar7 == 2) {
LAB_0047fac4:
          uVar4 = sprintf((char *)aCStack_188,"%d:%.2d",this->m_nTimeInSeconds / 0x3c,
                          this->m_nTimeInSeconds % 0x3c);
          this_00 = (CWidgetRacing *)(ulong)uVar4;
          pszTitle = "RAC_TIM";
        }
        else {
          if (iVar7 != 1) goto LAB_0047fa9c;
          uVar4 = sprintf((char *)aCStack_188,"~f~%d~w~/%d",this->m_nCurrentLap,this->m_nMaxLaps);
          this_00 = (CWidgetRacing *)(ulong)uVar4;
          pszTitle = "RAC_LAP";
        }
LAB_0047fb08:
        RectCell.top = local_1a8.top;
        RectCell.left = local_1a8.left;
        RectCell.bottom = local_1a8.bottom;
        RectCell.right = local_1a8.right;
        RenderRowText(this_00,pszTitle,RectCell,(char *)aCStack_188,fTextScale);
      }
      iVar7 = iVar7 + 1;
      fVar8 = fVar9 + 1.0 + fVar8;
    } while (iVar7 < iVar6);
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47f7cc` | **CALLOTHER** | `(unique, 0x10000117, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47f7d4` | **INT_ADD** | `(unique, 0x10000467, 8)` | `(unique, 0x10000117, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47f7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47f7d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000467, 8)` | Type cast without changing bit representation |
| 4 | `0x47f7e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x47f7e0` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47f7e0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000229, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47f7e0` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47f7e0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47f7e0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47f7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47f7e0` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x47f7e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x47f7e4` | **CBRANCH** | `` | `(ram, 0x47fb20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47f7e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x47f7e8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47f7e8` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000239, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x47f7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x47f7ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x47f7ec` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47f7ec` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000249, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47f7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47f7f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x47f7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47f7fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x47f804` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 26 | `0x47f808` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 27 | `0x47f814` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 28 | `0x47f818` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100001ce, 4)` | P-code operation |
| 29 | `0x47f818` | **INT_ZEXT** | `(unique, 0x100001ce, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x47f81c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x47f828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x47f828` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 33 | `0x47f828` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x47f828` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 35 | `0x47f82c` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 36 | `0x47f830` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 37 | `0x47f830` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47f830` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47f838` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 40 | `0x47f838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x47f838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x47f840` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 43 | `0x47f840` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x47f840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x47f848` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 46 | `0x47f848` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47f848` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x47f84c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 49 | `0x47f850` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 50 | `0x47f850` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000477, 16)` | P-code operation |
| 51 | `0x47f850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47f850` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47f850` | **CAST** | `(unique, 0x10000477, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 54 | `0x47f858` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 55 | `0x47f858` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47f858` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47f85c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 58 | `0x47f860` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 59 | `0x47f864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x47f878` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 61 | `0x47f878` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x47f878` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47f878` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47f87c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x47f880` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 66 | `0x47f880` | **SUBPIECE** | `(unique, 0x10000487, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x47f880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x47f880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47f880` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| 70 | `0x47f884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x47f898` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 72 | `0x47f898` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47f898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47f89c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47f8a0` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 76 | `0x47f8a0` | **SUBPIECE** | `(unique, 0x1000048b, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x47f8a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47f8a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47f8a0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| 80 | `0x47f8b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 81 | `0x47f8b0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000048f, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x47f8b0` | **CAST** | `(unique, 0x1000048f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 83 | `0x47f8b4` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 84 | `0x47f8b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000493, 16)` | P-code operation |
| 85 | `0x47f8b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x47f8b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x47f8b4` | **CAST** | `(unique, 0x10000493, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 88 | `0x47f8c0` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5120, 4), (const, 0x3d051eb8, 4)` | Floating-point multiplication |
| 89 | `0x47f8c4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004a3, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x47f8c4` | **CAST** | `(unique, 0x100004a3, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 91 | `0x47f8c8` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 92 | `0x47f8c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100004a7, 16)` | P-code operation |
| 93 | `0x47f8c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x47f8c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47f8c8` | **CAST** | `(unique, 0x100004a7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 96 | `0x47f8cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x47f8cc` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x47f8cc` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000281, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x47f8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x47f8d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 101 | `0x47f8d0` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x47f8d0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x47f8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x47f8e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 105 | `0x47f8ec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 106 | `0x47f8f4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f1ccccd, 4)` | Floating-point multiplication |
| 107 | `0x47f8f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000211, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 108 | `0x47f8f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47f8f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47f8f8` | **COPY** | `(unique, 0x100001e9, 8)` | `(const, 0x83e234, 8)` | Direct copy/assignment of a value |
| 111 | `0x47f8f8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x47f904` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 113 | `0x47f904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47f904` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47f90c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 116 | `0x47f90c` | **CBRANCH** | `` | `(ram, 0x47f920, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x47f910` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 118 | `0x47f914` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 119 | `0x47f918` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004b7, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x47f918` | **CAST** | `(unique, 0x100004b7, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 121 | `0x47f91c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 122 | `0x47f91c` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100004bb, 16)` | P-code operation |
| 123 | `0x47f91c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47f91c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47f91c` | **CAST** | `(unique, 0x100004bb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 126 | `0x47f920` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x47f920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x47f920` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x47f930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000219, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 130 | `0x47f930` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x47f930` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x47f930` | **COPY** | `(unique, 0x100001f1, 8)` | `(const, 0x83e23c, 8)` | Direct copy/assignment of a value |
| 133 | `0x47f930` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x47f93c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 135 | `0x47f93c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47f93c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47f944` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 138 | `0x47f944` | **CBRANCH** | `` | `(ram, 0x47f958, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x47f948` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 140 | `0x47f94c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 141 | `0x47f950` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004cb, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x47f950` | **CAST** | `(unique, 0x100004cb, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 143 | `0x47f954` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 144 | `0x47f954` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100004cf, 16)` | P-code operation |
| 145 | `0x47f954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47f954` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x47f954` | **CAST** | `(unique, 0x100004cf, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 148 | `0x47f958` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x47f958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x47f958` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x47f968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000221, 8), (unique, 0x100001f9, 8)` | Direct function call |
| 152 | `0x47f968` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x47f968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x47f968` | **COPY** | `(unique, 0x100001f9, 8)` | `(const, 0x83e244, 8)` | Direct copy/assignment of a value |
| 155 | `0x47f968` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x47f974` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 157 | `0x47f974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47f974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x47f97c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 160 | `0x47f97c` | **CBRANCH** | `` | `(ram, 0x47f990, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x47f980` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 162 | `0x47f984` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 163 | `0x47f988` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100004df, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x47f988` | **CAST** | `(unique, 0x100004df, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 165 | `0x47f98c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 166 | `0x47f98c` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x100004e3, 16)` | P-code operation |
| 167 | `0x47f98c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x47f98c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x47f98c` | **CAST** | `(unique, 0x100004e3, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 170 | `0x47f990` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x47f990` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x47f990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x47f990` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x47f990` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x47f990` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x100002a9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x47f990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47f9a8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x47f9ac` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5160, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 179 | `0x47f9ac` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 180 | `0x47f9b8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 181 | `0x47f9c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e234, 8)` | Direct copy/assignment of a value |
| 182 | `0x47f9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 183 | `0x47f9c4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x47f9c4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x47f9c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x47f9c4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x47f9c4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x47f9c4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x47f9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x47f9c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x47f9c8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x47f9c8` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x100002d1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x47f9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x47f9cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point addition |
| 195 | `0x47f9d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x47f9f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 197 | `0x47f9f4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x47f9f4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x48f00, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x47f9f4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(register, 0x5000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x47f9f4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x48f00, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x47f9f4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000463, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x47f9f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x47f9f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x47f9f4` | **COPY** | `(unique, 0x10000463, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 205 | `0x47f9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x47fa0c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 207 | `0x47fa0c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x47fa0c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x47fa0c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x47fa0c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x47fa0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x47fa0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x47fa10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x47fa24` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 215 | `0x47fa24` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x47fa24` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x47fa24` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x47fa24` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x47fa24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x47fa24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x47fa28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x47fa3c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 223 | `0x47fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x47fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x47fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x47fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x47fa3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x47fa3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x47fa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x47fa44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x47fa48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x47fa4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x47fa50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47fa54` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 235 | `0x47fa54` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x47fa54` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47fa54` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x47fa54` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x47fa54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x47fa54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x47fa58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x47fa58` | **CBRANCH** | `` | `(ram, 0x47fa94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 243 | `0x47fa5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 244 | `0x47fa60` | **CBRANCH** | `` | `(ram, 0x47fac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x47fa64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 246 | `0x47fa68` | **CBRANCH** | `` | `(ram, 0x47fa9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x47fa6c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 248 | `0x47fa6c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 249 | `0x47fa6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x47fa6c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x47fa70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x47fa78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x1000051b, 8), (unique, 0x10000201, 8),...` | Direct function call |
| 253 | `0x47fa78` | **INT_ZEXT** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x47fa78` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x47fa78` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x47fa78` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x47fa78` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x47fa78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x47fa78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x47fa78` | **COPY** | `(unique, 0x10000201, 8)` | `(const, 0x83e24c, 8)` | Direct copy/assignment of a value |
| 261 | `0x47fa78` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 262 | `0x47fa78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 263 | `0x47fa8c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e23c, 8)` | Direct copy/assignment of a value |
| 264 | `0x47fa90` | **BRANCH** | `` | `(ram, 0x47fb08, 1)` | Unconditional jump to target address |
| 265 | `0x47fa90` | **COPY** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 266 | `0x47fa94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 267 | `0x47fa98` | **CBRANCH** | `` | `(ram, 0x47fac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x47fa9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 269 | `0x47fa9c` | **CBRANCH** | `` | `(ram, 0x47fb10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 270 | `0x47faa0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 271 | `0x47faa0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 272 | `0x47faa0` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x47faa0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x47faa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000341, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x47faa0` | **CAST** | `(unique, 0x10000503, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 276 | `0x47faa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x47faac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x1000050b, 8), (unique, 0x10000209, 8),...` | Direct function call |
| 278 | `0x47faac` | **INT_ZEXT** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x47faac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x47faac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x47faac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x47faac` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x47faac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x47faac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x47faac` | **COPY** | `(unique, 0x10000209, 8)` | `(const, 0x83e24c, 8)` | Direct copy/assignment of a value |
| 286 | `0x47faac` | **CAST** | `(unique, 0x1000050b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 287 | `0x47faac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 288 | `0x47fac0` | **BRANCH** | `` | `(ram, 0x47fb08, 1)` | Unconditional jump to target address |
| 289 | `0x47fac0` | **COPY** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 290 | `0x47fac4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x47fac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x47fad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x47fae0` | **INT_SDIV** | `(unique, 0x100001c1, 4)` | `(unique, 0x4cd00, 4), (const, 0x3c, 4)` | Signed integer division |
| 294 | `0x47faec` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x4cd00, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 295 | `0x47faf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x100004f3, 8), (unique, 0x100001e1, 8),...` | Direct function call |
| 296 | `0x47faf4` | **INT_ZEXT** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 297 | `0x47faf4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x47faf4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x47faf4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x47faf4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x47faf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x47faf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x47faf4` | **COPY** | `(unique, 0x100001e1, 8)` | `(const, 0x83de58, 8)` | Direct copy/assignment of a value |
| 304 | `0x47faf4` | **CAST** | `(unique, 0x100004f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x47faf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004fb, 8)` | Type cast without changing bit representation |
| 306 | `0x47fb04` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83e244, 8)` | Direct copy/assignment of a value |
| 307 | `0x47fb08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x47fb08` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000453, 8), (unique, 0x1000045b, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x47fb08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x47fb08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x47fb08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x47fb08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x47fb08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x47fb08` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x47fb08` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x47fb0c` | **CALL** | `` | `(ram, 0x47fb60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 317 | `0x47fb0c` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(VARIABLE, 0x30, 8), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 318 | `0x47fb0c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 319 | `0x47fb0c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 320 | `0x47fb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x47fb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x47fb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x47fb0c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x47fb0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x47fb0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x47fb0c` | **COPY** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffe64, 4)` | Direct copy/assignment of a value |
| 327 | `0x47fb0c` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffe60, 4)` | Direct copy/assignment of a value |
| 328 | `0x47fb0c` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe5c, 4)` | Direct copy/assignment of a value |
| 329 | `0x47fb0c` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe58, 4)` | Direct copy/assignment of a value |
| 330 | `0x47fb0c` | **CAST** | `(unique, 0x1000052b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 331 | `0x47fb10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 332 | `0x47fb10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x47fb10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x47fb10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x47fb10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x47fb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x47fb10` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x47fb18` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point addition |
| 339 | `0x47fb1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x34700, 4)` | Signed integer less-than (<) |
| 340 | `0x47fb1c` | **CBRANCH** | `` | `(ram, 0x47f9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 341 | `0x47fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x47fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x47fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x47fb20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x47fb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x47fb20` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x47fb24` | **INT_ADD** | `(unique, 0x10000533, 8)` | `(unique, 0x10000117, 8), (const, 0x28, 8)` | Integer addition |
| 348 | `0x47fb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x47fb24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000533, 8)` | Type cast without changing bit representation |
| 350 | `0x47fb2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)` | Integer equality comparison (==) |
| 351 | `0x47fb30` | **CBRANCH** | `` | `(ram, 0x47fb5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x47fb58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 353 | `0x47fb58` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 354 | `0x47fb5c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 355 | `0x47fb5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 356 | `0x47fb5c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x47fb5c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x47fb5c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x47fb5c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x47fb5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x47fb5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x47fb5c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5140, 4) | ? | — | 306 | 429 | 123 |
| fVar11 | (register, 0x5160, 4) | ? | — | 145 | 462 | 317 |
| fTextScale | (register, 0x5100, 4) | ? | — | 705 | 3714 | 3009 |
| fTextScale | (register, 0x5100, 4) | ? | — | 434 | 3719 | 3285 |
| fTextScale | (register, 0x5100, 4) | ? | — | 434 | 4721 | 4287 |
| fTextScale | (register, 0x5100, 4) | ? | — | 386 | 3725 | 3339 |
| fTextScale | (register, 0x5100, 4) | ? | — | 386 | 4719 | 4333 |
| fTextScale | (register, 0x5100, 4) | ? | — | 256 | 4715 | 4459 |
| fTextScale | (register, 0x5100, 4) | ? | — | 338 | 4717 | 4379 |
| fVar9 | (register, 0x5120, 4) | ? | — | 114 | 504 | 390 |
| local_1a8 | (unique, 0x48f00, 4) | ? | — | 499 | 3785 | 3286 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3797 | 3797 | 0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3785 | 3786 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3786 | 3787 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3787 | 3788 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3788 | 3789 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3789 | 3796 | 7 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3792 | 3795 | 3 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3791 | 3795 | 4 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3790 | 3795 | 5 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3793 | 4704 | 911 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3793 | 3796 | 3 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3796 | 3797 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3794 | 3797 | 3 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 3794 | 3794 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 79 | 618 | 539 |
| this | (register, 0x4000, 8) | ? | — | 4630 | 4669 | 39 |
| local_88 | (register, 0x4040, 8) | ? | — | 56 | 3949 | 3893 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3916 | 3917 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3917 | 3918 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3918 | 3919 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3919 | 3920 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3920 | 3921 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3921 | 3922 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3922 | 3923 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3923 | 3924 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3924 | 3925 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3925 | 3926 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3926 | 3927 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3927 | 3928 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3928 | 3929 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3929 | 3953 | 24 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3930 | 3953 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3931 | 3953 | 22 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3931 | 3932 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3932 | 3952 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3933 | 3952 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3934 | 3952 | 18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3934 | 3935 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3935 | 3951 | 16 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3936 | 3951 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3950 | 3951 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3937 | 3950 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3937 | 3938 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3938 | 3939 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3939 | 3940 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3940 | 3941 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3941 | 3948 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3944 | 3947 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3943 | 3947 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3942 | 3947 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3945 | 3947 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3945 | 3948 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3948 | 3950 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 739 | 3949 | 3210 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 3946 | 3946 | 0 |
| uVar4 | (register, 0x4000, 4) | ? | — | 908 | 1558 | 650 |
| uVar4 | (register, 0x4000, 4) | ? | — | 834 | 1556 | 722 |
| uVar4 | (register, 0x4000, 4) | ? | — | 660 | 1554 | 894 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 312 | 317 | 5 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 360 | 365 | 5 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 408 | 413 | 5 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 62 | 4565 | 4503 |
| lVar3 | (unique, 0x10000117, 8) | ? | — | 55 | 1017 | 962 |
| alpha | (register, 0x4020, 1) | ? | — | 198 | 1740 | 1542 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 532 | 1742 | 1210 |
| this_00 | (register, 0x4000, 8) | ? | — | 705 | 1587 | 882 |
| this_00 | (register, 0x4000, 8) | ? | — | 1587 | 4729 | 3142 |
| this_00 | (register, 0x4000, 8) | ? | — | 1587 | 4727 | 3140 |
| this_00 | (register, 0x4000, 8) | ? | — | 1587 | 4724 | 3137 |
| pszTitle | (unique, 0x10000453, 8) | ? | — | 1635 | 4705 | 3070 |
| pszTitle | (unique, 0x1000045b, 8) | ? | — | 1635 | 4706 | 3071 |
| pszTitle | (register, 0x4008, 8) | ? | — | 705 | 1635 | 930 |
| pszTitle | (register, 0x4008, 8) | ? | — | 940 | 1635 | 695 |
| fVar8 | (register, 0x5000, 4) | ? | — | 317 | 333 | 16 |
| fVar8 | (register, 0x5000, 4) | ? | — | 365 | 381 | 16 |
| fVar8 | (register, 0x5000, 4) | ? | — | 413 | 429 | 16 |
| fVar8 | (register, 0x5140, 4) | ? | — | 504 | 4707 | 4203 |
| fVar8 | (register, 0x5140, 4) | ? | — | 445 | 3646 | 3201 |
| fVar8 | (register, 0x5140, 4) | ? | — | 722 | 3646 | 2924 |
| RectCell | (VARIABLE, 0x0, 16) | ? | — | 705 | 1030 | 325 |
| iVar6 | (unique, 0x34700, 4) | ? | — | 727 | 1112 | 385 |
| iVar6 | (unique, 0x34700, 4) | ? | — | 143 | 1112 | 969 |
| iVar6 | (register, 0x4048, 4) | ? | — | 1112 | 1827 | 715 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 709 | 3655 | 2946 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 625 | 3655 | 3030 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 3654 | 3655 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRacing * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fTextScale | (register, 0x5100, 4) | 0x47f990 | CALL@0x47fb0c |
| fTextScale | (register, 0x5100, 4) | 0x47f958 | FLOAT_MULT@0x47f984, MULTIEQUAL@0x47f990 |
| fTextScale | (register, 0x5100, 4) | 0x47f920 | FLOAT_MULT@0x47f94c, MULTIEQUAL@0x47f958 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x47fb08 | COPY@0x47fb0c, INDIRECT@0x47fb0c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x47fb10 | MULTIEQUAL@0x47fb20 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x47fb20 | INDIRECT@0x47fb5c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47f920 | INDIRECT@0x47f930 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47f958 | INDIRECT@0x47f968 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47f990 | MULTIEQUAL@0x47f9c4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47f9c4 | INDIRECT@0x47f9f4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47fb08 | INDIRECT@0x47fb0c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47fb10 | MULTIEQUAL@0x47f9c4, MULTIEQUAL@0x47fb20 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x47fb20 | INT_EQUAL@0x47fb2c, INDIRECT@0x47fb5c |
| this_00 | (register, 0x4000, 8) | 0x47fb08 | CALL@0x47fb0c |
| pszTitle | (register, 0x4008, 8) | 0x47fb08 | CALL@0x47fb0c |
| fVar8 | (register, 0x5140, 4) | 0x47f9c4 | FLOAT_ADD@0x47f9cc, COPY@0x47f9f4, FLOAT_ADD@0x47fb18 |
| iVar6 | (unique, 0x34700, 4) | 0x47f828 | INT_SLESS@0x47fb1c |
| iVar7 | (register, 0x40d0, 4) | 0x47f9c4 | INT_EQUAL@0x47fa94, INT_EQUAL@0x47fa5c, INT_NOTEQUAL@0x47fa64, INT_EQUAL@0x47fa9c, INT_... |

### SSA Def-Use Graph

Nodes: 97 | Edges: 248

## Decompiler AST

Nodes: 750 | Edges: 749

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47f7a4 | — |
| block_1 | BlockNode | B1 | 0x47f7e8 | — |
| block_2 | BlockNode | B2 | 0x47f828 | — |
| block_3 | BlockNode | B3 | 0x47f828 | — |
| block_4 | BlockNode | B4 | 0x47f910 | — |
| block_5 | BlockNode | B5 | 0x47f920 | — |
| block_6 | BlockNode | B6 | 0x47f948 | — |
| block_7 | BlockNode | B7 | 0x47f958 | — |
| block_8 | BlockNode | B8 | 0x47f980 | — |
| block_9 | BlockNode | B9 | 0x47f990 | — |
| block_10 | BlockNode | B10 | 0x47f9c4 | — |
| block_11 | BlockNode | B11 | 0x47fa94 | — |
| block_12 | BlockNode | B12 | 0x47fa5c | — |
| block_13 | BlockNode | B13 | 0x47fac4 | — |
| block_14 | BlockNode | B14 | 0x47fa64 | — |
| block_15 | BlockNode | B15 | 0x47fa9c | — |
| block_16 | BlockNode | B16 | 0x47faa0 | — |
| block_17 | BlockNode | B17 | 0x47fa6c | — |
| block_18 | BlockNode | B18 | 0x47fb08 | — |
| block_19 | BlockNode | B19 | 0x47fb10 | — |
| block_20 | BlockNode | B20 | 0x47fb20 | — |
| block_21 | BlockNode | B21 | 0x47fb5c | — |
| block_22 | BlockNode | B22 | 0x47fb34 | — |
| stmt_0 | StmtNode | call | 0x47f7cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000117, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47f7d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000467, 8) (unique, 0x10000117, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47f7d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47f7d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000467, 8) | — | — |
| stmt_8 | StmtNode | load | 0x47f7e0 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47f7e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47f7e0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000229, 8), (const, 0x55, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47f7e0 | 7 |
| expr_15 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47f7e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47f7e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000042b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47f7e0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046f, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47f7e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000043b, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47f7e4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x47f7e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x47fb20, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x47f7e8 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47f7e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47f7e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000239, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47f7e8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x47f7ec | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47f7ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47f7ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000249, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47f7ec | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039a, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | load | 0x47f7f0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47f7f0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47f7fc | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47f804 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47f808 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47f814 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x47f818 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x100001ce, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x47f818 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ce, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x47f81c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x47f828 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x47f828 | 32 |
| expr_65 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47f828 | 33 |
| expr_67 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47f828 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47f82c | 35 |
| expr_71 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x47f830 | 36 |
| expr_73 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x47f830 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4040, 8), (const, 0x97, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47f830 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x97, 4) | — | — |
| stmt_78 | StmtNode | call | 0x47f838 | 39 |
| expr_79 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x47f838 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x9a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x47f838 | 41 |
| expr_83 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9a, 4) | — | — |
| stmt_84 | StmtNode | call | 0x47f840 | 42 |
| expr_85 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x2, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x47f840 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x9d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x47f840 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9d, 4) | — | — |
| stmt_90 | StmtNode | call | 0x47f848 | 45 |
| expr_91 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x47f848 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47f848 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47f84c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 16) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | call | 0x47f850 | 49 |
| expr_99 | ExprNode | None (ram, 0x327340, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47f850 | 50 |
| expr_101 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000477, 16) | — | — |
| stmt_102 | StmtNode | assignment | 0x47f850 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47f850 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47f850 | 53 |
| expr_107 | ExprNode | (unique, 0x10000477, 16) (register, 0x5000, 16) | — | — |
| stmt_108 | StmtNode | call | 0x47f858 | 54 |
| expr_109 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x47f858 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xac, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47f858 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xac, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47f85c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x437f0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47f860 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47f864 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_120 | StmtNode | call | 0x47f878 | 60 |
| expr_121 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_122 | StmtNode | assignment | 0x47f878 | 61 |
| expr_123 | ExprNode | (register, 0x4020, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47f878 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xc6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47f878 | 63 |
| expr_127 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47f87c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_130 | StmtNode | call | 0x47f880 | 65 |
| expr_131 | ExprNode | None (ram, 0x32b000, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47f880 | 66 |
| expr_133 | ExprNode | (unique, 0x10000487, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47f880 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xcf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47f880 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xcf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47f880 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (unique, 0x10000487, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47f884 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_142 | StmtNode | call | 0x47f898 | 71 |
| expr_143 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x47f898 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47f898 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xdf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47f89c | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_150 | StmtNode | call | 0x47f8a0 | 75 |
| expr_151 | ExprNode | None (ram, 0x32c8a0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47f8a0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000048b, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47f8a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47f8a0 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xe8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47f8a0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (unique, 0x1000048b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47f8b0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47f8b0 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 16) (unique, 0x1000048f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47f8b0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000048f, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x47f8b4 | 83 |
| expr_167 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x47f8b4 | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000493, 16) | — | — |
| stmt_170 | StmtNode | assignment | 0x47f8b4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xf8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47f8b4 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x47f8b4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000493, 16) (register, 0x5000, 16) | — | — |
| stmt_176 | StmtNode | assignment | 0x47f8c0 | 88 |
| expr_177 | ExprNode | (register, 0x5100, 4) (register, 0x5120, 4), (const, 0x3d051eb8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47f8c4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 16) (unique, 0x100004a3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x47f8c4 | 90 |
| expr_181 | ExprNode | (unique, 0x100004a3, 4) (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | call | 0x47f8c8 | 91 |
| expr_183 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47f8c8 | 92 |
| expr_185 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100004a7, 16) | — | — |
| stmt_186 | StmtNode | assignment | 0x47f8c8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x109, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47f8c8 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x109, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47f8c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100004a7, 16) (register, 0x5000, 16) | — | — |
| stmt_192 | StmtNode | load | 0x47f8cc | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47f8cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x47f8cc | 98 |
| expr_197 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000281, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x47f8cc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003aa, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x47f8d0 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x47f8d0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x47f8d0 | 102 |
| expr_205 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x47f8d0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (const, 0x2c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47f8e4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47f8ec | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47f8f4 | 106 |
| expr_213 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f1ccccd, 4) | — | — |
| stmt_214 | StmtNode | call | 0x47f8f8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000211, 8), (unique, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x47f8f8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x138, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47f8f8 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x138, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47f8f8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e9, 8) (const, 0x83e234, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x47f8f8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000211, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_224 | StmtNode | call | 0x47f904 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_226 | StmtNode | assignment | 0x47f904 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x13d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47f904 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x13d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47f90c | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x47f90c | 116 |
| expr_233 | ExprNode | None (ram, 0x47f920, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x47f910 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47f914 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47f918 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 16) (unique, 0x100004b7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47f918 | 120 |
| expr_241 | ExprNode | (unique, 0x100004b7, 4) (register, 0x5100, 4) | — | — |
| stmt_242 | StmtNode | call | 0x47f91c | 121 |
| expr_243 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x47f91c | 122 |
| expr_245 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100004bb, 16) | — | — |
| stmt_246 | StmtNode | assignment | 0x47f91c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x15b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47f91c | 124 |
| expr_249 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47f91c | 125 |
| expr_251 | ExprNode | (unique, 0x100004bb, 16) (register, 0x5000, 16) | — | — |
| stmt_252 | StmtNode | assignment | 0x47f920 | 126 |
| expr_253 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x47f920 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x47f920 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_258 | StmtNode | call | 0x47f930 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000219, 8), (unique, 0... | — | — |
| stmt_260 | StmtNode | assignment | 0x47f930 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x168, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x47f930 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x168, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47f930 | 132 |
| expr_265 | ExprNode | (unique, 0x100001f1, 8) (const, 0x83e23c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x47f930 | 133 |
| expr_267 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_268 | StmtNode | call | 0x47f93c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_270 | StmtNode | assignment | 0x47f93c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x16d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47f93c | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47f944 | 137 |
| expr_275 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x47f944 | 138 |
| expr_277 | ExprNode | None (ram, 0x47f958, 1), (unique, 0x2b00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x47f948 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x47f94c | 140 |
| expr_281 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x47f950 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 16) (unique, 0x100004cb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47f950 | 142 |
| expr_285 | ExprNode | (unique, 0x100004cb, 4) (register, 0x5100, 4) | — | — |
| stmt_286 | StmtNode | call | 0x47f954 | 143 |
| expr_287 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x47f954 | 144 |
| expr_289 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100004cf, 16) | — | — |
| stmt_290 | StmtNode | assignment | 0x47f954 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x18b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47f954 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x18b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47f954 | 147 |
| expr_295 | ExprNode | (unique, 0x100004cf, 16) (register, 0x5000, 16) | — | — |
| stmt_296 | StmtNode | assignment | 0x47f958 | 148 |
| expr_297 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x47f958 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x47f958 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_302 | StmtNode | call | 0x47f968 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000221, 8), (unique, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x47f968 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x198, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47f968 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x198, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47f968 | 154 |
| expr_309 | ExprNode | (unique, 0x100001f9, 8) (const, 0x83e244, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x47f968 | 155 |
| expr_311 | ExprNode | (unique, 0x10000221, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_312 | StmtNode | call | 0x47f974 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_314 | StmtNode | assignment | 0x47f974 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x19d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47f974 | 158 |
| expr_317 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x47f97c | 159 |
| expr_319 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x47f97c | 160 |
| expr_321 | ExprNode | None (ram, 0x47f990, 1), (unique, 0x2b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x47f980 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x47f984 | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x47f988 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 16) (unique, 0x100004df, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x47f988 | 164 |
| expr_329 | ExprNode | (unique, 0x100004df, 4) (register, 0x5100, 4) | — | — |
| stmt_330 | StmtNode | call | 0x47f98c | 165 |
| expr_331 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47f98c | 166 |
| expr_333 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x100004e3, 16) | — | — |
| stmt_334 | StmtNode | assignment | 0x47f98c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x47f98c | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x47f98c | 169 |
| expr_339 | ExprNode | (unique, 0x100004e3, 16) (register, 0x5000, 16) | — | — |
| stmt_340 | StmtNode | load | 0x47f990 | 170 |
| expr_341 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x47f990 | 171 |
| expr_343 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x47f990 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x47f990 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x47f990 | 174 |
| expr_349 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x47f990 | 175 |
| expr_351 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100002a9, 8), (const, 0x2c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x47f990 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c2, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x47f9a8 | 177 |
| expr_355 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x47f9ac | 178 |
| expr_357 | ExprNode | (unique, 0x170900, 4) (register, 0x5160, 4), (const, 0x43000000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47f9ac | 179 |
| expr_359 | ExprNode | (register, 0x40a8, 4) (unique, 0x170900, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47f9b8 | 180 |
| expr_361 | ExprNode | (register, 0x5160, 4) (register, 0x5120, 4), (const, 0x3f800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47f9c0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (const, 0x83e234, 8) | — | — |
| stmt_364 | StmtNode | load | 0x47f9c4 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x47f9c4 | 183 |
| expr_367 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x47f9c4 | 184 |
| expr_369 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47f9c4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x47f9c4 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47f9c4 | 187 |
| expr_375 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x47f9c4 | 188 |
| expr_377 | ExprNode | (unique, 0x100002c9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x47f9c4 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b9, 8), (const, 0x2c, 8) | — | — |
| stmt_380 | StmtNode | load | 0x47f9c8 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x47f9c8 | 191 |
| expr_383 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x47f9c8 | 192 |
| expr_385 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100002d1, 8), (const, 0x2c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x47f9c8 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003da, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x47f9cc | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5140, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x47f9d0 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_392 | StmtNode | call | 0x47f9f4 | 196 |
| expr_393 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_394 | StmtNode | assignment | 0x47f9f4 | 197 |
| expr_395 | ExprNode | (register, 0x4020, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x47f9f4 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe58, 4) (unique, 0x48f00, 4), (const, 0x214, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x47f9f4 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (register, 0x5000, 4), (const, 0x214, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x47f9f4 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffe60, 4) (unique, 0x48f00, 4), (const, 0x214, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x47f9f4 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe64, 4) (unique, 0x10000463, 4), (const, 0x214, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x47f9f4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x214, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x47f9f4 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x214, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x47f9f4 | 204 |
| expr_409 | ExprNode | (unique, 0x10000463, 4) (register, 0x5140, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47f9f8 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_412 | StmtNode | call | 0x47fa0c | 206 |
| expr_413 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_414 | StmtNode | assignment | 0x47fa0c | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x224, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x47fa0c | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x224, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x47fa0c | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x224, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x47fa0c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x224, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x47fa0c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x224, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47fa0c | 212 |
| expr_425 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x224, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x47fa10 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_428 | StmtNode | call | 0x47fa24 | 214 |
| expr_429 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_430 | StmtNode | assignment | 0x47fa24 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x234, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47fa24 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x234, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47fa24 | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x234, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47fa24 | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x234, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x47fa24 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x234, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x47fa24 | 220 |
| expr_441 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x234, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x47fa28 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | — | — |
| stmt_444 | StmtNode | call | 0x47fa3c | 222 |
| expr_445 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_446 | StmtNode | assignment | 0x47fa3c | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x244, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47fa3c | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x244, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47fa3c | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x244, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x47fa3c | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x244, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x47fa3c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x244, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x47fa3c | 228 |
| expr_457 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x244, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x47fa40 | 229 |
| expr_459 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x47fa44 | 230 |
| expr_461 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x47fa48 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x47fa4c | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x47fa50 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | — | — |
| stmt_468 | StmtNode | call | 0x47fa54 | 234 |
| expr_469 | ExprNode | None (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_470 | StmtNode | assignment | 0x47fa54 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x269, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x47fa54 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x269, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x47fa54 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x269, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47f7cc | (unique, 0x10000117, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000117, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47f7d4 | (unique, 0x10000467, 8) = (unique, 0x10000117, 8) + (const, 0x28, 8) | (unique, 0x10000467, 8) | (unique, 0x10000117, 8), (const, 0x28, 8) | exact |
| 2 | 0x47f7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47f7d4 | (unique, 0xc200, 8) = cast((unique, 0x10000467, 8)) | (unique, 0xc200, 8) | (unique, 0x10000467, 8) | inferred |
| 4 | 0x47f7e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x47f7e0 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47f7e0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x55, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000229, 8), (const, 0x55, 8) | inferred |
| 7 | 0x47f7e0 | (unique, 0x100003f3, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47f7e0 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47f7e0 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47f7e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046f, 8), (const, 0x3, 8) | inferred |
| 11 | 0x47f7e0 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 4)) | (unique, 0x1000046f, 8) | (unique, 0x1000043b, 8), (const, 0x0, 4) | inferred |
| 12 | 0x47f7e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x47f7e4 | if ((unique, 0x31500, 1)) goto (ram, 0x47fb20, 1) |  | (ram, 0x47fb20, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x47f7e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x47f7e8 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47f7e8 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x2c, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000239, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x47f7e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x4, 8) | inferred |
| 18 | 0x47f7ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x47f7ec | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x47f7ec | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x2c, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000249, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x47f7ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8), (const, 0xc, 8) | inferred |
| 22 | 0x47f7f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x47f7f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 24 | 0x47f7fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x47f804 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x47f808 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 27 | 0x47f814 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 28 | 0x47f818 | (register, 0x5000, 4) = int2float((unique, 0x100001ce, 4)) | (register, 0x5000, 4) | (unique, 0x100001ce, 4) | inferred |
| 29 | 0x47f818 | (unique, 0x100001ce, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100001ce, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x47f81c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x47f828 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x47f828 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 33 | 0x47f828 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 34 | 0x47f828 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 35 | 0x47f82c | (register, 0x5160, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 36 | 0x47f830 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 37 | 0x47f830 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4040, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (const, 0x97, 4) | inferred |
| 38 | 0x47f830 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x97, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x97, 4) | inferred |
| 39 | 0x47f838 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 40 | 0x47f838 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9a, 4) | inferred |
| 41 | 0x47f838 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9a, 4) | inferred |
| 42 | 0x47f840 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 43 | 0x47f840 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x9d, 4) | inferred |
| 44 | 0x47f840 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9d, 4) | inferred |
| 45 | 0x47f848 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 46 | 0x47f848 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa0, 4) | inferred |
| 47 | 0x47f848 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 48 | 0x47f84c | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 49 | 0x47f850 | (ram, 0x327340, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x10, 4) | inferred |
| 50 | 0x47f850 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000477, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000477, 16) | inferred |
| 51 | 0x47f850 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa8, 4) | inferred |
| 52 | 0x47f850 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa8, 4) | inferred |
| 53 | 0x47f850 | (unique, 0x10000477, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000477, 16) | (register, 0x5000, 16) | inferred |
| 54 | 0x47f858 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 55 | 0x47f858 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xac, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xac, 4) | inferred |
| 56 | 0x47f858 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xac, 4) | inferred |
| 57 | 0x47f85c | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x437f0000, 4) | inferred |
| 58 | 0x47f860 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x47f864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 60 | 0x47f878 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 61 | 0x47f878 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 62 | 0x47f878 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc6, 4) | inferred |
| 63 | 0x47f878 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc6, 4) | inferred |
| 64 | 0x47f87c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 65 | 0x47f880 | (ram, 0x32b000, 8)((register, 0x4000, 4)) |  | (ram, 0x32b000, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x47f880 | (unique, 0x10000487, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000487, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 67 | 0x47f880 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcf, 4) | inferred |
| 68 | 0x47f880 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xcf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xcf, 4) | inferred |
| 69 | 0x47f880 | (register, 0x4000, 4) = cast((unique, 0x10000487, 4)) | (register, 0x4000, 4) | (unique, 0x10000487, 4) | inferred |
| 70 | 0x47f884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 71 | 0x47f898 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 72 | 0x47f898 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdf, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdf, 4) | inferred |
| 73 | 0x47f898 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xdf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xdf, 4) | inferred |
| 74 | 0x47f89c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 75 | 0x47f8a0 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x47f8a0 | (unique, 0x1000048b, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000048b, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 77 | 0x47f8a0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe8, 4) | inferred |
| 78 | 0x47f8a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xe8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xe8, 4) | inferred |
| 79 | 0x47f8a0 | (register, 0x4000, 4) = cast((unique, 0x1000048b, 4)) | (register, 0x4000, 4) | (unique, 0x1000048b, 4) | inferred |
| 80 | 0x47f8b0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 81 | 0x47f8b0 | (register, 0x5000, 16) = int_zext((unique, 0x1000048f, 4)) | (register, 0x5000, 16) | (unique, 0x1000048f, 4) | inferred |
| 82 | 0x47f8b0 | (unique, 0x1000048f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000048f, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x47f8b4 | (ram, 0x32a390, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x10, 4) | inferred |
| 84 | 0x47f8b4 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000493, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000493, 16) | inferred |
| 85 | 0x47f8b4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xf8, 4) | inferred |
| 86 | 0x47f8b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf8, 4) | inferred |
| 87 | 0x47f8b4 | (unique, 0x10000493, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000493, 16) | (register, 0x5000, 16) | inferred |
| 88 | 0x47f8c0 | (register, 0x5100, 4) = float_mult((register, 0x5120, 4), (const, 0x3d051eb8, 4)) | (register, 0x5100, 4) | (register, 0x5120, 4), (const, 0x3d051eb8, 4) | inferred |
| 89 | 0x47f8c4 | (register, 0x5000, 16) = int_zext((unique, 0x100004a3, 4)) | (register, 0x5000, 16) | (unique, 0x100004a3, 4) | inferred |
| 90 | 0x47f8c4 | (unique, 0x100004a3, 4) = cast((register, 0x5100, 4)) | (unique, 0x100004a3, 4) | (register, 0x5100, 4) | inferred |
| 91 | 0x47f8c8 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 92 | 0x47f8c8 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100004a7, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100004a7, 16) | inferred |
| 93 | 0x47f8c8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x109, 4) | inferred |
| 94 | 0x47f8c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x109, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x109, 4) | inferred |
| 95 | 0x47f8c8 | (unique, 0x100004a7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004a7, 16) | (register, 0x5000, 16) | inferred |
| 96 | 0x47f8cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x47f8cc | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x47f8cc | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x2c, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000281, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x47f8cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 100 | 0x47f8d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 101 | 0x47f8d0 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x47f8d0 | (unique, 0x100002a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x47f8d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (const, 0x2c, 8) | inferred |
| 104 | 0x47f8e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x47f8ec | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x47f8f4 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (const, 0x3f1ccccd, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f1ccccd, 4) | inferred |
| 107 | 0x47f8f8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000211, 8), (unique, 0x100001e9, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000211, 8), (unique, 0x100001e9, 8) | inferred |
| 108 | 0x47f8f8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x138, 4) | inferred |
| 109 | 0x47f8f8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x138, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x138, 4) | inferred |
| 110 | 0x47f8f8 | (unique, 0x100001e9, 8) = copy((const, 0x83e234, 8)) | (unique, 0x100001e9, 8) | (const, 0x83e234, 8) | inferred |
| 111 | 0x47f8f8 | (unique, 0x10000211, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000211, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 112 | 0x47f904 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 113 | 0x47f904 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13d, 4) | inferred |
| 114 | 0x47f904 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13d, 4) | inferred |
| 115 | 0x47f90c | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x47f90c | if ((unique, 0x2b00, 1)) goto (ram, 0x47f920, 1) |  | (ram, 0x47f920, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x47f910 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x47f914 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x47f918 | (register, 0x5000, 16) = int_zext((unique, 0x100004b7, 4)) | (register, 0x5000, 16) | (unique, 0x100004b7, 4) | inferred |
| 120 | 0x47f918 | (unique, 0x100004b7, 4) = cast((register, 0x5100, 4)) | (unique, 0x100004b7, 4) | (register, 0x5100, 4) | inferred |
| 121 | 0x47f91c | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 122 | 0x47f91c | (VARIABLE, 0x10, 4) = float2float((unique, 0x100004bb, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100004bb, 16) | inferred |
| 123 | 0x47f91c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15b, 4) | inferred |
| 124 | 0x47f91c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15b, 4) | inferred |
| 125 | 0x47f91c | (unique, 0x100004bb, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004bb, 16) | (register, 0x5000, 16) | inferred |
| 126 | 0x47f920 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 127 | 0x47f920 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 128 | 0x47f920 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 129 | 0x47f930 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000219, 8), (unique, 0x100001f1, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000219, 8), (unique, 0x100001f1, 8) | inferred |
| 130 | 0x47f930 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x168, 4) | inferred |
| 131 | 0x47f930 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 132 | 0x47f930 | (unique, 0x100001f1, 8) = copy((const, 0x83e23c, 8)) | (unique, 0x100001f1, 8) | (const, 0x83e23c, 8) | inferred |
| 133 | 0x47f930 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 134 | 0x47f93c | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 135 | 0x47f93c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x16d, 4) | inferred |
| 136 | 0x47f93c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16d, 4) | inferred |
| 137 | 0x47f944 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x47f944 | if ((unique, 0x2b00, 1)) goto (ram, 0x47f958, 1) |  | (ram, 0x47f958, 1), (unique, 0x2b00, 1) | inferred |
| 139 | 0x47f948 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x47f94c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x47f950 | (register, 0x5000, 16) = int_zext((unique, 0x100004cb, 4)) | (register, 0x5000, 16) | (unique, 0x100004cb, 4) | inferred |
| 142 | 0x47f950 | (unique, 0x100004cb, 4) = cast((register, 0x5100, 4)) | (unique, 0x100004cb, 4) | (register, 0x5100, 4) | inferred |
| 143 | 0x47f954 | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 144 | 0x47f954 | (VARIABLE, 0x10, 4) = float2float((unique, 0x100004cf, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100004cf, 16) | inferred |
| 145 | 0x47f954 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x18b, 4) | inferred |
| 146 | 0x47f954 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18b, 4) | inferred |
| 147 | 0x47f954 | (unique, 0x100004cf, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004cf, 16) | (register, 0x5000, 16) | inferred |
| 148 | 0x47f958 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 149 | 0x47f958 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 150 | 0x47f958 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 151 | 0x47f968 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000221, 8), (unique, 0x100001f9, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000221, 8), (unique, 0x100001f9, 8) | inferred |
| 152 | 0x47f968 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x198, 4) | inferred |
| 153 | 0x47f968 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x198, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x198, 4) | inferred |
| 154 | 0x47f968 | (unique, 0x100001f9, 8) = copy((const, 0x83e244, 8)) | (unique, 0x100001f9, 8) | (const, 0x83e244, 8) | inferred |
| 155 | 0x47f968 | (unique, 0x10000221, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000221, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 156 | 0x47f974 | (register, 0x5000, 4) = (ram, 0x318f10, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 157 | 0x47f974 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x19d, 4) | inferred |
| 158 | 0x47f974 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19d, 4) | inferred |
| 159 | 0x47f97c | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x47f97c | if ((unique, 0x2b00, 1)) goto (ram, 0x47f990, 1) |  | (ram, 0x47f990, 1), (unique, 0x2b00, 1) | inferred |
| 161 | 0x47f980 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x47f984 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x47f988 | (register, 0x5000, 16) = int_zext((unique, 0x100004df, 4)) | (register, 0x5000, 16) | (unique, 0x100004df, 4) | inferred |
| 164 | 0x47f988 | (unique, 0x100004df, 4) = cast((register, 0x5100, 4)) | (unique, 0x100004df, 4) | (register, 0x5100, 4) | inferred |
| 165 | 0x47f98c | (ram, 0x320440, 8)((VARIABLE, 0x10, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x10, 4) | inferred |
| 166 | 0x47f98c | (VARIABLE, 0x10, 4) = float2float((unique, 0x100004e3, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x100004e3, 16) | inferred |
| 167 | 0x47f98c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x1bb, 4) | inferred |
| 168 | 0x47f98c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bb, 4) | inferred |
| 169 | 0x47f98c | (unique, 0x100004e3, 16) = cast((register, 0x5000, 16)) | (unique, 0x100004e3, 16) | (register, 0x5000, 16) | inferred |
| 170 | 0x47f990 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x47f990 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 172 | 0x47f990 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 173 | 0x47f990 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 174 | 0x47f990 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x47f990 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x2c, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100002a9, 8), (const, 0x2c, 8) | inferred |
| 176 | 0x47f990 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c2, 8), (const, 0xc, 8) | inferred |
| 177 | 0x47f9a8 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x47f9ac | (unique, 0x170900, 4) = float_mult((register, 0x5160, 4), (const, 0x43000000, 4)) | (unique, 0x170900, 4) | (register, 0x5160, 4), (const, 0x43000000, 4) | inferred |
| 179 | 0x47f9ac | (register, 0x40a8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a8, 4) | (unique, 0x170900, 4) | inferred |
| 180 | 0x47f9b8 | (register, 0x5160, 4) = float_add((register, 0x5120, 4), (const, 0x3f800000, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (const, 0x3f800000, 4) | inferred |
| 181 | 0x47f9c0 | (unique, 0x23700, 8) = copy((const, 0x83e234, 8)) | (unique, 0x23700, 8) | (const, 0x83e234, 8) | inferred |
| 182 | 0x47f9c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 183 | 0x47f9c4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 184 | 0x47f9c4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 185 | 0x47f9c4 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 186 | 0x47f9c4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 187 | 0x47f9c4 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x47f9c4 | (unique, 0x100002c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x47f9c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b9, 8), (const, 0x2c, 8) | inferred |
| 190 | 0x47f9c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x47f9c8 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x47f9c8 | (unique, 0x100003da, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x2c, 8)) | (unique, 0x100003da, 8) | (unique, 0x100002d1, 8), (const, 0x2c, 8) | inferred |
| 193 | 0x47f9c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (const, 0x8, 8) | inferred |
| 194 | 0x47f9cc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 195 | 0x47f9d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 196 | 0x47f9f4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 197 | 0x47f9f4 | (register, 0x4020, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 198 | 0x47f9f4 | (stack, 0xfffffffffffffe58, 4) = indirect((unique, 0x48f00, 4), (const, 0x214, 4)) | (stack, 0xfffffffffffffe58, 4) | (unique, 0x48f00, 4), (const, 0x214, 4) | inferred |
| 199 | 0x47f9f4 | (stack, 0xfffffffffffffe5c, 4) = indirect((register, 0x5000, 4), (const, 0x214, 4)) | (stack, 0xfffffffffffffe5c, 4) | (register, 0x5000, 4), (const, 0x214, 4) | inferred |
| 200 | 0x47f9f4 | (stack, 0xfffffffffffffe60, 4) = indirect((unique, 0x48f00, 4), (const, 0x214, 4)) | (stack, 0xfffffffffffffe60, 4) | (unique, 0x48f00, 4), (const, 0x214, 4) | inferred |
| 201 | 0x47f9f4 | (stack, 0xfffffffffffffe64, 4) = indirect((unique, 0x10000463, 4), (const, 0x214, 4)) | (stack, 0xfffffffffffffe64, 4) | (unique, 0x10000463, 4), (const, 0x214, 4) | inferred |
| 202 | 0x47f9f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x214, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x214, 4) | inferred |
| 203 | 0x47f9f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x214, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x214, 4) | inferred |
| 204 | 0x47f9f4 | (unique, 0x10000463, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000463, 4) | (register, 0x5140, 4) | inferred |
| 205 | 0x47f9f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 206 | 0x47fa0c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 207 | 0x47fa0c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x224, 4) | inferred |
| 208 | 0x47fa0c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x224, 4) | inferred |
| 209 | 0x47fa0c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x224, 4) | inferred |
| 210 | 0x47fa0c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x224, 4) | inferred |
| 211 | 0x47fa0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x224, 4) | inferred |
| 212 | 0x47fa0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x224, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x224, 4) | inferred |
| 213 | 0x47fa10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 214 | 0x47fa24 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 215 | 0x47fa24 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x234, 4) | inferred |
| 216 | 0x47fa24 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x234, 4) | inferred |
| 217 | 0x47fa24 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x234, 4) | inferred |
| 218 | 0x47fa24 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x234, 4) | inferred |
| 219 | 0x47fa24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x234, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x234, 4) | inferred |
| 220 | 0x47fa24 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x234, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x234, 4) | inferred |
| 221 | 0x47fa28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 222 | 0x47fa3c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 223 | 0x47fa3c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x244, 4) | inferred |
| 224 | 0x47fa3c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x244, 4) | inferred |
| 225 | 0x47fa3c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x244, 4) | inferred |
| 226 | 0x47fa3c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x244, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x244, 4) | inferred |
| 227 | 0x47fa3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x244, 4) | inferred |
| 228 | 0x47fa3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x244, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x244, 4) | inferred |
| 229 | 0x47fa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 230 | 0x47fa44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 231 | 0x47fa48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 232 | 0x47fa4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe48, 8) | inferred |
| 233 | 0x47fa50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 234 | 0x47fa54 | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 235 | 0x47fa54 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x269, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x269, 4) | inferred |
| 236 | 0x47fa54 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x269, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x269, 4) | inferred |
| 237 | 0x47fa54 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x269, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x269, 4) | inferred |
| 238 | 0x47fa54 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x269, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x269, 4) | inferred |
| 239 | 0x47fa54 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x269, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x269, 4) | inferred |
| 240 | 0x47fa54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x269, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x269, 4) | inferred |
| 241 | 0x47fa58 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x47fa58 | if ((unique, 0x31500, 1)) goto (ram, 0x47fa94, 1) |  | (ram, 0x47fa94, 1), (unique, 0x31500, 1) | inferred |
| 243 | 0x47fa5c | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x2, 4) | inferred |
| 244 | 0x47fa60 | if ((register, 0x108, 1)) goto (ram, 0x47fac4, 1) |  | (ram, 0x47fac4, 1), (register, 0x108, 1) | inferred |
| 245 | 0x47fa64 | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 246 | 0x47fa68 | if ((register, 0x108, 1)) goto (ram, 0x47fa9c, 1) |  | (ram, 0x47fa9c, 1), (register, 0x108, 1) | inferred |
| 247 | 0x47fa6c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 248 | 0x47fa6c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 249 | 0x47fa6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 250 | 0x47fa6c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 251 | 0x47fa70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 252 | 0x47fa78 | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x1000051b, 8), (unique, 0x10000201, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x1000051b, 8), (unique, 0x10000201, 8... | inferred |
| 253 | 0x47fa78 | (unique, 0x10000523, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000523, 8) | (register, 0x4000, 4) | inferred |
| 254 | 0x47fa78 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x294, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x294, 4) | inferred |
| 255 | 0x47fa78 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x294, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x294, 4) | inferred |
| 256 | 0x47fa78 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x294, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x294, 4) | inferred |
| 257 | 0x47fa78 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x294, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x294, 4) | inferred |
| 258 | 0x47fa78 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x294, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x294, 4) | inferred |
| 259 | 0x47fa78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x294, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x294, 4) | inferred |
| 260 | 0x47fa78 | (unique, 0x10000201, 8) = copy((const, 0x83e24c, 8)) | (unique, 0x10000201, 8) | (const, 0x83e24c, 8) | inferred |
| 261 | 0x47fa78 | (unique, 0x1000051b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051b, 8) | (unique, 0x23700, 8) | inferred |
| 262 | 0x47fa78 | (register, 0x4000, 8) = cast((unique, 0x10000523, 8)) | (register, 0x4000, 8) | (unique, 0x10000523, 8) | inferred |
| 263 | 0x47fa8c | (unique, 0x23700, 8) = copy((const, 0x83e23c, 8)) | (unique, 0x23700, 8) | (const, 0x83e23c, 8) | inferred |
| 264 | 0x47fa90 | branch((ram, 0x47fb08, 1)) |  | (ram, 0x47fb08, 1) | inferred |
| 265 | 0x47fa90 | (unique, 0x10000453, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x47fa94 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 267 | 0x47fa98 | if ((register, 0x108, 1)) goto (ram, 0x47fac4, 1) |  | (ram, 0x47fac4, 1), (register, 0x108, 1) | inferred |
| 268 | 0x47fa9c | (unique, 0x31300, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 269 | 0x47fa9c | if ((unique, 0x31300, 1)) goto (ram, 0x47fb10, 1) |  | (ram, 0x47fb10, 1), (unique, 0x31300, 1) | inferred |
| 270 | 0x47faa0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 271 | 0x47faa0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 272 | 0x47faa0 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x47faa0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 274 | 0x47faa0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000341, 8), (const, 0xa4, 8) | inferred |
| 275 | 0x47faa0 | (unique, 0x10000503, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000503, 8) | (unique, 0xef00, 8) | inferred |
| 276 | 0x47faa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 277 | 0x47faac | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x1000050b, 8), (unique, 0x10000209, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x1000050b, 8), (unique, 0x10000209, 8... | inferred |
| 278 | 0x47faac | (unique, 0x10000513, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000513, 8) | (register, 0x4000, 4) | inferred |
| 279 | 0x47faac | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x342, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x342, 4) | inferred |
| 280 | 0x47faac | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x342, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x342, 4) | inferred |
| 281 | 0x47faac | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x342, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x342, 4) | inferred |
| 282 | 0x47faac | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x342, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x342, 4) | inferred |
| 283 | 0x47faac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x342, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x342, 4) | inferred |
| 284 | 0x47faac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x342, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x342, 4) | inferred |
| 285 | 0x47faac | (unique, 0x10000209, 8) = copy((const, 0x83e24c, 8)) | (unique, 0x10000209, 8) | (const, 0x83e24c, 8) | inferred |
| 286 | 0x47faac | (unique, 0x1000050b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050b, 8) | (unique, 0x23700, 8) | inferred |
| 287 | 0x47faac | (register, 0x4000, 8) = cast((unique, 0x10000513, 8)) | (register, 0x4000, 8) | (unique, 0x10000513, 8) | inferred |
| 288 | 0x47fac0 | branch((ram, 0x47fb08, 1)) |  | (ram, 0x47fb08, 1) | inferred |
| 289 | 0x47fac0 | (unique, 0x1000045b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x47fac4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x47fac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 292 | 0x47fad0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 293 | 0x47fae0 | (unique, 0x100001c1, 4) = int_sdiv((unique, 0x4cd00, 4), (const, 0x3c, 4)) | (unique, 0x100001c1, 4) | (unique, 0x4cd00, 4), (const, 0x3c, 4) | inferred |
| 294 | 0x47faec | (unique, 0x55700, 4) = int_srem((unique, 0x4cd00, 4), (const, 0x3c, 4)) | (unique, 0x55700, 4) | (unique, 0x4cd00, 4), (const, 0x3c, 4) | inferred |
| 295 | 0x47faf4 | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x100004f3, 8), (unique, 0x100001e1, 8), (unique, 0x100001c1, 4), (unique, 0x55700, 4)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x100004f3, 8), (unique, 0x100001e1, 8... | inferred |
| 296 | 0x47faf4 | (unique, 0x100004fb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100004fb, 8) | (register, 0x4000, 4) | inferred |
| 297 | 0x47faf4 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x38c, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x38c, 4) | inferred |
| 298 | 0x47faf4 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x38c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x38c, 4) | inferred |
| 299 | 0x47faf4 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x38c, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x38c, 4) | inferred |
| 300 | 0x47faf4 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x38c, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x38c, 4) | inferred |
| 301 | 0x47faf4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x38c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x38c, 4) | inferred |
| 302 | 0x47faf4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38c, 4) | inferred |
| 303 | 0x47faf4 | (unique, 0x100001e1, 8) = copy((const, 0x83de58, 8)) | (unique, 0x100001e1, 8) | (const, 0x83de58, 8) | inferred |
| 304 | 0x47faf4 | (unique, 0x100004f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004f3, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x47faf4 | (register, 0x4000, 8) = cast((unique, 0x100004fb, 8)) | (register, 0x4000, 8) | (unique, 0x100004fb, 8) | inferred |
| 306 | 0x47fb04 | (register, 0x4008, 8) = copy((const, 0x83e244, 8)) | (register, 0x4008, 8) | (const, 0x83e244, 8) | inferred |
| 307 | 0x47fb08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x47fb08 | (register, 0x4008, 8) = phi((unique, 0x10000453, 8), (unique, 0x1000045b, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x10000453, 8), (unique, 0x1000045b, 8), (register, 0x4008... | inferred |
| 309 | 0x47fb08 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (st... | inferred |
| 310 | 0x47fb08 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (st... | inferred |
| 311 | 0x47fb08 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (st... | inferred |
| 312 | 0x47fb08 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (st... | inferred |
| 313 | 0x47fb08 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 314 | 0x47fb08 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 315 | 0x47fb08 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 316 | 0x47fb0c | (ram, 0x47fb60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 16), (unique, 0x1000052b, 8), (register, 0x5100, 4)) |  | (ram, 0x47fb60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 317 | 0x47fb0c | (VARIABLE, 0x0, 16) = piece((VARIABLE, 0x30, 8), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 16) | (VARIABLE, 0x30, 8), (VARIABLE, 0x20, 8) | inferred |
| 318 | 0x47fb0c | (VARIABLE, 0x30, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 319 | 0x47fb0c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x47fb0c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x2c1, 4) | inferred |
| 321 | 0x47fb0c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x2c1, 4) | inferred |
| 322 | 0x47fb0c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x2c1, 4) | inferred |
| 323 | 0x47fb0c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x2c1, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x2c1, 4) | inferred |
| 324 | 0x47fb0c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2c1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2c1, 4) | inferred |
| 325 | 0x47fb0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c1, 4) | inferred |
| 326 | 0x47fb0c | (register, 0x5060, 4) = copy((stack, 0xfffffffffffffe64, 4)) | (register, 0x5060, 4) | (stack, 0xfffffffffffffe64, 4) | inferred |
| 327 | 0x47fb0c | (register, 0x5040, 4) = copy((stack, 0xfffffffffffffe60, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffe60, 4) | inferred |
| 328 | 0x47fb0c | (register, 0x5020, 4) = copy((stack, 0xfffffffffffffe5c, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffe5c, 4) | inferred |
| 329 | 0x47fb0c | (register, 0x5000, 4) = copy((stack, 0xfffffffffffffe58, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffe58, 4) | inferred |
| 330 | 0x47fb0c | (unique, 0x1000052b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000052b, 8) | (register, 0x4010, 8) | inferred |
| 331 | 0x47fb10 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 332 | 0x47fb10 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 333 | 0x47fb10 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4) | inferred |
| 334 | 0x47fb10 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 335 | 0x47fb10 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 336 | 0x47fb10 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 337 | 0x47fb10 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 338 | 0x47fb18 | (register, 0x5140, 4) = float_add((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 339 | 0x47fb1c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x34700, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x34700, 4) | inferred |
| 340 | 0x47fb1c | if ((unique, 0x2400, 1)) goto (ram, 0x47f9c4, 1) |  | (ram, 0x47f9c4, 1), (unique, 0x2400, 1) | inferred |
| 341 | 0x47fb20 | (stack, 0xfffffffffffffe58, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 342 | 0x47fb20 | (stack, 0xfffffffffffffe5c, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4) | inferred |
| 343 | 0x47fb20 | (stack, 0xfffffffffffffe60, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 344 | 0x47fb20 | (stack, 0xfffffffffffffe64, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 345 | 0x47fb20 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 346 | 0x47fb20 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 347 | 0x47fb24 | (unique, 0x10000533, 8) = (unique, 0x10000117, 8) + (const, 0x28, 8) | (unique, 0x10000533, 8) | (unique, 0x10000117, 8), (const, 0x28, 8) | exact |
| 348 | 0x47fb24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x47fb24 | (unique, 0xc200, 8) = cast((unique, 0x10000533, 8)) | (unique, 0xc200, 8) | (unique, 0x10000533, 8) | inferred |
| 350 | 0x47fb2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff78, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 351 | 0x47fb30 | if ((register, 0x108, 1)) goto (ram, 0x47fb5c, 1) |  | (ram, 0x47fb5c, 1), (register, 0x108, 1) | inferred |
| 352 | 0x47fb58 | return  |  | (const, 0x0, 8) | inferred |
| 353 | 0x47fb58 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 354 | 0x47fb5c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 355 | 0x47fb5c | return  |  | (const, 0x1, 4) | inferred |
| 356 | 0x47fb5c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x32c, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x32c, 4) | inferred |
| 357 | 0x47fb5c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x32c, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x32c, 4) | inferred |
| 358 | 0x47fb5c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x32c, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x32c, 4) | inferred |
| 359 | 0x47fb5c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x32c, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x32c, 4) | inferred |
| 360 | 0x47fb5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32c, 4) | inferred |
| 361 | 0x47fb5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32c, 4) | inferred |
| 362 | 0x47fb5c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined4 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x47f7a4\n0x47f7e4"]
    BB1["Block 1\n0x47f7e8\n0x47f828"]
    BB2["Block 2\n0x47f828\n0x47f828"]
    BB3["Block 3\n0x47f828\n0x47f90c"]
    BB4["Block 4\n0x47f910\n0x47f91c"]
    BB5["Block 5\n0x47f920\n0x47f944"]
    BB6["Block 6\n0x47f948\n0x47f954"]
    BB7["Block 7\n0x47f958\n0x47f97c"]
    BB8["Block 8\n0x47f980\n0x47f98c"]
    BB9["Block 9\n0x47f990\n0x47f9c0"]
    BB10["Block 10\n0x47f9c4\n0x47fa58"]
    BB11["Block 11\n0x47fa94\n0x47fa98"]
    BB12["Block 12\n0x47fa5c\n0x47fa60"]
    BB13["Block 13\n0x47fac4\n0x47fb04"]
    BB14["Block 14\n0x47fa64\n0x47fa68"]
    BB15["Block 15\n0x47fa9c\n0x47fa9c"]
    BB16["Block 16\n0x47faa0\n0x47fac0"]
    BB17["Block 17\n0x47fa6c\n0x47fa90"]
    BB18["Block 18\n0x47fb08\n0x47fb0c"]
    BB19["Block 19\n0x47fb10\n0x47fb1c"]
    BB20["Block 20\n0x47fb20\n0x47fb30"]
    BB21["Block 21\n0x47fb5c\n0x47fb5c"]
    BB22["Block 22\n0x47fb34\n0x47fb58"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47f7a4 | 0x47f7e4 | 0 | 2 |
| 1 | 0x47f7e8 | 0x47f828 | 1 | 2 |
| 2 | 0x47f828 | 0x47f828 | 1 | 1 |
| 3 | 0x47f828 | 0x47f90c | 2 | 2 |
| 4 | 0x47f910 | 0x47f91c | 1 | 1 |
| 5 | 0x47f920 | 0x47f944 | 2 | 2 |
| 6 | 0x47f948 | 0x47f954 | 1 | 1 |
| 7 | 0x47f958 | 0x47f97c | 2 | 2 |
| 8 | 0x47f980 | 0x47f98c | 1 | 1 |
| 9 | 0x47f990 | 0x47f9c0 | 2 | 1 |
| 10 | 0x47f9c4 | 0x47fa58 | 2 | 2 |
| 11 | 0x47fa94 | 0x47fa98 | 1 | 2 |
| 12 | 0x47fa5c | 0x47fa60 | 1 | 2 |
| 13 | 0x47fac4 | 0x47fb04 | 2 | 1 |
| 14 | 0x47fa64 | 0x47fa68 | 1 | 2 |
| 15 | 0x47fa9c | 0x47fa9c | 2 | 2 |
| 16 | 0x47faa0 | 0x47fac0 | 1 | 1 |
| 17 | 0x47fa6c | 0x47fa90 | 1 | 1 |
| 18 | 0x47fb08 | 0x47fb0c | 3 | 1 |
| 19 | 0x47fb10 | 0x47fb1c | 2 | 2 |
| 20 | 0x47fb20 | 0x47fb30 | 2 | 2 |
| 21 | 0x47fb5c | 0x47fb5c | 1 | 0 |
| 22 | 0x47fb34 | 0x47fb58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x47f7a4\n0x47f7e7"]
    BB1["Block 1\n0x47f7e8\n0x47f90f"]
    BB2["Block 2\n0x47f910\n0x47f91f"]
    BB3["Block 3\n0x47f920\n0x47f947"]
    BB4["Block 4\n0x47f948\n0x47f957"]
    BB5["Block 5\n0x47f958\n0x47f97f"]
    BB6["Block 6\n0x47f980\n0x47f98f"]
    BB7["Block 7\n0x47f990\n0x47f9c3"]
    BB8["Block 8\n0x47f9c4\n0x47fa5b"]
    BB9["Block 9\n0x47fa5c\n0x47fa63"]
    BB10["Block 10\n0x47fa64\n0x47fa6b"]
    BB11["Block 11\n0x47fa6c\n0x47fa77"]
    BB12["Block 12\n0x47fa78\n0x47fa93"]
    BB13["Block 13\n0x47fa94\n0x47fa9b"]
    BB14["Block 14\n0x47fa9c\n0x47fa9f"]
    BB15["Block 15\n0x47faa0\n0x47faab"]
    BB16["Block 16\n0x47faac\n0x47fac3"]
    BB17["Block 17\n0x47fac4\n0x47faf3"]
    BB18["Block 18\n0x47faf4\n0x47fb07"]
    BB19["Block 19\n0x47fb08\n0x47fb0f"]
    BB20["Block 20\n0x47fb10\n0x47fb1f"]
    BB21["Block 21\n0x47fb20\n0x47fb33"]
    BB22["Block 22\n0x47fb34\n0x47fb5b"]
    BB23["Block 23\n0x47fb5c\n0x47fb5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47f7a4 | 0x47f7e7 | 17 |
| 1 | 0x47f7e8 | 0x47f90f | 74 |
| 2 | 0x47f910 | 0x47f91f | 4 |
| 3 | 0x47f920 | 0x47f947 | 10 |
| 4 | 0x47f948 | 0x47f957 | 4 |
| 5 | 0x47f958 | 0x47f97f | 10 |
| 6 | 0x47f980 | 0x47f98f | 4 |
| 7 | 0x47f990 | 0x47f9c3 | 13 |
| 8 | 0x47f9c4 | 0x47fa5b | 38 |
| 9 | 0x47fa5c | 0x47fa63 | 2 |
| 10 | 0x47fa64 | 0x47fa6b | 2 |
| 11 | 0x47fa6c | 0x47fa77 | 3 |
| 12 | 0x47fa78 | 0x47fa93 | 7 |
| 13 | 0x47fa94 | 0x47fa9b | 2 |
| 14 | 0x47fa9c | 0x47fa9f | 1 |
| 15 | 0x47faa0 | 0x47faab | 3 |
| 16 | 0x47faac | 0x47fac3 | 6 |
| 17 | 0x47fac4 | 0x47faf3 | 12 |
| 18 | 0x47faf4 | 0x47fb07 | 5 |
| 19 | 0x47fb08 | 0x47fb0f | 2 |
| 20 | 0x47fb10 | 0x47fb1f | 4 |
| 21 | 0x47fb20 | 0x47fb33 | 5 |
| 22 | 0x47fb34 | 0x47fb5b | 10 |
| 23 | 0x47fb5c | 0x47fb5f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 14 | 17 |
| 10 | 18 |
| 10 | 19 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRacing * |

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
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x318f10, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |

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
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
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
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    RenderRowText_callee["RenderRowText"]
    Draw -->|"call"| RenderRowText_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47f7cc` | No | No |  |
| `SetBackground` | `CFont` | `0x31f520` | `0x47f830` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47f838` | No | Yes | SetProportional |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47f840` | No | Yes | SetFontStyle |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47f848` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47f850` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x47f858` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f878` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47f880` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f898` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47f8a0` | No | Yes | SetDropColor |
| `SetWrapx` | `CFont` | `0x32a390` | `0x47f8b4` | No | Yes | SetWrapx |
| `SetScale` | `CFont` | `0x320440` | `0x47f8c8` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x47f8f8` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47f904` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47f91c` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x47f930` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47f93c` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47f954` | No | Yes | SetScale |
| `Get` | `CText` | `0x319730` | `0x47f968` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47f974` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47f98c` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f9f4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47fa0c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47fa24` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47fa3c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47fa54` | No | Yes | DrawRect |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47fa78` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47faac` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47faf4` | No | Yes | sprintf |
| `RenderRowText` | `CWidgetRacing` | `0x47fb60` | `0x47fb0c` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47fb5c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fbe0` | — | — | INDIRECTION | No | Yes |
| `0x8ac658` | — | — | DATA | No | Yes |
| `0x929608` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRacing`

```mermaid
classDiagram
    class CWidgetRacing {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRacing()
        CWidgetRacing()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9295d0`
