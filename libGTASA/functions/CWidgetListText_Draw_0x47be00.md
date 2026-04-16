# Function: `Draw`

> **Qualified Name:** `CWidgetListText::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47be00` |
| **Signature** | `void Draw(CWidgetListText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListText` |
| **Class** | `CWidgetListText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x47be00` .. `0x47c163` |

## Function Metadata

**Comment:**

WidgetListText.cpp:39
DWARF DIE: 3898fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetListText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47be00
 * Qualified namespace: CWidgetListText
 * Class / struct (namespace): CWidgetListText
 * Signature: void Draw(CWidgetListText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Draw @ 0x322c60 | CWidgetList
 * CALLEE: SetScissor @ 0x330480 | CWidget
 * CALLEE: GetAlphaAtIndex @ 0x322170 | CWidgetList
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetCentreSize @ 0x325d40 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: GetCharacterSize @ 0x32ca40 | CFont
 * CALLEE: ShrinkTextToFit @ 0x32ea30 | CWidgetList
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GxtCharStrcpy @ 0x319dd0 | (global)
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: ItemData * | ItemData
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 * TYPE: long | long
 * TYPE: CRect * | CRect
 * TYPE: bool * | bool
 * TYPE: CRect[16] | CRect[16
 * TYPE: CWidgetListText * | CWidgetListText
 */

/* WARNING: Type propagation algorithm not settling */
/* WidgetListText.cpp:39
   DWARF DIE: 3898fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetListText * this) */

void __thiscall CWidgetListText::Draw(CWidgetListText *this)

{
  int *piVar1;
  float *pfVar2;
  CRect *pCVar3;
  float *pfVar4;
  bool *pbVar5;
  long lVar6;
  GxtChar *Src;
  int ndx;
  long lVar7;
  int iVar8;
  ItemData *aStr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  GxtChar aGStack_1e8 [16];
  CRect local_1c8 [16];
  CRGBA aCStack_c8 [2];
  CRGBA aCStack_c0 [2];
  Char aCStack_b8 [16];
  long local_a8;
  
                    /* Unresolved local var: CRect RectScissor@[???] */
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  CWidgetList::Draw(&this->super_CWidgetList);
  CWidget::SetScissor(&(this->super_CWidgetList).m_RectScissor);
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  piVar1 = &(this->super_CWidgetList).m_nEntries;
  iVar8 = *piVar1;
  if (0 < iVar8) {
    pfVar2 = &(this->super_CWidgetList).m_RectClient.bottom;
    lVar7 = 0;
    aStr = (this->super_CWidgetList).m_ItemData;
    pCVar3 = &(this->super_CWidgetList).m_RectClient;
    pfVar4 = &(this->super_CWidgetList).m_fRowHeight;
    pbVar5 = &(this->super_CWidgetList).m_bShowNumbers;
    do {
      fVar11 = *pfVar4;
      fVar9 = *pfVar2;
      ndx = (int)lVar7;
      fVar13 = (float)ndx;
      lVar7 = lVar7 + 1;
      if ((((this->super_CWidgetList).super_CWidget.m_RectScreen.bottom - fVar11) + 2.0 <
           fVar9 + fVar13 * fVar11) &&
         (fVar9 + (float)(int)lVar7 * fVar11 <
          fVar11 + (this->super_CWidgetList).super_CWidget.m_RectScreen.top + -2.0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: GxtChar[128] String@[DW_OP_breg31(sp): +72]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: GxtChar gxtNine@[???]
                       Unresolved local var: float fNinetyNineLength@[???]
                       Unresolved local var: float fY@[???] */
        fVar9 = CWidgetList::GetAlphaAtIndex(&this->super_CWidgetList,ndx);
        CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
        CFont::SetFontStyle('\x01');
        CFont::SetBackground('\0','\0');
        CFont::SetScale((float)(float16)ZEXT416((uint)(this->super_CWidgetList).m_fTextScale));
        CFont::SetOrientation('\x01');
        CFont::SetCentreSize
                  ((float)(float16)ZEXT416((uint)(((float)RsGlobal.screenWidth / 640.0) * 640.0)));
        CFont::SetProportional('\x01');
        CRGBA::CRGBA(aCStack_c0,0xff,0xff,0xff,
                     (UInt8)(int)(fVar9 * (float)(this->super_CWidgetList).super_CWidget.m_Color.
                                                 super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                                 alpha));
        CFont::SetColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0xb0));
        CRGBA::CRGBA(aCStack_c8,'\0','\0','\0',
                     (UInt8)(int)(fVar9 * (float)(this->super_CWidgetList).super_CWidget.m_Color.
                                                 super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                                 alpha));
        CFont::SetDropColor((CRGBA)((int)&stack0xfffffffffffffff0 + -0xb8));
        CFont::SetEdge('\0');
        fVar11 = CFont::GetCharacterSize(0x39,false);
                    /* Begin: inline float Width(CRect * this) */
        fVar9 = 30.0;
        if (10.0 <= fVar11 * 3.0) {
          fVar9 = fVar11 * 3.0;
        }
        fVar10 = ABS((this->super_CWidgetList).m_RectClient.right - pCVar3->left);
        fVar11 = fVar10 - fVar9;
        if (*pbVar5 == false) {
          fVar11 = fVar10;
        }
        CWidgetList::ShrinkTextToFit(&this->super_CWidgetList,fVar11 + -2.0);
        if ((this->super_CWidgetList).m_bLocalize == false) {
          AsciiToGxtChar((Char *)aStr,(GxtChar *)local_1c8);
        }
        else {
          Src = CText::Get(&TheText,aStr->m_szItemName);
          GxtCharStrcpy((GxtChar *)local_1c8,Src);
        }
        fVar11 = *pfVar2;
        fVar12 = *pfVar4;
        fVar10 = CFont::GetHeight(false);
        fVar11 = (fVar11 + fVar13 * fVar12 + fVar12 * 0.5) - fVar10 * 0.5;
        if (*pbVar5 == false) {
          fVar9 = pCVar3->left + 1.0;
        }
        else {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: char[16] szNumber@[DW_OP_fbreg: -168]
                       Unresolved local var: GxtChar[16] gxtNumber@[DW_OP_breg31(sp): +40] */
          sprintf((char *)aCStack_b8,"%d\n",(int)lVar7);
          AsciiToGxtChar(aCStack_b8,aGStack_1e8);
          CFont::PrintString(pCVar3->left + 1.0,fVar11,aGStack_1e8);
          fVar9 = fVar9 + pCVar3->left + 1.0;
        }
        CFont::PrintString(fVar9,fVar11,(GxtChar *)local_1c8);
        iVar8 = *piVar1;
      }
      aStr = aStr + 1;
    } while (lVar7 < iVar8);
  }
  CFont::RenderFontBuffer();
  local_1c8[0].left = 0.0;
  local_1c8[0].top = 0.0;
  local_1c8[0].right = 0.0;
  local_1c8[0].bottom = 0.0;
  CWidget::SetScissor(local_1c8);
  if (*(long *)(lVar6 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47be28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x47be30` | **CALLOTHER** | `(unique, 0x100000fc, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x47be38` | **INT_ADD** | `(unique, 0x1000053b, 8)` | `(unique, 0x100000fc, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x47be38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x47be38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000053b, 8)` | Type cast without changing bit representation |
| 5 | `0x47be44` | **CALL** | `` | `(ram, 0x322c60, 8), (unique, 0x10000543, 8)` | Direct function call |
| 6 | `0x47be44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x47be44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x47be44` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x47be50` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47be50` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000261, 8), (const, 0x120b8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47be54` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x24100, 8)` | Direct function call |
| 12 | `0x47be54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x47be54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x47be60` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47be60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000271, 8), (const, 0x120c8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47be64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17 | `0x47be6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 18 | `0x47be6c` | **CBRANCH** | `` | `(ram, 0x47c10c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47be88` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47be88` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000281, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47be88` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003ca, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47be8c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47be8c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000291, 8), (const, 0x120e0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x47be94` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47be94` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100002a1, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47be94` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47becc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x47bed0` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47bed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b1, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47bedc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x47bedc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002c1, 8), (const, 0x120a8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x47bee0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47bee0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002d1, 8), (const, 0x120cc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x47bee4` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x47bee4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002e1, 8), (const, 0x120ef, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x47bee8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x47bee8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002f1, 8), (const, 0x120ed, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x47bef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 39 | `0x47bef4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x47bef4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x47bef4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x47bef4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x47bef4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x47bef8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x47bef8` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x47bef8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x47bef8` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000041a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x47bef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x47befc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 50 | `0x47bf00` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 51 | `0x47bf00` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x47bf04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 53 | `0x47bf08` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x47bf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x47bf0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x47bf10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 57 | `0x47bf18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 58 | `0x47bf18` | **CBRANCH** | `` | `(ram, 0x47c0fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x47bf1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x47bf1c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x47bf1c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x47bf1c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(unique, 0x1000042a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x47bf1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x47bf20` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 65 | `0x47bf20` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x47bf24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x47bf24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x47bf28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 69 | `0x47bf2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 70 | `0x47bf30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 71 | `0x47bf34` | **CBRANCH** | `` | `(ram, 0x47c0fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x47bf3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322170, 8), (unique, 0x1000054b, 8), (register, 0x4008, 4)` | Direct function call |
| 73 | `0x47bf3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47bf3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47bf3c` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x47bf48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 77 | `0x47bf48` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000553, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x47bf48` | **CAST** | `(unique, 0x10000553, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 79 | `0x47bf4c` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 80 | `0x47bf4c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000557, 16)` | P-code operation |
| 81 | `0x47bf4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47bf4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x47bf4c` | **CAST** | `(unique, 0x10000557, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 84 | `0x47bf54` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x1, 1)` | Direct function call |
| 85 | `0x47bf54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x47bf54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x47bf60` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 88 | `0x47bf60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x47bf60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x47bf68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 91 | `0x47bf68` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000567, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x47bf68` | **CAST** | `(unique, 0x10000567, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 93 | `0x47bf6c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 94 | `0x47bf6c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000056b, 16)` | P-code operation |
| 95 | `0x47bf6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x47bf6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x47bf6c` | **CAST** | `(unique, 0x1000056b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 98 | `0x47bf74` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 99 | `0x47bf74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x47bf74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x47bf7c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 102 | `0x47bf80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 103 | `0x47bf84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point multiplication |
| 104 | `0x47bf84` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000057b, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x47bf84` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 106 | `0x47bf88` | **CALL** | `` | `(ram, 0x325d40, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 107 | `0x47bf88` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000057f, 16)` | P-code operation |
| 108 | `0x47bf88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x47bf88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47bf88` | **CAST** | `(unique, 0x1000057f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 111 | `0x47bf90` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 112 | `0x47bf90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47bf90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47bf94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x47bf94` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x47bf94` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x47bf94` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x1000043a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x47bf94` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x1000048b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x47bf94` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100004bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x47bf94` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x47bf94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000058f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x47bf94` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x47bf98` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x47bfa4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000235, 4)` | P-code operation |
| 125 | `0x47bfa4` | **INT_ZEXT** | `(unique, 0x10000235, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x47bfa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x47bfac` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 128 | `0x47bfb4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 129 | `0x47bfb4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x47bfb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x47bfb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x47bfb8` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x10000179, 4), (const, 0xffffff50, 4)` | Integer addition |
| 133 | `0x47bfbc` | **CALL** | `` | `(ram, 0x32b000, 8), (unique, 0x10000597, 4)` | Direct function call |
| 134 | `0x47bfbc` | **SUBPIECE** | `(unique, 0x10000179, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x47bfbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47bfbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47bfbc` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 138 | `0x47bfc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x47bfc0` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x47bfc0` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x47bfc0` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x1000044a, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x47bfc0` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x47bfc0` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x47bfc0` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x47bfc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x47bfc0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x47bfc4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x47bfd0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000239, 4)` | P-code operation |
| 149 | `0x47bfd0` | **INT_ZEXT** | `(unique, 0x10000239, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x47bfd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x47bfd8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 152 | `0x47bfe0` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 153 | `0x47bfe0` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x47bfe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x47bfe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x47bfe4` | **INT_ADD** | `(register, 0x4000, 4)` | `(unique, 0x10000179, 4), (const, 0xffffff48, 4)` | Integer addition |
| 157 | `0x47bfe8` | **CALL** | `` | `(ram, 0x32c8a0, 8), (unique, 0x100005a3, 4)` | Direct function call |
| 158 | `0x47bfe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x47bfe8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x47bfe8` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 161 | `0x47bff0` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 162 | `0x47bff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x47bff0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x47bffc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ca40, 8), (const, 0x39, 2), (const, 0x0, 1)` | Direct function call |
| 165 | `0x47bffc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x47bffc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47c008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 168 | `0x47c00c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 169 | `0x47c00c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x47c010` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 171 | `0x47c014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 172 | `0x47c01c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 173 | `0x47c024` | **CBRANCH** | `` | `(ram, 0x47c028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x47c024` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 175 | `0x47c024` | **COPY** | `(unique, 0x1000052b, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 176 | `0x47c024` | **COPY** | `(unique, 0x1000052f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 177 | `0x47c028` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 178 | `0x47c028` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000052b, 4), (unique, 0x1000052f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x47c02c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 180 | `0x47c030` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 181 | `0x47c034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x47c038` | **CBRANCH** | `` | `(ram, 0x47c03c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x47c038` | **COPY** | `(unique, 0x10000533, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 184 | `0x47c038` | **COPY** | `(unique, 0x10000537, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 185 | `0x47c03c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000228, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 186 | `0x47c03c` | **MULTIEQUAL** | `(unique, 0x10000228, 4)` | `(unique, 0x10000533, 4), (unique, 0x10000537, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x47c044` | **CALL** | `` | `(ram, 0x32ea30, 8), (unique, 0x100005a7, 8), (register, 0x5000, 4)` | Direct function call |
| 188 | `0x47c044` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x47c044` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x47c044` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x47c048` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 192 | `0x47c04c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x47c04c` | **CBRANCH** | `` | `(ram, 0x47c070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x47c05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000251, 8), (unique, 0x100005bf, 8)` | Direct function call |
| 195 | `0x47c05c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x47c05c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x47c05c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x47c05c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x47c064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47c068` | **CALL** | `` | `(ram, 0x319dd0, 8), (unique, 0x100005c7, 8), (register, 0x4000, 8)` | Direct function call |
| 201 | `0x47c068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x47c068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x47c068` | **CAST** | `(unique, 0x100005c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 204 | `0x47c06c` | **BRANCH** | `` | `(ram, 0x47c07c, 1)` | Unconditional jump to target address |
| 205 | `0x47c070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x47c078` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100005af, 8), (unique, 0x100005b7, 8)` | Direct function call |
| 207 | `0x47c078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x47c078` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x47c078` | **CAST** | `(unique, 0x100005af, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 210 | `0x47c078` | **CAST** | `(unique, 0x100005b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x47c07c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 212 | `0x47c07c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x47c07c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x47c080` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 215 | `0x47c088` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 216 | `0x47c088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 217 | `0x47c08c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 218 | `0x47c08c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x47c090` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 220 | `0x47c090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x47c090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x47c094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 223 | `0x47c098` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 224 | `0x47c098` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 225 | `0x47c09c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 226 | `0x47c09c` | **CBRANCH** | `` | `(ram, 0x47c0e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x47c0a4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x47c0b0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100005cf, 8), (unique, 0x10000249, 8),...` | Direct function call |
| 229 | `0x47c0b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x47c0b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x47c0b0` | **COPY** | `(unique, 0x10000249, 8)` | `(const, 0x81fda3, 8)` | Direct copy/assignment of a value |
| 232 | `0x47c0b0` | **CAST** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 233 | `0x47c0b4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x47c0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x47c0bc` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 236 | `0x47c0bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47c0bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x47c0c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 239 | `0x47c0c0` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x47c0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x47c0cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 242 | `0x47c0d0` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5100, 4), (un...` | Direct function call |
| 243 | `0x47c0d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x47c0d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x47c0d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 246 | `0x47c0d4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x47c0d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 248 | `0x47c0dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 249 | `0x47c0e0` | **BRANCH** | `` | `(ram, 0x47c0ec, 1)` | Unconditional jump to target address |
| 250 | `0x47c0e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 251 | `0x47c0e4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x47c0e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 253 | `0x47c0ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x47c0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x47c0ec` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x47c0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x47c0f4` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5100, 4), (un...` | Direct function call |
| 258 | `0x47c0f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x47c0f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x47c0f4` | **CAST** | `(unique, 0x100005d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 261 | `0x47c0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 262 | `0x47c0fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 263 | `0x47c0fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x47c0fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x47c0fc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x47c100` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x120, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x47c108` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 268 | `0x47c108` | **CBRANCH** | `` | `(ram, 0x47bef4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x47c10c` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 270 | `0x47c10c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x47c10c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x47c10c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x47c10c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x47c110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x47c114` | **PIECE** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe38, 4)` | Concatenate two values into a larger one |
| 276 | `0x47c114` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x47c114` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x47c114` | **PIECE** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4)` | Concatenate two values into a larger one |
| 279 | `0x47c114` | **COPY** | `(stack, 0xfffffffffffffe40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x47c114` | **COPY** | `(stack, 0xfffffffffffffe44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x47c118` | **CALL** | `` | `(ram, 0x330480, 8), (unique, 0x23700, 8)` | Direct function call |
| 282 | `0x47c118` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x47c118` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x47c118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x47c118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x47c120` | **INT_ADD** | `(unique, 0x100005df, 8)` | `(unique, 0x100000fc, 8), (const, 0x28, 8)` | Integer addition |
| 287 | `0x47c120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x47c120` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005df, 8)` | Type cast without changing bit representation |
| 289 | `0x47c128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 290 | `0x47c12c` | **CBRANCH** | `` | `(ram, 0x47c160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x47c15c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 292 | `0x47c15c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 293 | `0x47c160` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 294 | `0x47c160` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 295 | `0x47c160` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x47c160` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x47c160` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x47c160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x47c160` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ABS | Floating-point absolute value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x5020, 4) | ? | — | 595 | 604 | 9 |
| fVar11 | (unique, 0x10000228, 4) | ? | — | 558 | 3747 | 3189 |
| fVar11 | (unique, 0x10000533, 4) | ? | — | 3747 | 4761 | 1014 |
| fVar11 | (unique, 0x10000537, 4) | ? | — | 3747 | 4762 | 1015 |
| fVar11 | (register, 0x5000, 4) | ? | — | 457 | 465 | 8 |
| fVar11 | (register, 0x5000, 4) | ? | — | 589 | 603 | 14 |
| fVar11 | (register, 0x5020, 4) | ? | — | 230 | 299 | 69 |
| fVar11 | (register, 0x5100, 4) | ? | — | 612 | 688 | 76 |
| fVar13 | (register, 0x5180, 4) | ? | — | 247 | 602 | 355 |
| aStr | (unique, 0x23700, 8) | ? | — | 1875 | 4713 | 2838 |
| aStr | (unique, 0x23700, 8) | ? | — | 1875 | 4703 | 2828 |
| aStr | (register, 0x40a0, 8) | ? | — | 1875 | 4779 | 2904 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 96 | 3618 | 3522 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 690 | 3619 | 2929 |
| iVar8 | (register, 0x4040, 4) | ? | — | 3618 | 3619 | 1 |
| iVar8 | (register, 0x4040, 4) | ? | — | 692 | 3619 | 2927 |
| fVar10 | (register, 0x5000, 4) | ? | — | 525 | 4762 | 4237 |
| fVar10 | (register, 0x5000, 4) | ? | — | 607 | 611 | 4 |
| fVar9 | (unique, 0x1000052b, 4) | ? | — | 3697 | 4759 | 1062 |
| fVar9 | (unique, 0x1000052f, 4) | ? | — | 3697 | 4760 | 1063 |
| fVar9 | (register, 0x5000, 4) | ? | — | 242 | 298 | 56 |
| fVar9 | (register, 0x5000, 4) | ? | — | 688 | 3736 | 3048 |
| fVar9 | (register, 0x5000, 4) | ? | — | 671 | 3736 | 3065 |
| fVar9 | (register, 0x5000, 4) | ? | — | 846 | 3736 | 2890 |
| fVar9 | (register, 0x5000, 4) | ? | — | 325 | 435 | 110 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 530 | 3697 | 3167 |
| Src | (register, 0x4000, 8) | ? | — | 576 | 586 | 10 |
| lVar6 | (unique, 0x100000fc, 8) | ? | — | 63 | 918 | 855 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 255 | 1878 | 1623 |
| lVar7 | (register, 0x4008, 8) | ? | — | 255 | 1417 | 1162 |
| lVar7 | (register, 0x4008, 8) | ? | — | 173 | 1417 | 1244 |
| ndx | (register, 0x4008, 4) | ? | — | 247 | 1383 | 1136 |
| pCVar3 | (unique, 0x24100, 8) | ? | — | 4692 | 4714 | 22 |
| pfVar2 | (unique, 0x24100, 8) | ? | — | 242 | 4727 | 4485 |
| pbVar5 | (unique, 0x24100, 8) | ? | — | 483 | 4716 | 4233 |
| pfVar4 | (unique, 0x24100, 8) | ? | — | 230 | 4715 | 4485 |
| local_a8 | (register, 0x4040, 8) | ? | — | 64 | 3913 | 3849 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3913 | 3914 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3914 | 3945 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3915 | 3945 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3915 | 3916 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3916 | 3917 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3917 | 3918 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3918 | 3919 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3919 | 3920 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3920 | 3921 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3921 | 3922 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3922 | 3923 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3923 | 3924 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3924 | 3925 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3925 | 3926 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3926 | 3927 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3927 | 3928 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3928 | 3929 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3929 | 3931 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3931 | 3932 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3932 | 3943 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3930 | 3943 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3933 | 3943 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3933 | 3942 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3934 | 3935 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3935 | 3936 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3936 | 3942 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3937 | 3942 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3937 | 3941 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3941 | 3945 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3938 | 3939 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3938 | 3944 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 743 | 3940 | 3197 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 3940 | 3940 | 0 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 96 | 4707 | 4611 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 3873 | 4753 | 880 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 3873 | 3874 | 1 |
| local_1c8 | (stack, 0xfffffffffffffe38, 8) | ? | — | 3874 | 3874 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4662 | 4776 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetListText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar11 | (unique, 0x10000228, 4) | 0x47c03c | FLOAT_ADD@0x47c03c |
| aStr | (register, 0x40a0, 8) | 0x47bef4 | CAST@0x47c078, PTRSUB@0x47c05c, PTRADD@0x47c100 |
| iVar8 | (register, 0x4040, 4) | 0x47bef4 | MULTIEQUAL@0x47c0fc, MULTIEQUAL@0x47c0fc |
| iVar8 | (register, 0x4040, 4) | 0x47c0fc | MULTIEQUAL@0x47bef4, INT_SEXT@0x47c0fc |
| fVar9 | (register, 0x5000, 4) | 0x47c0ec | CALL@0x47c0f4 |
| fVar9 | (register, 0x51a0, 4) | 0x47c028 | FLOAT_SUB@0x47c030, FLOAT_ADD@0x47c0dc |
| lVar7 | (register, 0x4008, 8) | 0x47bef4 | SUBPIECE@0x47bf00, INT_ADD@0x47bf04 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47bef4 | INDIRECT@0x47bf3c, MULTIEQUAL@0x47c0fc, MULTIEQUAL@0x47c0fc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47c07c | INDIRECT@0x47c090 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47c0ec | INDIRECT@0x47c0f4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47c0fc | MULTIEQUAL@0x47bef4, MULTIEQUAL@0x47c10c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47c10c | INDIRECT@0x47c10c |

### SSA Def-Use Graph

Nodes: 75 | Edges: 197

## Decompiler AST

Nodes: 620 | Edges: 619

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47be00 | — |
| block_1 | BlockNode | B1 | 0x47be70 | — |
| block_2 | BlockNode | B2 | 0x47bef4 | — |
| block_3 | BlockNode | B3 | 0x47bf1c | — |
| block_4 | BlockNode | B4 | 0x47bf38 | — |
| block_5 | BlockNode | B5 | 0x47c024 | — |
| block_6 | BlockNode | B6 | 0x47c028 | — |
| block_7 | BlockNode | B7 | 0x47c038 | — |
| block_8 | BlockNode | B8 | 0x47c03c | — |
| block_9 | BlockNode | B9 | 0x47c070 | — |
| block_10 | BlockNode | B10 | 0x47c050 | — |
| block_11 | BlockNode | B11 | 0x47c07c | — |
| block_12 | BlockNode | B12 | 0x47c0e4 | — |
| block_13 | BlockNode | B13 | 0x47c0a0 | — |
| block_14 | BlockNode | B14 | 0x47c0ec | — |
| block_15 | BlockNode | B15 | 0x47c0fc | — |
| block_16 | BlockNode | B16 | 0x47c10c | — |
| block_17 | BlockNode | B17 | 0x47c160 | — |
| block_18 | BlockNode | B18 | 0x47c130 | — |
| stmt_0 | StmtNode | assignment | 0x47be28 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x47be30 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fc, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x47be38 | 2 |
| expr_5 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x100000fc, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x47be38 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47be38 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053b, 8) | — | — |
| stmt_10 | StmtNode | call | 0x47be44 | 5 |
| expr_11 | ExprNode | None (ram, 0x322c60, 8), (unique, 0x10000543, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47be44 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47be44 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x47be44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x47be50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47be50 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000261, 8), (const, 0x120b8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x47be54 | 11 |
| expr_23 | ExprNode | None (ram, 0x330480, 8), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47be54 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x53, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x47be54 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x53, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x47be60 | 14 |
| expr_29 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47be60 | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000271, 8), (const, 0x120c8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x47be64 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47be6c | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x47be6c | 18 |
| expr_37 | ExprNode | None (ram, 0x47c10c, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47be88 | 19 |
| expr_39 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47be88 | 20 |
| expr_41 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000281, 8), (const, 0x120a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47be88 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003ca, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47be8c | 22 |
| expr_45 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x47be8c | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000291, 8), (const, 0x120e0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x47be94 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47be94 | 25 |
| expr_51 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100002a1, 8), (const, 0x120a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47be94 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47becc | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x47bed0 | 28 |
| expr_57 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x47bed0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b1, 8), (const, 0xa8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47bedc | 30 |
| expr_61 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47bedc | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002c1, 8), (const, 0x120a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47bee0 | 32 |
| expr_65 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47bee0 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d1, 8), (const, 0x120cc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47bee4 | 34 |
| expr_69 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x47bee4 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002e1, 8), (const, 0x120ef, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x47bee8 | 36 |
| expr_73 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x47bee8 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002f1, 8), (const, 0x120ed, 8) | — | — |
| stmt_76 | StmtNode | load | 0x47bef4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x47bef4 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x47bef4 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47bef4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47bef4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x47bef4 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | load | 0x47bef8 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x47bef8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x47bef8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x47bef8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x1000041a, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x47bef8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046b, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | load | 0x47befc | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x47bf00 | 50 |
| expr_101 | ExprNode | (register, 0x5180, 4) (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47bf00 | 51 |
| expr_103 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47bf04 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x47bf08 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47bf0c | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47bf0c | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47bf10 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47bf18 | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x47bf18 | 58 |
| expr_117 | ExprNode | None (ram, 0x47c0fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | load | 0x47bf1c | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47bf1c | 60 |
| expr_121 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x47bf1c | 61 |
| expr_123 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x47bf1c | 62 |
| expr_125 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x1000042a, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x47bf1c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047b, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x47bf20 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x40b8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47bf20 | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47bf24 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47bf24 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47bf28 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47bf2c | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47bf30 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x47bf34 | 71 |
| expr_143 | ExprNode | None (ram, 0x47c0fc, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | call | 0x47bf3c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x322170, 8), (unique, 0x1000054b, 8), (register,... | — | — |
| stmt_146 | StmtNode | assignment | 0x47bf3c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x145, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47bf3c | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x145, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47bf3c | 75 |
| expr_151 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47bf48 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47bf48 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 16) (unique, 0x10000553, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47bf48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000553, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x47bf4c | 79 |
| expr_159 | ExprNode | None (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47bf4c | 80 |
| expr_161 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000557, 16) | — | — |
| stmt_162 | StmtNode | assignment | 0x47bf4c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x155, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47bf4c | 82 |
| expr_165 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x155, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x47bf4c | 83 |
| expr_167 | ExprNode | (unique, 0x10000557, 16) (register, 0x5000, 16) | — | — |
| stmt_168 | StmtNode | call | 0x47bf54 | 84 |
| expr_169 | ExprNode | None (ram, 0x3200a0, 8), (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x47bf54 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x158, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x47bf54 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x158, 4) | — | — |
| stmt_174 | StmtNode | call | 0x47bf60 | 87 |
| expr_175 | ExprNode | None (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x47bf60 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x15e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x47bf60 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15e, 4) | — | — |
| stmt_180 | StmtNode | load | 0x47bf68 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47bf68 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 16) (unique, 0x10000567, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47bf68 | 92 |
| expr_185 | ExprNode | (unique, 0x10000567, 4) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | call | 0x47bf6c | 93 |
| expr_187 | ExprNode | None (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47bf6c | 94 |
| expr_189 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000056b, 16) | — | — |
| stmt_190 | StmtNode | assignment | 0x47bf6c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x168, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47bf6c | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x168, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47bf6c | 97 |
| expr_195 | ExprNode | (unique, 0x1000056b, 16) (register, 0x5000, 16) | — | — |
| stmt_196 | StmtNode | call | 0x47bf74 | 98 |
| expr_197 | ExprNode | None (ram, 0x32f160, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x47bf74 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x16b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47bf74 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47bf7c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47bf80 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47bf84 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47bf84 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 16) (unique, 0x1000057b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47bf84 | 105 |
| expr_211 | ExprNode | (unique, 0x1000057b, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x47bf88 | 106 |
| expr_213 | ExprNode | None (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47bf88 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000057f, 16) | — | — |
| stmt_216 | StmtNode | assignment | 0x47bf88 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x182, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x47bf88 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x182, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47bf88 | 110 |
| expr_221 | ExprNode | (unique, 0x1000057f, 16) (register, 0x5000, 16) | — | — |
| stmt_222 | StmtNode | call | 0x47bf90 | 111 |
| expr_223 | ExprNode | None (ram, 0x3248c0, 8), (const, 0x1, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x47bf90 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x185, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47bf90 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_228 | StmtNode | load | 0x47bf94 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x47bf94 | 115 |
| expr_231 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x47bf94 | 116 |
| expr_233 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000321, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x47bf94 | 117 |
| expr_235 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x1000043a, 8), (const, 0x55, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x47bf94 | 118 |
| expr_237 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x1000048b, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x47bf94 | 119 |
| expr_239 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100004bb, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x47bf94 | 120 |
| expr_241 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004db, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x47bf94 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000058f, 8), (const, 0x3, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47bf94 | 122 |
| expr_245 | ExprNode | (unique, 0x1000058f, 8) (unique, 0x100004fb, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47bf98 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x47bfa4 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (unique, 0x10000235, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47bfa4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000235, 4) (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x47bfa8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x47bfac | 127 |
| expr_255 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | call | 0x47bfb4 | 128 |
| expr_257 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_258 | StmtNode | assignment | 0x47bfb4 | 129 |
| expr_259 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47bfb4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x47bfb4 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47bfb8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (unique, 0x10000179, 4), (const, 0xffffff50, 4) | — | — |
| stmt_266 | StmtNode | call | 0x47bfbc | 133 |
| expr_267 | ExprNode | None (ram, 0x32b000, 8), (unique, 0x10000597, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x47bfbc | 134 |
| expr_269 | ExprNode | (unique, 0x10000179, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47bfbc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47bfbc | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47bfbc | 137 |
| expr_275 | ExprNode | (unique, 0x10000597, 4) (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | load | 0x47bfc0 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x47bfc0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x47bfc0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x47bfc0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x1000044a, 8), (const, 0x55, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x47bfc0 | 142 |
| expr_285 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x47bfc0 | 143 |
| expr_287 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x47bfc0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x100004eb, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x47bfc0 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000059b, 8), (const, 0x3, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x47bfc0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x1000050b, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47bfc4 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x47bfd0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x10000239, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x47bfd0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000239, 4) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x47bfd4 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x47bfd8 | 151 |
| expr_303 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | call | 0x47bfe0 | 152 |
| expr_305 | ExprNode | None (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0,... | — | — |
| stmt_306 | StmtNode | assignment | 0x47bfe0 | 153 |
| expr_307 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47bfe0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1bd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x47bfe0 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1bd, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x47bfe4 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (unique, 0x10000179, 4), (const, 0xffffff48, 4) | — | — |
| stmt_314 | StmtNode | call | 0x47bfe8 | 157 |
| expr_315 | ExprNode | None (ram, 0x32c8a0, 8), (unique, 0x100005a3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47bfe8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x47bfe8 | 159 |
| expr_319 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x47bfe8 | 160 |
| expr_321 | ExprNode | (unique, 0x100005a3, 4) (register, 0x4000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x47bff0 | 161 |
| expr_323 | ExprNode | None (ram, 0x319c70, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x47bff0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1c4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x47bff0 | 163 |
| expr_327 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c4, 4) | — | — |
| stmt_328 | StmtNode | call | 0x47bffc | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (ram, 0x32ca40, 8), (const, 0x39, 2), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x47bffc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1c9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47bffc | 166 |
| expr_333 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47c008 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_336 | StmtNode | load | 0x47c00c | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x47c00c | 169 |
| expr_339 | ExprNode | (unique, 0x10000351, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x47c010 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_342 | StmtNode | load | 0x47c014 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x47c01c | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x47c024 | 173 |
| expr_347 | ExprNode | None (ram, 0x47c028, 1), (register, 0x100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x47c024 | 174 |
| expr_349 | ExprNode | (register, 0x51a0, 4) (const, 0x41f00000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x47c024 | 175 |
| expr_351 | ExprNode | (unique, 0x1000052b, 4) (register, 0x51a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47c024 | 176 |
| expr_353 | ExprNode | (unique, 0x1000052f, 4) (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x47c028 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x47c028 | 178 |
| expr_357 | ExprNode | (register, 0x51a0, 4) (unique, 0x1000052b, 4), (unique, 0x1000052f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47c02c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47c030 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47c034 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x47c038 | 182 |
| expr_365 | ExprNode | None (ram, 0x47c03c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x47c038 | 183 |
| expr_367 | ExprNode | (unique, 0x10000533, 4) (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x47c038 | 184 |
| expr_369 | ExprNode | (unique, 0x10000537, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47c03c | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (unique, 0x10000228, 4), (const, 0xc0000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x47c03c | 186 |
| expr_373 | ExprNode | (unique, 0x10000228, 4) (unique, 0x10000533, 4), (unique, 0x10000537, 4) | — | — |
| stmt_374 | StmtNode | call | 0x47c044 | 187 |
| expr_375 | ExprNode | None (ram, 0x32ea30, 8), (unique, 0x100005a7, 8), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47c044 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x235, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x47c044 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x235, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47c044 | 190 |
| expr_381 | ExprNode | (unique, 0x100005a7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | load | 0x47c048 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x47c04c | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x47c04c | 193 |
| expr_387 | ExprNode | None (ram, 0x47c070, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | call | 0x47c05c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000251, 8), (unique, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x47c05c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x240, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x47c05c | 196 |
| expr_393 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x240, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x47c05c | 197 |
| expr_395 | ExprNode | (unique, 0x10000251, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x47c05c | 198 |
| expr_397 | ExprNode | (unique, 0x100005bf, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x47c064 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_400 | StmtNode | call | 0x47c068 | 200 |
| expr_401 | ExprNode | None (ram, 0x319dd0, 8), (unique, 0x100005c7, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x47c068 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x24a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x47c068 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x24a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x47c068 | 203 |
| expr_407 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x47c06c | 204 |
| expr_409 | ExprNode | None (ram, 0x47c07c, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x47c070 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | — | — |
| stmt_412 | StmtNode | call | 0x47c078 | 206 |
| expr_413 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100005af, 8), (unique, 0x100005b7, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x47c078 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x35c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x47c078 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x35c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x47c078 | 209 |
| expr_419 | ExprNode | (unique, 0x100005af, 8) (register, 0x40a0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x47c078 | 210 |
| expr_421 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | load | 0x47c07c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x47c07c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x47c07c | 213 |
| expr_427 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_428 | StmtNode | load | 0x47c080 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x47c088 | 215 |
| expr_431 | ExprNode | (unique, 0x176400, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47c088 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x47c08c | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x47c08c | 218 |
| expr_437 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | call | 0x47c090 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (ram, 0x32deb0, 8), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x47c090 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x25f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x47c090 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x25f, 4) | — | — |
| stmt_444 | StmtNode | load | 0x47c094 | 222 |
| expr_445 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x47c098 | 223 |
| expr_447 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47c098 | 224 |
| expr_449 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47c09c | 225 |
| expr_451 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x47c09c | 226 |
| expr_453 | ExprNode | None (ram, 0x47c0e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x47c0a4 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_456 | StmtNode | call | 0x47c0b0 | 228 |
| expr_457 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100005cf, 8), (unique, 0x10000249, 8), (r... | — | — |
| stmt_458 | StmtNode | assignment | 0x47c0b0 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x272, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x47c0b0 | 230 |
| expr_461 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x272, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x47c0b0 | 231 |
| expr_463 | ExprNode | (unique, 0x10000249, 8) (const, 0x81fda3, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x47c0b0 | 232 |
| expr_465 | ExprNode | (unique, 0x100005cf, 8) (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x47c0b4 | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x47c0b8 | 234 |
| expr_469 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_470 | StmtNode | call | 0x47c0bc | 235 |
| expr_471 | ExprNode | None (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x47c0bc | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x27c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x47c0bc | 237 |
| expr_475 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x27c, 4) | — | — |
| stmt_476 | StmtNode | load | 0x47c0c0 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000381, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x47c0c0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000381, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47be28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 1 | 0x47be30 | (unique, 0x100000fc, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000fc, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x47be38 | (unique, 0x1000053b, 8) = (unique, 0x100000fc, 8) + (const, 0x28, 8) | (unique, 0x1000053b, 8) | (unique, 0x100000fc, 8), (const, 0x28, 8) | exact |
| 3 | 0x47be38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x47be38 | (unique, 0xc200, 8) = cast((unique, 0x1000053b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053b, 8) | inferred |
| 5 | 0x47be44 | (ram, 0x322c60, 8)((unique, 0x10000543, 8)) |  | (ram, 0x322c60, 8), (unique, 0x10000543, 8) | inferred |
| 6 | 0x47be44 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x46, 4) | inferred |
| 7 | 0x47be44 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 8 | 0x47be44 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x47be50 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47be50 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x120b8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000261, 8), (const, 0x120b8, 8) | inferred |
| 11 | 0x47be54 | (ram, 0x330480, 8)((unique, 0x24100, 8)) |  | (ram, 0x330480, 8), (unique, 0x24100, 8) | inferred |
| 12 | 0x47be54 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x53, 4) | inferred |
| 13 | 0x47be54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x53, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x53, 4) | inferred |
| 14 | 0x47be60 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x47be60 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x120c8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000271, 8), (const, 0x120c8, 8) | inferred |
| 16 | 0x47be64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 17 | 0x47be6c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x47be6c | if ((unique, 0x2400, 1)) goto (ram, 0x47c10c, 1) |  | (ram, 0x47c10c, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x47be88 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x47be88 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x120a8, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000281, 8), (const, 0x120a8, 8) | inferred |
| 21 | 0x47be88 | (unique, 0x24100, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ca, 8), (const, 0xc, 8) | inferred |
| 22 | 0x47be8c | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x47be8c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x120e0, 8)) | (unique, 0x24100, 8) | (unique, 0x10000291, 8), (const, 0x120e0, 8) | inferred |
| 24 | 0x47be94 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x47be94 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x120a8, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100002a1, 8), (const, 0x120a8, 8) | inferred |
| 26 | 0x47be94 | (unique, 0x24100, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 27 | 0x47becc | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x47bed0 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x47bed0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0xa8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b1, 8), (const, 0xa8, 8) | inferred |
| 30 | 0x47bedc | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x47bedc | (unique, 0x24100, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x120a8, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c1, 8), (const, 0x120a8, 8) | inferred |
| 32 | 0x47bee0 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x47bee0 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x120cc, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d1, 8), (const, 0x120cc, 8) | inferred |
| 34 | 0x47bee4 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x47bee4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x120ef, 8)) | (unique, 0x24100, 8) | (unique, 0x100002e1, 8), (const, 0x120ef, 8) | inferred |
| 36 | 0x47bee8 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x47bee8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x120ed, 8)) | (unique, 0x24100, 8) | (unique, 0x100002f1, 8), (const, 0x120ed, 8) | inferred |
| 38 | 0x47bef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 39 | 0x47bef4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x47bef4 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x47bef4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x47bef4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 43 | 0x47bef4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 44 | 0x47bef8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x47bef8 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x47bef8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 47 | 0x47bef8 | (unique, 0x1000046b, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x2c, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000041a, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x47bef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046b, 8), (const, 0xc, 8) | inferred |
| 49 | 0x47befc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 50 | 0x47bf00 | (register, 0x5180, 4) = int2float((register, 0x4008, 4)) | (register, 0x5180, 4) | (register, 0x4008, 4) | inferred |
| 51 | 0x47bf00 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 52 | 0x47bf04 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 53 | 0x47bf08 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x47bf0c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x47bf0c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x47bf10 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 57 | 0x47bf18 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x47bf18 | if ((unique, 0x2b00, 1)) goto (ram, 0x47c0fc, 1) |  | (ram, 0x47c0fc, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x47bf1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x47bf1c | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x47bf1c | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 62 | 0x47bf1c | (unique, 0x1000047b, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x2c, 8)) | (unique, 0x1000047b, 8) | (unique, 0x1000042a, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x47bf1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047b, 8), (const, 0x4, 8) | inferred |
| 64 | 0x47bf20 | (register, 0x5060, 4) = int2float((register, 0x40b8, 4)) | (register, 0x5060, 4) | (register, 0x40b8, 4) | inferred |
| 65 | 0x47bf20 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 66 | 0x47bf24 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x47bf24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x47bf28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x47bf2c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 70 | 0x47bf30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x47bf34 | if ((register, 0x100, 1)) goto (ram, 0x47c0fc, 1) |  | (ram, 0x47c0fc, 1), (register, 0x100, 1) | inferred |
| 72 | 0x47bf3c | (register, 0x5000, 4) = (ram, 0x322170, 8)((unique, 0x1000054b, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x322170, 8), (unique, 0x1000054b, 8), (register, 0x4008, 4) | inferred |
| 73 | 0x47bf3c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x145, 4) | inferred |
| 74 | 0x47bf3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x145, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x145, 4) | inferred |
| 75 | 0x47bf3c | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x47bf48 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 77 | 0x47bf48 | (register, 0x5000, 16) = int_zext((unique, 0x10000553, 4)) | (register, 0x5000, 16) | (unique, 0x10000553, 4) | inferred |
| 78 | 0x47bf48 | (unique, 0x10000553, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000553, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x47bf4c | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 80 | 0x47bf4c | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000557, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000557, 16) | inferred |
| 81 | 0x47bf4c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x155, 4) | inferred |
| 82 | 0x47bf4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x155, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x155, 4) | inferred |
| 83 | 0x47bf4c | (unique, 0x10000557, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000557, 16) | (register, 0x5000, 16) | inferred |
| 84 | 0x47bf54 | (ram, 0x3200a0, 8)((const, 0x1, 1)) |  | (ram, 0x3200a0, 8), (const, 0x1, 1) | inferred |
| 85 | 0x47bf54 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x158, 4) | inferred |
| 86 | 0x47bf54 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x158, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x158, 4) | inferred |
| 87 | 0x47bf60 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 88 | 0x47bf60 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x15e, 4) | inferred |
| 89 | 0x47bf60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15e, 4) | inferred |
| 90 | 0x47bf68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 91 | 0x47bf68 | (register, 0x5000, 16) = int_zext((unique, 0x10000567, 4)) | (register, 0x5000, 16) | (unique, 0x10000567, 4) | inferred |
| 92 | 0x47bf68 | (unique, 0x10000567, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000567, 4) | (register, 0x5000, 4) | inferred |
| 93 | 0x47bf6c | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 94 | 0x47bf6c | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000056b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000056b, 16) | inferred |
| 95 | 0x47bf6c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x168, 4) | inferred |
| 96 | 0x47bf6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x168, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x168, 4) | inferred |
| 97 | 0x47bf6c | (unique, 0x1000056b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000056b, 16) | (register, 0x5000, 16) | inferred |
| 98 | 0x47bf74 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 99 | 0x47bf74 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x16b, 4) | inferred |
| 100 | 0x47bf74 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16b, 4) | inferred |
| 101 | 0x47bf7c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 102 | 0x47bf80 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 103 | 0x47bf84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 104 | 0x47bf84 | (register, 0x5000, 16) = int_zext((unique, 0x1000057b, 4)) | (register, 0x5000, 16) | (unique, 0x1000057b, 4) | inferred |
| 105 | 0x47bf84 | (unique, 0x1000057b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000057b, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x47bf88 | (ram, 0x325d40, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x325d40, 8), (VARIABLE, 0x0, 4) | inferred |
| 107 | 0x47bf88 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000057f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000057f, 16) | inferred |
| 108 | 0x47bf88 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x182, 4) | inferred |
| 109 | 0x47bf88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x182, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x182, 4) | inferred |
| 110 | 0x47bf88 | (unique, 0x1000057f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000057f, 16) | (register, 0x5000, 16) | inferred |
| 111 | 0x47bf90 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 112 | 0x47bf90 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x185, 4) | inferred |
| 113 | 0x47bf90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 114 | 0x47bf94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x47bf94 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x47bf94 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000321, 8), (const, 0x0, 8) | inferred |
| 117 | 0x47bf94 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x55, 8)) | (unique, 0x1000048b, 8) | (unique, 0x1000043a, 8), (const, 0x55, 8) | inferred |
| 118 | 0x47bf94 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x1000048b, 8), (const, 0x0, 8) | inferred |
| 119 | 0x47bf94 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004bb, 8), (const, 0x0, 8) | inferred |
| 120 | 0x47bf94 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 121 | 0x47bf94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000058f, 8), (const, 0x3, 8) | inferred |
| 122 | 0x47bf94 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 4)) | (unique, 0x1000058f, 8) | (unique, 0x100004fb, 8), (const, 0x0, 4) | inferred |
| 123 | 0x47bf98 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 124 | 0x47bfa4 | (register, 0x5000, 4) = int2float((unique, 0x10000235, 4)) | (register, 0x5000, 4) | (unique, 0x10000235, 4) | inferred |
| 125 | 0x47bfa4 | (unique, 0x10000235, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000235, 4) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x47bfa8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x47bfac | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x47bfb4 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0xff, 1), (const... | inferred |
| 129 | 0x47bfb4 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 130 | 0x47bfb4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a1, 4) | inferred |
| 131 | 0x47bfb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a1, 4) | inferred |
| 132 | 0x47bfb8 | (register, 0x4000, 4) = (unique, 0x10000179, 4) + (const, 0xffffff50, 4) | (register, 0x4000, 4) | (unique, 0x10000179, 4), (const, 0xffffff50, 4) | exact |
| 133 | 0x47bfbc | (ram, 0x32b000, 8)((unique, 0x10000597, 4)) |  | (ram, 0x32b000, 8), (unique, 0x10000597, 4) | inferred |
| 134 | 0x47bfbc | (unique, 0x10000179, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000179, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 135 | 0x47bfbc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4) | inferred |
| 136 | 0x47bfbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a4, 4) | inferred |
| 137 | 0x47bfbc | (unique, 0x10000597, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000597, 4) | (register, 0x4000, 4) | inferred |
| 138 | 0x47bfc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x47bfc0 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x47bfc0 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 141 | 0x47bfc0 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x55, 8)) | (unique, 0x1000049b, 8) | (unique, 0x1000044a, 8), (const, 0x55, 8) | inferred |
| 142 | 0x47bfc0 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 143 | 0x47bfc0 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 144 | 0x47bfc0 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 145 | 0x47bfc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059b, 8), (const, 0x3, 8) | inferred |
| 146 | 0x47bfc0 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 4)) | (unique, 0x1000059b, 8) | (unique, 0x1000050b, 8), (const, 0x0, 4) | inferred |
| 147 | 0x47bfc4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 148 | 0x47bfd0 | (register, 0x5000, 4) = int2float((unique, 0x10000239, 4)) | (register, 0x5000, 4) | (unique, 0x10000239, 4) | inferred |
| 149 | 0x47bfd0 | (unique, 0x10000239, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000239, 4) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x47bfd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x47bfd8 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x47bfe0 | (ram, 0x327980, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 153 | 0x47bfe0 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 154 | 0x47bfe0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1bd, 4) | inferred |
| 155 | 0x47bfe0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1bd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1bd, 4) | inferred |
| 156 | 0x47bfe4 | (register, 0x4000, 4) = (unique, 0x10000179, 4) + (const, 0xffffff48, 4) | (register, 0x4000, 4) | (unique, 0x10000179, 4), (const, 0xffffff48, 4) | exact |
| 157 | 0x47bfe8 | (ram, 0x32c8a0, 8)((unique, 0x100005a3, 4)) |  | (ram, 0x32c8a0, 8), (unique, 0x100005a3, 4) | inferred |
| 158 | 0x47bfe8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c0, 4) | inferred |
| 159 | 0x47bfe8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c0, 4) | inferred |
| 160 | 0x47bfe8 | (unique, 0x100005a3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005a3, 4) | (register, 0x4000, 4) | inferred |
| 161 | 0x47bff0 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 162 | 0x47bff0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c4, 4) | inferred |
| 163 | 0x47bff0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c4, 4) | inferred |
| 164 | 0x47bffc | (register, 0x5000, 4) = (ram, 0x32ca40, 8)((const, 0x39, 2), (const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32ca40, 8), (const, 0x39, 2), (const, 0x0, 1) | inferred |
| 165 | 0x47bffc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1c9, 4) | inferred |
| 166 | 0x47bffc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c9, 4) | inferred |
| 167 | 0x47c008 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 168 | 0x47c00c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 169 | 0x47c00c | (unique, 0x10000351, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 170 | 0x47c010 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 171 | 0x47c014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 172 | 0x47c01c | (register, 0x100, 1) = float_lessequal((const, 0x41200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x47c024 | if ((register, 0x100, 1)) goto (ram, 0x47c028, 1) |  | (ram, 0x47c028, 1), (register, 0x100, 1) | inferred |
| 174 | 0x47c024 | (register, 0x51a0, 4) = copy((const, 0x41f00000, 4)) | (register, 0x51a0, 4) | (const, 0x41f00000, 4) | inferred |
| 175 | 0x47c024 | (unique, 0x1000052b, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000052b, 4) | (register, 0x51a0, 4) | inferred |
| 176 | 0x47c024 | (unique, 0x1000052f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000052f, 4) | (register, 0x5000, 4) | inferred |
| 177 | 0x47c028 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x47c028 | (register, 0x51a0, 4) = phi((unique, 0x1000052b, 4), (unique, 0x1000052f, 4)) | (register, 0x51a0, 4) | (unique, 0x1000052b, 4), (unique, 0x1000052f, 4) | inferred |
| 179 | 0x47c02c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 180 | 0x47c030 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 181 | 0x47c034 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 182 | 0x47c038 | if ((register, 0x108, 1)) goto (ram, 0x47c03c, 1) |  | (ram, 0x47c03c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x47c038 | (unique, 0x10000533, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000533, 4) | (register, 0x5020, 4) | inferred |
| 184 | 0x47c038 | (unique, 0x10000537, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000537, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x47c03c | (register, 0x5000, 4) = float_add((unique, 0x10000228, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000228, 4), (const, 0xc0000000, 4) | inferred |
| 186 | 0x47c03c | (unique, 0x10000228, 4) = phi((unique, 0x10000533, 4), (unique, 0x10000537, 4)) | (unique, 0x10000228, 4) | (unique, 0x10000533, 4), (unique, 0x10000537, 4) | inferred |
| 187 | 0x47c044 | (ram, 0x32ea30, 8)((unique, 0x100005a7, 8), (register, 0x5000, 4)) |  | (ram, 0x32ea30, 8), (unique, 0x100005a7, 8), (register, 0x5000, 4) | inferred |
| 188 | 0x47c044 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x235, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x235, 4) | inferred |
| 189 | 0x47c044 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x235, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x235, 4) | inferred |
| 190 | 0x47c044 | (unique, 0x100005a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 191 | 0x47c048 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 192 | 0x47c04c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 193 | 0x47c04c | if ((unique, 0x31500, 1)) goto (ram, 0x47c070, 1) |  | (ram, 0x47c070, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x47c05c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000251, 8), (unique, 0x100005bf, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000251, 8), (unique, 0x100005bf, 8) | inferred |
| 195 | 0x47c05c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x240, 4) | inferred |
| 196 | 0x47c05c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x240, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x240, 4) | inferred |
| 197 | 0x47c05c | (unique, 0x10000251, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000251, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 198 | 0x47c05c | (unique, 0x100005bf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x100005bf, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 199 | 0x47c064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 200 | 0x47c068 | (ram, 0x319dd0, 8)((unique, 0x100005c7, 8), (register, 0x4000, 8)) |  | (ram, 0x319dd0, 8), (unique, 0x100005c7, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x47c068 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x24a, 4) | inferred |
| 202 | 0x47c068 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x24a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x24a, 4) | inferred |
| 203 | 0x47c068 | (unique, 0x100005c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c7, 8) | (unique, 0x23700, 8) | inferred |
| 204 | 0x47c06c | branch((ram, 0x47c07c, 1)) |  | (ram, 0x47c07c, 1) | inferred |
| 205 | 0x47c070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 206 | 0x47c078 | (ram, 0x325eb0, 8)((unique, 0x100005af, 8), (unique, 0x100005b7, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100005af, 8), (unique, 0x100005b7, 8) | inferred |
| 207 | 0x47c078 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35c, 4) | inferred |
| 208 | 0x47c078 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35c, 4) | inferred |
| 209 | 0x47c078 | (unique, 0x100005af, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005af, 8) | (register, 0x40a0, 8) | inferred |
| 210 | 0x47c078 | (unique, 0x100005b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b7, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x47c07c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 212 | 0x47c07c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 213 | 0x47c07c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 214 | 0x47c080 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 215 | 0x47c088 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 216 | 0x47c088 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 217 | 0x47c08c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 218 | 0x47c08c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x47c090 | (register, 0x5000, 4) = (ram, 0x32deb0, 8)((const, 0x0, 1)) | (register, 0x5000, 4) | (ram, 0x32deb0, 8), (const, 0x0, 1) | inferred |
| 220 | 0x47c090 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x25f, 4) | inferred |
| 221 | 0x47c090 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25f, 4) | inferred |
| 222 | 0x47c094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 223 | 0x47c098 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 224 | 0x47c098 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 225 | 0x47c09c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 226 | 0x47c09c | if ((unique, 0x31500, 1)) goto (ram, 0x47c0e4, 1) |  | (ram, 0x47c0e4, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x47c0a4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 228 | 0x47c0b0 | (ram, 0x32ef30, 8)((unique, 0x100005cf, 8), (unique, 0x10000249, 8), (register, 0x40b8, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100005cf, 8), (unique, 0x10000249, 8... | inferred |
| 229 | 0x47c0b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x272, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x272, 4) | inferred |
| 230 | 0x47c0b0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x272, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x272, 4) | inferred |
| 231 | 0x47c0b0 | (unique, 0x10000249, 8) = copy((const, 0x81fda3, 8)) | (unique, 0x10000249, 8) | (const, 0x81fda3, 8) | inferred |
| 232 | 0x47c0b0 | (unique, 0x100005cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005cf, 8) | (register, 0x4000, 8) | inferred |
| 233 | 0x47c0b4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 234 | 0x47c0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 235 | 0x47c0bc | (ram, 0x325eb0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 236 | 0x47c0bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x27c, 4) | inferred |
| 237 | 0x47c0bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27c, 4) | inferred |
| 238 | 0x47c0c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 239 | 0x47c0c0 | (unique, 0x10000381, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 240 | 0x47c0c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 241 | 0x47c0cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 242 | 0x47c0d0 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5100, 4), (unique, 0x23700, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5100, 4), (... | inferred |
| 243 | 0x47c0d0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x293, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x293, 4) | inferred |
| 244 | 0x47c0d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x293, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x293, 4) | inferred |
| 245 | 0x47c0d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 246 | 0x47c0d4 | (unique, 0x10000391, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 247 | 0x47c0d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 248 | 0x47c0dc | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x47c0e0 | branch((ram, 0x47c0ec, 1)) |  | (ram, 0x47c0ec, 1) | inferred |
| 250 | 0x47c0e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 251 | 0x47c0e4 | (unique, 0x10000399, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 252 | 0x47c0e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 253 | 0x47c0ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x47c0ec | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 255 | 0x47c0ec | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 256 | 0x47c0ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 257 | 0x47c0f4 | (ram, 0x329bc0, 8)((register, 0x5000, 4), (register, 0x5100, 4), (unique, 0x100005d7, 8)) |  | (ram, 0x329bc0, 8), (register, 0x5000, 4), (register, 0x5100, 4), (... | inferred |
| 258 | 0x47c0f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2b0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2b0, 4) | inferred |
| 259 | 0x47c0f4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b0, 4) | inferred |
| 260 | 0x47c0f4 | (unique, 0x100005d7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d7, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x47c0f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 262 | 0x47c0fc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 263 | 0x47c0fc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 264 | 0x47c0fc | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 265 | 0x47c0fc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 266 | 0x47c100 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x120, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x120, 8) | inferred |
| 267 | 0x47c108 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 268 | 0x47c108 | if ((unique, 0x2400, 1)) goto (ram, 0x47bef4, 1) |  | (ram, 0x47bef4, 1), (unique, 0x2400, 1) | inferred |
| 269 | 0x47c10c | (ram, 0x330490, 8)() |  | (ram, 0x330490, 8) | inferred |
| 270 | 0x47c10c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2cb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2cb, 4) | inferred |
| 271 | 0x47c10c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 272 | 0x47c10c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2cb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2cb, 4) | inferred |
| 273 | 0x47c10c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 274 | 0x47c110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 275 | 0x47c114 | (stack, 0xfffffffffffffe38, 8) = piece((stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe38, 4)) | (stack, 0xfffffffffffffe38, 8) | (stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe38, 4) | inferred |
| 276 | 0x47c114 | (stack, 0xfffffffffffffe38, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe38, 4) | (const, 0x0, 4) | inferred |
| 277 | 0x47c114 | (stack, 0xfffffffffffffe3c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe3c, 4) | (const, 0x0, 4) | inferred |
| 278 | 0x47c114 | (stack, 0xfffffffffffffe40, 8) = piece((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 279 | 0x47c114 | (stack, 0xfffffffffffffe40, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe40, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x47c114 | (stack, 0xfffffffffffffe44, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe44, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x47c118 | (ram, 0x330480, 8)((unique, 0x23700, 8)) |  | (ram, 0x330480, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x47c118 | (stack, 0xfffffffffffffe38, 8) = indirect((stack, 0xfffffffffffffe38, 8), (const, 0x2dc, 4)) | (stack, 0xfffffffffffffe38, 8) | (stack, 0xfffffffffffffe38, 8), (const, 0x2dc, 4) | inferred |
| 283 | 0x47c118 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x2dc, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x2dc, 4) | inferred |
| 284 | 0x47c118 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2dc, 4) | inferred |
| 285 | 0x47c118 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2dc, 4) | inferred |
| 286 | 0x47c120 | (unique, 0x100005df, 8) = (unique, 0x100000fc, 8) + (const, 0x28, 8) | (unique, 0x100005df, 8) | (unique, 0x100000fc, 8), (const, 0x28, 8) | exact |
| 287 | 0x47c120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x47c120 | (unique, 0xc200, 8) = cast((unique, 0x100005df, 8)) | (unique, 0xc200, 8) | (unique, 0x100005df, 8) | inferred |
| 289 | 0x47c128 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 290 | 0x47c12c | if ((register, 0x108, 1)) goto (ram, 0x47c160, 1) |  | (ram, 0x47c160, 1), (register, 0x108, 1) | inferred |
| 291 | 0x47c15c | return  |  | (const, 0x0, 8) | inferred |
| 292 | 0x47c15c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 293 | 0x47c160 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 294 | 0x47c160 | return  |  | (const, 0x1, 4) | inferred |
| 295 | 0x47c160 | (stack, 0xfffffffffffffe38, 8) = indirect((stack, 0xfffffffffffffe38, 8), (const, 0x345, 4)) | (stack, 0xfffffffffffffe38, 8) | (stack, 0xfffffffffffffe38, 8), (const, 0x345, 4) | inferred |
| 296 | 0x47c160 | (stack, 0xfffffffffffffe40, 8) = indirect((stack, 0xfffffffffffffe40, 8), (const, 0x345, 4)) | (stack, 0xfffffffffffffe40, 8) | (stack, 0xfffffffffffffe40, 8), (const, 0x345, 4) | inferred |
| 297 | 0x47c160 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x345, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x345, 4) | inferred |
| 298 | 0x47c160 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x345, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x345, 4) | inferred |
| 299 | 0x47c160 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x47be00\n0x47be6c"]
    BB1["Block 1\n0x47be70\n0x47bef0"]
    BB2["Block 2\n0x47bef4\n0x47bf18"]
    BB3["Block 3\n0x47bf1c\n0x47bf34"]
    BB4["Block 4\n0x47bf38\n0x47c024"]
    BB5["Block 5\n0x47c024\n0x47c024"]
    BB6["Block 6\n0x47c028\n0x47c038"]
    BB7["Block 7\n0x47c038\n0x47c038"]
    BB8["Block 8\n0x47c03c\n0x47c04c"]
    BB9["Block 9\n0x47c070\n0x47c078"]
    BB10["Block 10\n0x47c050\n0x47c06c"]
    BB11["Block 11\n0x47c07c\n0x47c09c"]
    BB12["Block 12\n0x47c0e4\n0x47c0e8"]
    BB13["Block 13\n0x47c0a0\n0x47c0e0"]
    BB14["Block 14\n0x47c0ec\n0x47c0f8"]
    BB15["Block 15\n0x47c0fc\n0x47c108"]
    BB16["Block 16\n0x47c10c\n0x47c12c"]
    BB17["Block 17\n0x47c160\n0x47c160"]
    BB18["Block 18\n0x47c130\n0x47c15c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47be00 | 0x47be6c | 0 | 2 |
| 1 | 0x47be70 | 0x47bef0 | 1 | 1 |
| 2 | 0x47bef4 | 0x47bf18 | 2 | 2 |
| 3 | 0x47bf1c | 0x47bf34 | 1 | 2 |
| 4 | 0x47bf38 | 0x47c024 | 1 | 2 |
| 5 | 0x47c024 | 0x47c024 | 1 | 1 |
| 6 | 0x47c028 | 0x47c038 | 2 | 2 |
| 7 | 0x47c038 | 0x47c038 | 1 | 1 |
| 8 | 0x47c03c | 0x47c04c | 2 | 2 |
| 9 | 0x47c070 | 0x47c078 | 1 | 1 |
| 10 | 0x47c050 | 0x47c06c | 1 | 1 |
| 11 | 0x47c07c | 0x47c09c | 2 | 2 |
| 12 | 0x47c0e4 | 0x47c0e8 | 1 | 1 |
| 13 | 0x47c0a0 | 0x47c0e0 | 1 | 1 |
| 14 | 0x47c0ec | 0x47c0f8 | 2 | 1 |
| 15 | 0x47c0fc | 0x47c108 | 3 | 2 |
| 16 | 0x47c10c | 0x47c12c | 2 | 2 |
| 17 | 0x47c160 | 0x47c160 | 1 | 0 |
| 18 | 0x47c130 | 0x47c15c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x47be00\n0x47be6f"]
    BB1["Block 1\n0x47be70\n0x47bef3"]
    BB2["Block 2\n0x47bef4\n0x47bf1b"]
    BB3["Block 3\n0x47bf1c\n0x47bf37"]
    BB4["Block 4\n0x47bf38\n0x47c04f"]
    BB5["Block 5\n0x47c050\n0x47c06f"]
    BB6["Block 6\n0x47c070\n0x47c07b"]
    BB7["Block 7\n0x47c07c\n0x47c09f"]
    BB8["Block 8\n0x47c0a0\n0x47c0af"]
    BB9["Block 9\n0x47c0b0\n0x47c0e3"]
    BB10["Block 10\n0x47c0e4\n0x47c0eb"]
    BB11["Block 11\n0x47c0ec\n0x47c0fb"]
    BB12["Block 12\n0x47c0fc\n0x47c10b"]
    BB13["Block 13\n0x47c10c\n0x47c12f"]
    BB14["Block 14\n0x47c130\n0x47c15f"]
    BB15["Block 15\n0x47c160\n0x47c163"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47be00 | 0x47be6f | 28 |
| 1 | 0x47be70 | 0x47bef3 | 33 |
| 2 | 0x47bef4 | 0x47bf1b | 10 |
| 3 | 0x47bf1c | 0x47bf37 | 7 |
| 4 | 0x47bf38 | 0x47c04f | 70 |
| 5 | 0x47c050 | 0x47c06f | 8 |
| 6 | 0x47c070 | 0x47c07b | 3 |
| 7 | 0x47c07c | 0x47c09f | 9 |
| 8 | 0x47c0a0 | 0x47c0af | 4 |
| 9 | 0x47c0b0 | 0x47c0e3 | 13 |
| 10 | 0x47c0e4 | 0x47c0eb | 2 |
| 11 | 0x47c0ec | 0x47c0fb | 4 |
| 12 | 0x47c0fc | 0x47c10b | 4 |
| 13 | 0x47c10c | 0x47c12f | 9 |
| 14 | 0x47c130 | 0x47c15f | 12 |
| 15 | 0x47c160 | 0x47c163 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 2 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetListText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322c60, 8) |
| call_arg | callee: (ram, 0x330480, 8) |
| call_arg | callee: (ram, 0x322170, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x325d40, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32b000, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x32ca40, 8) |
| call_arg | callee: (ram, 0x32ea30, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x319dd0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x32deb0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x329bc0, 8) |
| call_arg | callee: (ram, 0x330490, 8) |
| call_arg | callee: (ram, 0x330480, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw -->|"call"| None_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
    GetAlphaAtIndex_callee["GetAlphaAtIndex"]
    Draw -->|"call"| GetAlphaAtIndex_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetCentreSize_callee["SetCentreSize"]
    Draw -->|"call"| SetCentreSize_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    GetCharacterSize_callee["GetCharacterSize"]
    Draw -->|"call"| GetCharacterSize_callee
    ShrinkTextToFit_callee["ShrinkTextToFit"]
    Draw -->|"call"| ShrinkTextToFit_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GxtCharStrcpy_callee["GxtCharStrcpy"]
    Draw -->|"call"| GxtCharStrcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    SetScissor_callee["SetScissor"]
    Draw -->|"call"| SetScissor_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47be30` | No | No |  |
| `Draw` | `CWidgetList` | `0x322c60` | `0x47be44` | No | Yes | Draw |
| `SetScissor` | `CWidget` | `0x330480` | `0x47be54` | No | Yes | SetScissor |
| `GetAlphaAtIndex` | `CWidgetList` | `0x322170` | `0x47bf3c` | No | Yes | GetAlphaAtIndex |
| `SetWrapx` | `CFont` | `0x32a390` | `0x47bf4c` | No | Yes | SetWrapx |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47bf54` | No | Yes | SetFontStyle |
| `SetBackground` | `CFont` | `0x31f520` | `0x47bf60` | No | Yes | SetBackground |
| `SetScale` | `CFont` | `0x320440` | `0x47bf6c` | No | Yes | SetScale |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47bf74` | No | Yes | SetOrientation |
| `SetCentreSize` | `CFont` | `0x325d40` | `0x47bf88` | No | Yes | SetCentreSize |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47bf90` | No | Yes | SetProportional |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47bfb4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47bfbc` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47bfe0` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47bfe8` | No | Yes | SetDropColor |
| `SetEdge` | `CFont` | `0x319c70` | `0x47bff0` | No | Yes | SetEdge |
| `GetCharacterSize` | `CFont` | `0x32ca40` | `0x47bffc` | No | Yes | GetCharacterSize |
| `ShrinkTextToFit` | `CWidgetList` | `0x32ea30` | `0x47c044` | No | Yes | ShrinkTextToFit |
| `Get` | `CText` | `0x319730` | `0x47c05c` | No | Yes | Get |
| `GxtCharStrcpy` | `—` | `0x319dd0` | `0x47c068` | No | Yes | GxtCharStrcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47c078` | No | Yes | AsciiToGxtChar |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47c090` | No | Yes | GetHeight |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47c0b0` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47c0bc` | No | Yes | AsciiToGxtChar |
| `PrintString` | `CFont` | `0x329bc0` | `0x47c0d0` | No | Yes | PrintString |
| `PrintString` | `CFont` | `0x329bc0` | `0x47c0f4` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47c10c` | No | Yes | RenderFontBuffer |
| `SetScissor` | `CWidget` | `0x330480` | `0x47c118` | No | Yes | SetScissor |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47c160` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fa78` | — | — | INDIRECTION | No | Yes |
| `0x8abfb8` | — | — | DATA | No | Yes |
| `0x928f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWidgetListText::Draw | CWidgetListText | WRITE | Yes | Yes |

## Class Context: `CWidgetListText`

```mermaid
classDiagram
    class CWidgetListText {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetListText()
        CWidgetListText()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetListText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928ed8`
