# Function: `Draw`

> **Qualified Name:** `CWidgetRaceResults::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47ee78` |
| **Signature** | `void Draw(CWidgetRaceResults * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRaceResults` |
| **Class** | `CWidgetRaceResults` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 413 |
| **Body Range** | `0x47ee78` .. `0x47f4eb` |

## Function Metadata

**Comment:**

WidgetRaceResults.cpp:32
DWARF DIE: 3ac1b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRaceResults * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47ee78
 * Qualified namespace: CWidgetRaceResults
 * Class / struct (namespace): CWidgetRaceResults
 * Signature: void Draw(CWidgetRaceResults * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: SetBackground @ 0x31f520 | CFont
 * CALLEE: SetProportional @ 0x3248c0 | CFont
 * CALLEE: SetOrientation @ 0x32f160 | CFont
 * CALLEE: SetRightJustifyWrap @ 0x327340 | CFont
 * CALLEE: SetEdge @ 0x319c70 | CFont
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDropColor @ 0x32c8a0 | CFont
 * CALLEE: SetWrapx @ 0x32a390 | CFont
 * CALLEE: DrawRect @ 0x330620 | CSprite2d
 * CALLEE: RenderTitleText @ 0x47f4ec | CWidgetRaceResults
 * CALLEE: SetFontStyle @ 0x3200a0 | CFont
 * CALLEE: SetScale @ 0x320440 | CFont
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: SetColor @ 0x32b000 | CFont
 * CALLEE: GetHeight @ 0x32deb0 | CFont
 * CALLEE: PrintString @ 0x329bc0 | CFont
 * CALLEE: RenderFontBuffer @ 0x330490 | CFont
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
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: CWidgetRaceResults * | CWidgetRaceResults
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRaceResults": ignoring overlapping field "m_DataCell" */
/* WidgetRaceResults.cpp:32
   DWARF DIE: 3ac1b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRaceResults * this) */

void __thiscall CWidgetRaceResults::Draw(CWidgetRaceResults *this)

{
  undefined1 *__s;
  byte bVar1;
  long lVar2;
  CRect RectCell;
  int iVar3;
  size_t sVar4;
  GxtChar *pGVar5;
  char *pcVar6;
  UInt8 alpha;
  UInt8 alpha_00;
  ulong uVar7;
  int *piVar8;
  int *__s_00;
  uint *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined1[16] auVar12 [16];
  undefined1[16] auVar13 [16];
  undefined1[16] auVar14 [16];
  float fVar15;
  float fVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CRGBA aCStack_410 [2];
  CRGBA aCStack_408 [2];
  CRGBA aCStack_400 [2];
  CRGBA aCStack_3f8 [2];
  CRGBA aCStack_3f0 [2];
  CRGBA aCStack_3e8 [2];
  CRGBA aCStack_3e0 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  CRGBA aCStack_3c8 [128];
  CRGBA aCStack_1c8 [2];
  CRect local_1c0;
  CRGBA aCStack_1b0 [2];
  CRGBA aCStack_1a8 [64];
  long local_a8;
  
                    /* Unresolved local var: char[256] szTempString@[DW_OP_breg31(sp): +648]
                       Unresolved local var: GxtChar[256] GxtTempString@[DW_OP_breg31(sp): +104]
                       Unresolved local var: int nDataCells@[???]
                       Unresolved local var: float fGap@[???]
                       Unresolved local var: float fCellHeight@[???]
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: CRect RectTitleCell@[???]
                       Unresolved local var: float fTextScale@[???]
                       Unresolved local var: float fTop@[???] */
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  bVar1 = (this->super_CWidget).m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  if (bVar1 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    __s = &(this->super_CWidget).field_0xa4;
    sVar4 = strlen(__s);
    if (sVar4 == 0) {
      uVar10 = 0;
    }
    else {
      iVar3 = strcasecmp(__s,"DUMMY");
      uVar10 = (uint)(iVar3 != 0);
    }
    sVar4 = strlen(&this->field_0x1b0);
    if ((sVar4 != 0) && (iVar3 = strcasecmp(&this->field_0x1b0,"DUMMY"), iVar3 != 0)) {
      uVar10 = uVar10 + 1;
    }
    sVar4 = strlen(&this->field_0x2bc);
    if ((sVar4 != 0) && (iVar3 = strcasecmp(&this->field_0x2bc,"DUMMY"), iVar3 != 0)) {
      uVar10 = uVar10 + 1;
    }
    sVar4 = strlen(&this->field_0x3c8);
    if ((sVar4 != 0) && (iVar3 = strcasecmp(&this->field_0x3c8,"DUMMY"), iVar3 != 0)) {
      uVar10 = uVar10 + 1;
    }
    sVar4 = strlen(&this->field_0x4d4);
    if ((sVar4 != 0) && (iVar3 = strcasecmp(&this->field_0x4d4,"DUMMY"), iVar3 != 0)) {
      uVar10 = uVar10 + 1;
    }
    if (uVar10 != 0) {
                    /* Begin: inline float Height(CRect * this) */
      fVar19 = (ABS((this->super_CWidget).m_RectScreen.top -
                    (this->super_CWidget).m_RectScreen.bottom) - (float)uVar10) / 6.5;
      fVar15 = (float)bVar1 / 255.0;
      CFont::SetBackground('\0','\0');
      CFont::SetProportional('\x01');
      CFont::SetOrientation('\x01');
      CFont::SetRightJustifyWrap((float)(float16)ZEXT816(0));
      CFont::SetEdge('\0');
      alpha = (UInt8)(int)(fVar15 * 255.0);
      CRGBA::CRGBA(aCStack_1b0,'\0','\0','\0',alpha);
      CFont::SetDropColor((RwRGBA)SUB84(aCStack_1b0,0));
      CFont::SetWrapx((float)(float16)ZEXT416((uint)(float)RsGlobal.screenWidth));
      local_1c0.bottom = (this->super_CWidget).m_RectScreen.bottom;
      local_1c0.left = (this->super_CWidget).m_RectScreen.left;
      local_1c0.right = (this->super_CWidget).m_RectScreen.right;
      local_1c0.top = local_1c0.bottom + fVar19 * 1.5;
      alpha_00 = (UInt8)(int)(fVar15 * 128.0);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
      CRGBA::CRGBA(aCStack_3c8,'\0','\0','\0',alpha_00);
      CRGBA::CRGBA(aCStack_1a8,'\0','\0','\0',alpha_00);
      CRGBA::CRGBA((CRGBA *)&local_3d8.field_0,'\0','\0','\0',alpha);
      CRGBA::CRGBA(aCStack_1c8,'\0','\0','\0',alpha);
      CSprite2d::DrawRect(&local_1c0,aCStack_3c8,aCStack_1a8,(CRGBA *)&local_3d8.field_0,aCStack_1c8
                         );
      RectCell.top = local_1c0.top;
      RectCell.left = local_1c0.left;
      RectCell.right = local_1c0.right;
      RectCell.bottom = local_1c0.bottom;
      RenderTitleText(this,RectCell,fVar15);
      CFont::SetFontStyle('\x02');
      uVar17 = CONCAT44(0,fVar19 * 0.021);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar17;
      CFont::SetScale((float)(float16)auVar12);
                    /* Begin: lexical_block_3
                       Unresolved local var: int ndx@[???] */
      if (uVar10 != 0) {
        uVar7 = (ulong)uVar10;
        piVar8 = (int *)&this->field_0x1ac;
        uVar11 = uVar7;
        do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: float fWidthLimit@[???]
                       Unresolved local var: float fWidth@[???]
                       Begin: inline float Width(CRect * this) */
          fVar15 = (this->super_CWidget).m_RectScreen.right;
          fVar20 = (this->super_CWidget).m_RectScreen.left;
          __s_00 = piVar8 + -0x42;
          sVar4 = strlen((char *)__s_00);
          if ((sVar4 != 0) && (iVar3 = strcasecmp((char *)__s_00,"DUMMY"), iVar3 != 0)) {
                    /* Begin: lexical_block_3_0_1 - Disjoint
                       Unresolved local var: float fWidth@[???] */
            fVar20 = ABS(fVar15 - fVar20) * 0.625;
            pGVar5 = CText::Get(&TheText,(char *)__s_00);
            fVar15 = CFont::GetStringWidth(pGVar5,'\x01','\0');
            if (fVar20 < fVar15) {
              uVar17 = CONCAT44(0,(float)uVar17 * (fVar20 / fVar15));
              auVar13._8_8_ = 0;
              auVar13._0_8_ = uVar17;
              CFont::SetScale((float)(float16)auVar13);
            }
          }
                    /* Begin: inline float Width(CRect * this) */
          fVar15 = ABS((this->super_CWidget).m_RectScreen.right -
                       (this->super_CWidget).m_RectScreen.left) * 0.25;
          pcVar6 = "%d";
          if (*piVar8 == 1) {
            pcVar6 = "$~1~%d";
          }
          sprintf((char *)aCStack_1a8,pcVar6,(ulong)(uint)piVar8[-2]);
          AsciiToGxtChar((Char *)aCStack_1a8,(GxtChar *)aCStack_3c8);
          fVar20 = CFont::GetStringWidth((GxtChar *)aCStack_3c8,'\x01','\0');
          if (fVar15 < fVar20) {
            uVar17 = CONCAT44(0,(float)uVar17 * (fVar15 / fVar20));
            auVar14._8_8_ = 0;
            auVar14._0_8_ = uVar17;
            CFont::SetScale((float)(float16)auVar14);
          }
          uVar11 = uVar11 - 1;
          piVar8 = piVar8 + 0x43;
        } while (uVar11 != 0);
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int ndx@[???] */
        if (uVar10 != 0) {
          fVar15 = local_1c0.top + 1.0;
          puVar9 = (uint *)&this->field_0x1a4;
          do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CRect RectCell@[???] */
            local_3d8 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
                        (this->super_CWidget).m_RectScreen.left;
            local_3d0 = (this->super_CWidget).m_RectScreen.right;
            local_3d4 = fVar19 + fVar15;
            local_3cc = fVar15;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
            CRGBA::CRGBA(aCStack_1c8,'\0','\0','\0',alpha_00);
            CRGBA::CRGBA(aCStack_3e0,'\0','\0','\0',alpha_00);
            CRGBA::CRGBA(aCStack_3e8,'\0','\0','\0',alpha);
            CRGBA::CRGBA(aCStack_3f0,'\0','\0','\0',alpha);
            CSprite2d::DrawRect((CRect *)&local_3d8.field_0,aCStack_1c8,aCStack_3e0,aCStack_3e8,
                                aCStack_3f0);
            CFont::SetOrientation('\x01');
            CRGBA::CRGBA(aCStack_3f8,0xff,0xff,0xff,alpha);
            CFont::SetColor((RwRGBA)SUB84(aCStack_3f8,0));
                    /* Begin: inline float Width(CRect * this) */
            fVar16 = (float)local_3d8 + ABS(local_3d0 - (float)local_3d8) * 0.03;
            fVar18 = local_3d4 + local_3cc;
            fVar20 = CFont::GetHeight(false);
            pGVar5 = CText::Get(&TheText,(char *)(puVar9 + -0x40));
            CFont::PrintString(fVar16,fVar20 * -0.5 + fVar18 * 0.5,pGVar5);
            if (puVar9[2] == 1) {
              CRGBA::CRGBA(aCStack_400,'\0','g','\0',alpha);
              CFont::SetColor((RwRGBA)SUB84(aCStack_400,0));
              uVar10 = *puVar9;
              pcVar6 = "$~1~%d";
LAB_0047f440:
              sprintf((char *)aCStack_1a8,pcVar6,(ulong)uVar10);
            }
            else {
              if (puVar9[1] != 1) {
                CRGBA::CRGBA(aCStack_410,']',0x8e,0xbe,alpha);
                CFont::SetColor((RwRGBA)SUB84(aCStack_410,0));
                uVar10 = *puVar9;
                pcVar6 = "%d";
                goto LAB_0047f440;
              }
              CRGBA::CRGBA(aCStack_408,']',0x8e,0xbe,alpha);
              CFont::SetColor((RwRGBA)SUB84(aCStack_408,0));
              sprintf((char *)aCStack_1a8,"%d:%.2d",(int)*puVar9 / 0x3c,(int)*puVar9 % 0x3c);
            }
            AsciiToGxtChar((Char *)aCStack_1a8,(GxtChar *)aCStack_3c8);
            CFont::SetOrientation('\x02');
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
            fVar16 = local_3d0 + ABS(local_3d0 - (float)local_3d8) * -0.03;
            fVar18 = local_3d4 + local_3cc;
            fVar20 = CFont::GetHeight(false);
            CFont::PrintString(fVar16,fVar20 * -0.5 + fVar18 * 0.5,(GxtChar *)aCStack_3c8);
            CFont::RenderFontBuffer();
            fVar15 = fVar19 + 1.0 + fVar15;
            uVar7 = uVar7 - 1;
            puVar9 = puVar9 + 0x43;
          } while (uVar7 != 0);
        }
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47eea8` | **CALLOTHER** | `(unique, 0x1000021c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47eeac` | **INT_ADD** | `(unique, 0x1000088a, 8)` | `(unique, 0x1000021c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47eeac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47eeac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 4 | `0x47eeb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x47eeb8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47eeb8` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x100004c3, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47eeb8` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x47eeb8` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x47eeb8` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47eeb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000892, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47eeb8` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x47eebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x47eebc` | **CBRANCH** | `` | `(ram, 0x47f4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x47eec0` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47eec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47eec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x47eec8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x47eec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x47eec8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x47eecc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x47eecc` | **CBRANCH** | `` | `(ram, 0x47eeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x47eedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000044b, 8)` | Direct function call |
| 30 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x47eedc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x47eedc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47eedc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47eedc` | **COPY** | `(unique, 0x1000044b, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 41 | `0x47eee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x47eee4` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x47eee8` | **BRANCH** | `` | `(ram, 0x47eef0, 1)` | Unconditional jump to target address |
| 44 | `0x47eeec` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x47eef0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x47eef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x47eef0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x47eef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x47eef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47eef8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47eef8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x47eef8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x47eefc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x47eefc` | **CBRANCH** | `` | `(ram, 0x47ef18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x47ef0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000045b, 8)` | Direct function call |
| 71 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47ef0c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47ef0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x47ef0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x47ef0c` | **COPY** | `(unique, 0x1000045b, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 82 | `0x47ef10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x47ef14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x47ef14` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 85 | `0x47ef18` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x47ef18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x47ef18` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x47ef18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2bc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x47ef20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 98 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x47ef20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47ef20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47ef20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x47ef24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x47ef24` | **CBRANCH** | `` | `(ram, 0x47ef40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x47ef34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000046b, 8)` | Direct function call |
| 111 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47ef34` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47ef34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47ef34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x47ef34` | **COPY** | `(unique, 0x1000046b, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 122 | `0x47ef38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x47ef3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x47ef3c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x47ef40` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x47ef40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x47ef40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x47ef40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x3c8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x47ef48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 138 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x47ef48` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x47ef48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x47ef48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x47ef4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x47ef4c` | **CBRANCH** | `` | `(ram, 0x47ef68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x47ef5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000047b, 8)` | Direct function call |
| 151 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x47ef5c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x47ef5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x47ef5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x47ef5c` | **COPY** | `(unique, 0x1000047b, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 162 | `0x47ef60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x47ef64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x47ef64` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x47ef68` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x47ef68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x47ef68` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x47ef68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4d4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47ef70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 178 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x47ef70` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x47ef70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x47ef70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x47ef74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x47ef74` | **CBRANCH** | `` | `(ram, 0x47ef90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x47ef84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000048b, 8)` | Direct function call |
| 191 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x47ef84` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x47ef84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x47ef84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x47ef84` | **COPY** | `(unique, 0x1000048b, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 202 | `0x47ef88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x47ef8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x47ef8c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x47ef90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x47ef90` | **CBRANCH** | `` | `(ram, 0x47f4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 207 | `0x47ef90` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x47ef90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x47ef90` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x47ef98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x47ef98` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x47ef98` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x10000503, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x47ef98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000755, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x47ef9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x47ef9c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x47ef9c` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x10000513, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x47ef9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000765, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x47efa8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 227 | `0x47efac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 228 | `0x47efb0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 229 | `0x47efb8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x10000421, 4)` | P-code operation |
| 230 | `0x47efb8` | **INT_ZEXT** | `(unique, 0x10000421, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 231 | `0x47efbc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 232 | `0x47efc8` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x40d00000, 4)` | Floating-point division |
| 233 | `0x47efcc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 234 | `0x47efd0` | **CALL** | `` | `(ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1)` | Direct function call |
| 235 | `0x47efd0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x47efd0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x47efd0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x47efd0` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x47efd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x47efd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x47efd8` | **CALL** | `` | `(ram, 0x3248c0, 8), (const, 0x1, 1)` | Direct function call |
| 242 | `0x47efd8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x47efd8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x47efd8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x47efd8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x47efd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x47efd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x47efe0` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 249 | `0x47efe0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x47efe0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x47efe0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x47efe0` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x47efe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x47efe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x47efe4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 256 | `0x47efe8` | **CALL** | `` | `(ram, 0x327340, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 257 | `0x47efe8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000089a, 16)` | P-code operation |
| 258 | `0x47efe8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x47efe8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x47efe8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x47efe8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x47efe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x47efe8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x47efe8` | **CAST** | `(unique, 0x1000089a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 265 | `0x47eff0` | **CALL** | `` | `(ram, 0x319c70, 8), (const, 0x0, 1)` | Direct function call |
| 266 | `0x47eff0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x47eff0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x47eff0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x47eff0` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x47eff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x47eff0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x47eff4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 273 | `0x47eff8` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 274 | `0x47effc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x47f010` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 276 | `0x47f010` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x47f010` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x47f010` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x47f010` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x47f010` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x47f010` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x47f010` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x47f014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x47f018` | **CALL** | `` | `(ram, 0x32c8a0, 8), (register, 0x4000, 4)` | Direct function call |
| 285 | `0x47f018` | **SUBPIECE** | `(unique, 0x100008aa, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x47f018` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x47f018` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x47f018` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x47f018` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x47f018` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x47f018` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x47f018` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100008aa, 4)` | Type cast without changing bit representation |
| 293 | `0x47f028` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 294 | `0x47f028` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100008ae, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x47f028` | **CAST** | `(unique, 0x100008ae, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 296 | `0x47f02c` | **CALL** | `` | `(ram, 0x32a390, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 297 | `0x47f02c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100008b2, 16)` | P-code operation |
| 298 | `0x47f02c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x47f02c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x47f02c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x47f02c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x47f02c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x47f02c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x47f02c` | **CAST** | `(unique, 0x100008b2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 305 | `0x47f030` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 306 | `0x47f030` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x47f030` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x10000533, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x47f030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000775, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x47f034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 310 | `0x47f034` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x47f034` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x47f034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000543, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x47f038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x47f038` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x47f038` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000055b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x47f038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x47f040` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5100, 4), (const, 0x43000000, 4)` | Floating-point multiplication |
| 318 | `0x47f040` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 319 | `0x47f044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 320 | `0x47f044` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 321 | `0x47f048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x47f06c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 323 | `0x47f06c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 324 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x48f00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(register, 0x5020, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48f00, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x47f06c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(register, 0x5000, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x47f06c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47f06c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47f070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x47f084` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 336 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x47f084` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x47f084` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x47f084` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x47f088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x47f09c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100008ca, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 348 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x47f09c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x47f09c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x47f09c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x47f09c` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x47f09c` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008c2, 8)` | Type cast without changing bit representation |
| 360 | `0x47f0a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x47f0b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 362 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x47f0b4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x47f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x47f0b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x47f0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe40, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x47f0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x47f0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x47f0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x47f0c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x47f0cc` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 378 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x47f0cc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x47f0cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x47f0cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x47f0cc` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x47f0cc` | **CAST** | `(unique, 0x100008da, 8)` | `(unique, 0x100008d2, 8)` | Type cast without changing bit representation |
| 390 | `0x47f0dc` | **PIECE** | `(unique, 0x100003fc, 8)` | `(unique, 0x10000400, 4), (unique, 0x100003fc, 4)` | Concatenate two values into a larger one |
| 391 | `0x47f0dc` | **PIECE** | `(unique, 0x100003fc, 12)` | `(unique, 0x10000404, 4), (unique, 0x100003fc, 8)` | Concatenate two values into a larger one |
| 392 | `0x47f0dc` | **PIECE** | `(unique, 0x100003fc, 16)` | `(unique, 0x10000408, 4), (unique, 0x100003fc, 12)` | Concatenate two values into a larger one |
| 393 | `0x47f0dc` | **COPY** | `(unique, 0x10000408, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| 394 | `0x47f0dc` | **COPY** | `(unique, 0x10000404, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| 395 | `0x47f0dc` | **COPY** | `(unique, 0x10000400, 4)` | `(stack, 0xfffffffffffffe44, 4)` | Direct copy/assignment of a value |
| 396 | `0x47f0dc` | **COPY** | `(unique, 0x100003fc, 4)` | `(stack, 0xfffffffffffffe40, 4)` | Direct copy/assignment of a value |
| 397 | `0x47f0e8` | **CALL** | `` | `(ram, 0x47f4ec, 8), (register, 0x4000, 8), (unique, 0x100003fc, 16), ...` | Direct function call |
| 398 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x47f0e8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x47f0e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x47f0e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x47f0f0` | **CALL** | `` | `(ram, 0x3200a0, 8), (const, 0x2, 1)` | Direct function call |
| 409 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x47f0f0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x47f0f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x47f0f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x47f100` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (const, 0x3cac0831, 4)` | Floating-point multiplication |
| 420 | `0x47f100` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 421 | `0x47f104` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 422 | `0x47f104` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 423 | `0x47f104` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 424 | `0x47f108` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 425 | `0x47f108` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100008e2, 16)` | P-code operation |
| 426 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x47f108` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x47f108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x47f108` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x47f108` | **CAST** | `(unique, 0x100008e2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 437 | `0x47f110` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x47f110` | **CBRANCH** | `` | `(ram, 0x47f4a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 439 | `0x47f114` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x40d8, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x47f120` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(register, 0x4000, 8), (const, 0x1ac, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x47f120` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008f2, 8)` | Type cast without changing bit representation |
| 442 | `0x47f12c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 443 | `0x47f134` | **COPY** | `(unique, 0x1000087e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 444 | `0x47f138` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x47f138` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x47f138` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x1000087e, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x47f138` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x47f138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x47f138` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x47f138` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x47f138` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x100005bb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x47f138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x47f13c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100005db, 8)` | Load value from memory address |
| 462 | `0x47f13c` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x47f13c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x47f13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x47f140` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffbe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x47f148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100008fa, 8)` | Direct function call |
| 467 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x47f148` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x47f148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x47f148` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x47f148` | **CAST** | `(unique, 0x100008fa, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 478 | `0x47f14c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 479 | `0x47f14c` | **CBRANCH** | `` | `(ram, 0x47f1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 480 | `0x47f158` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000902, 8), (unique, 0x1000049b, 8)` | Direct function call |
| 481 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x47f158` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x47f158` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x47f158` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x47f158` | **COPY** | `(unique, 0x1000049b, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 492 | `0x47f158` | **CAST** | `(unique, 0x10000902, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 493 | `0x47f15c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x47f15c` | **CBRANCH** | `` | `(ram, 0x47f1a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 495 | `0x47f168` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 496 | `0x47f16c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 497 | `0x47f174` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f200000, 4)` | Floating-point multiplication |
| 498 | `0x47f178` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100004b3, 8), (unique, 0x1000090a, 8)` | Direct function call |
| 499 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x47f178` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x47f178` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x47f178` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x47f178` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x47f178` | **CAST** | `(unique, 0x1000090a, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 511 | `0x47f184` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 512 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x47f184` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x47f184` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x47f184` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x47f18c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 523 | `0x47f18c` | **CBRANCH** | `` | `(ram, 0x47f1a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x47f190` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 525 | `0x47f194` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 526 | `0x47f194` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x47f194` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 528 | `0x47f198` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 529 | `0x47f198` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 530 | `0x47f198` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 531 | `0x47f19c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 532 | `0x47f19c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000912, 16)` | P-code operation |
| 533 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x47f19c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x47f19c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x47f19c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x47f19c` | **CAST** | `(unique, 0x10000912, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 544 | `0x47f1a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x47f1a0` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x47f1a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x47f1a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x47f1a0` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x47f1a0` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100005eb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x47f1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x47f1a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 560 | `0x47f1a4` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x47f1a4` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x47f1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x47f1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 564 | `0x47f1ac` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 565 | `0x47f1ac` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000922, 4)` | Zero-extend integer to a larger bit-width |
| 566 | `0x47f1ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x47f1ac` | **CAST** | `(unique, 0x10000922, 4)` | `(unique, 0x49100, 4)` | Type cast without changing bit representation |
| 568 | `0x47f1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x47f1b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 570 | `0x47f1b8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 571 | `0x47f1bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 572 | `0x47f1c0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 573 | `0x47f1c4` | **CBRANCH** | `` | `(ram, 0x47f1d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x47f1c4` | **COPY** | `(unique, 0x10000876, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 575 | `0x47f1cc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e220, 8)` | Direct copy/assignment of a value |
| 576 | `0x47f1d0` | **BRANCH** | `` | `(ram, 0x47f1d8, 1)` | Unconditional jump to target address |
| 577 | `0x47f1d0` | **COPY** | `(unique, 0x1000086e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 578 | `0x47f1d8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000926, 8), (register, 0x4008, 8), (...` | Direct function call |
| 579 | `0x47f1d8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000086e, 8), (unique, 0x10000876, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x47f1d8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x47f1d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x47f1d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x47f1d8` | **CAST** | `(unique, 0x10000926, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 591 | `0x47f1dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x47f1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x47f1e4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000092e, 8), (unique, 0x10000936, 8)` | Direct function call |
| 594 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x47f1e4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x47f1e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x47f1e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x47f1e4` | **CAST** | `(unique, 0x1000092e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 605 | `0x47f1e4` | **CAST** | `(unique, 0x10000936, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 606 | `0x47f1e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x47f1f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (unique, 0x1000093e, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 608 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x47f1f4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x47f1f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x47f1f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x47f1f4` | **CAST** | `(unique, 0x1000093e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 619 | `0x47f1fc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 620 | `0x47f1fc` | **CBRANCH** | `` | `(ram, 0x47f210, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 621 | `0x47f200` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 622 | `0x47f204` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 623 | `0x47f204` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x47f204` | **PIECE** | `(register, 0x5100, 8)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 625 | `0x47f208` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 626 | `0x47f208` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 627 | `0x47f208` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 628 | `0x47f20c` | **CALL** | `` | `(ram, 0x320440, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 629 | `0x47f20c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000946, 16)` | P-code operation |
| 630 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x47f20c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x47f20c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x47f20c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x47f20c` | **CAST** | `(unique, 0x10000946, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 641 | `0x47f210` | **INT_SUB** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer subtraction |
| 642 | `0x47f210` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x47f210` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x47f210` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x47f214` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x43, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x47f218` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 655 | `0x47f218` | **CBRANCH** | `` | `(ram, 0x47f138, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 656 | `0x47f220` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 657 | `0x47f220` | **CBRANCH** | `` | `(ram, 0x47f4a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 658 | `0x47f23c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 659 | `0x47f258` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x47f258` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000956, 8)` | Type cast without changing bit representation |
| 661 | `0x47f264` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e220, 8)` | Direct copy/assignment of a value |
| 662 | `0x47f270` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 663 | `0x47f274` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 664 | `0x47f278` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x47f278` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x47f278` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x47f278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x47f278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x47f278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x47f278` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x47f278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x47f278` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x47f27c` | **LOAD** | `(unique, 0x1000095e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000826, 8)` | Load value from memory address |
| 674 | `0x47f27c` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x47f27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x47f27c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x47f27c` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| 678 | `0x47f280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 679 | `0x47f280` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x47f280` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x1000065b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x47f280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x47f284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x47f288` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 684 | `0x47f2ac` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 685 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(unique, 0x48f00, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(register, 0x5000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(unique, 0x48f00, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(unique, 0x10000886, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x47f2ac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x47f2ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x47f2ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x47f2ac` | **COPY** | `(unique, 0x10000886, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 696 | `0x47f2b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x47f2c4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 698 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x47f2c4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x47f2c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x47f2c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x47f2c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc18, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x47f2dc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 710 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x47f2dc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x47f2dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x47f2dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x47f2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc10, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x47f2f4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 722 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x47f2f4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x47f2f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x47f2f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x47f2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc28, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x47f2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe38, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x47f300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x47f304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc18, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x47f308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc10, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x47f30c` | **CALL** | `` | `(ram, 0x330620, 8), (unique, 0x1000096a, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 738 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x47f30c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x47f30c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x47f30c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x47f30c` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 749 | `0x47f30c` | **CAST** | `(unique, 0x1000096a, 8)` | `(unique, 0x10000962, 8)` | Type cast without changing bit representation |
| 750 | `0x47f314` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x1, 1)` | Direct function call |
| 751 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x47f314` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x47f314` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x47f314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x47f318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc08, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x47f32c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 763 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x47f32c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x47f32c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x47f32c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x47f330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc08, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x47f334` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 775 | `0x47f334` | **SUBPIECE** | `(unique, 0x10000972, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 776 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x47f334` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x47f334` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x47f334` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x47f334` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| 787 | `0x47f344` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffc30, 4), (unique, 0x10000976, 4)` | Floating-point subtraction |
| 788 | `0x47f344` | **CAST** | `(unique, 0x10000976, 4)` | `(stack, 0xfffffffffffffc28, 4)` | Type cast without changing bit representation |
| 789 | `0x47f348` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 790 | `0x47f34c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3cf5c28f, 4)` | Floating-point multiplication |
| 791 | `0x47f34c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x1000097a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 792 | `0x47f34c` | **CAST** | `(unique, 0x1000097a, 4)` | `(stack, 0xfffffffffffffc28, 4)` | Type cast without changing bit representation |
| 793 | `0x47f350` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc34, 4)` | Floating-point addition |
| 794 | `0x47f354` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 795 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x47f354` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x47f354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x47f354` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x47f358` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 806 | `0x47f35c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffc0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 807 | `0x47f364` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 808 | `0x47f364` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 809 | `0x47f368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100004bb, 8), (unique, 0x1000097e, 8)` | Direct function call |
| 810 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x47f368` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x47f368` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x47f368` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x47f368` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x47f368` | **CAST** | `(unique, 0x1000097e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 822 | `0x47f374` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 823 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x47f374` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x47f374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x47f374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x47f378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 834 | `0x47f378` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x47f37c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 836 | `0x47f380` | **CBRANCH** | `` | `(ram, 0x47f3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 837 | `0x47f384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc00, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x47f398` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 839 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x47f398` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x47f398` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x47f398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x47f39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc00, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x47f3a0` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 851 | `0x47f3a0` | **SUBPIECE** | `(unique, 0x1000099e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 852 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x47f3a0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x47f3a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x47f3a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x47f3a0` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| 863 | `0x47f3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 864 | `0x47f3a4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 865 | `0x47f3a8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x47f3b0` | **BRANCH** | `` | `(ram, 0x47f440, 1)` | Unconditional jump to target address |
| 867 | `0x47f3b0` | **COPY** | `(unique, 0x1000085e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 868 | `0x47f3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 869 | `0x47f3b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x47f3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 871 | `0x47f3bc` | **CBRANCH** | `` | `(ram, 0x47f414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 872 | `0x47f3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf8, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x47f3d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0...` | Direct function call |
| 874 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x47f3d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x47f3d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x47f3d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x47f3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf8, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x47f3dc` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 886 | `0x47f3dc` | **SUBPIECE** | `(unique, 0x1000098a, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 887 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x47f3dc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x47f3dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x47f3dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x47f3dc` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| 898 | `0x47f3e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 899 | `0x47f3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x47f3fc` | **INT_SDIV** | `(unique, 0x100003f0, 4)` | `(unique, 0x1000098e, 4), (const, 0x3c, 4)` | Signed integer division |
| 901 | `0x47f3fc` | **CAST** | `(unique, 0x1000098e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 902 | `0x47f404` | **INT_SREM** | `(unique, 0x55700, 4)` | `(unique, 0x10000992, 4), (const, 0x3c, 4)` | Signed integer remainder / modulo |
| 903 | `0x47f404` | **CAST** | `(unique, 0x10000992, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 904 | `0x47f40c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000996, 8), (unique, 0x1000043b, 8),...` | Direct function call |
| 905 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x47f40c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x47f40c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x47f40c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x47f40c` | **COPY** | `(unique, 0x1000043b, 8)` | `(const, 0x83de58, 8)` | Direct copy/assignment of a value |
| 916 | `0x47f40c` | **CAST** | `(unique, 0x10000996, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 917 | `0x47f410` | **BRANCH** | `` | `(ram, 0x47f444, 1)` | Unconditional jump to target address |
| 918 | `0x47f414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x47f428` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x5d, 1), (const, 0...` | Direct function call |
| 920 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x47f428` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x47f428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x47f428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x47f42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbf0, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x47f430` | **CALL** | `` | `(ram, 0x32b000, 8), (register, 0x4000, 4)` | Direct function call |
| 932 | `0x47f430` | **SUBPIECE** | `(unique, 0x10000986, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 933 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x47f430` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x47f430` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x47f430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x47f430` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000986, 4)` | Type cast without changing bit representation |
| 944 | `0x47f434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 945 | `0x47f43c` | **COPY** | `(unique, 0x10000866, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 946 | `0x47f440` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100009a2, 8), (register, 0x4008, 8), (...` | Direct function call |
| 947 | `0x47f440` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000085e, 8), (unique, 0x10000866, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x47f440` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x47f440` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x47f440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x47f440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x47f440` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x47f440` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x47f440` | **CAST** | `(unique, 0x100009a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 970 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x47f444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x47f444` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x47f444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x47f448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x47f44c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009aa, 8), (unique, 0x100009b2, 8)` | Direct function call |
| 983 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x47f44c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x47f44c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x47f44c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x47f44c` | **CAST** | `(unique, 0x100009aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 994 | `0x47f44c` | **CAST** | `(unique, 0x100009b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 995 | `0x47f454` | **CALL** | `` | `(ram, 0x32f160, 8), (const, 0x2, 1)` | Direct function call |
| 996 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x47f454` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x47f454` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x47f454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x47f468` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffc30, 4), (unique, 0x100009ba, 4)` | Floating-point subtraction |
| 1007 | `0x47f468` | **CAST** | `(unique, 0x100009ba, 4)` | `(stack, 0xfffffffffffffc28, 4)` | Type cast without changing bit representation |
| 1008 | `0x47f46c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1009 | `0x47f470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbcf5c28f, 4)` | Floating-point multiplication |
| 1010 | `0x47f470` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xfffffffffffffc30, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1011 | `0x47f474` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc34, 4)` | Floating-point addition |
| 1012 | `0x47f478` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32deb0, 8), (const, 0x0, 1)` | Direct function call |
| 1013 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x47f478` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x47f478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x47f478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x47f47c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1024 | `0x47f480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1025 | `0x47f480` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1026 | `0x47f484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x47f48c` | **CALL** | `` | `(ram, 0x329bc0, 8), (register, 0x5100, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1028 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x47f48c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x47f48c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x47f48c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x47f48c` | **CAST** | `(unique, 0x100009be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1039 | `0x47f490` | **CALL** | `` | `(ram, 0x330490, 8)` | Direct function call |
| 1040 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x47f490` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x47f490` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x47f490` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x47f494` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 1051 | `0x47f498` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1052 | `0x47f49c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x43, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x47f4a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1054 | `0x47f4a0` | **CBRANCH** | `` | `(ram, 0x47f278, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x47f4a8` | **INT_ADD** | `(unique, 0x100009c6, 8)` | `(unique, 0x1000021c, 8), (const, 0x28, 8)` | Integer addition |
| 1056 | `0x47f4a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1057 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x47f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x47f4a8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x47f4a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009c6, 8)` | Type cast without changing bit representation |
| 1068 | `0x47f4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 1069 | `0x47f4b4` | **CBRANCH** | `` | `(ram, 0x47f4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x47f4e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1071 | `0x47f4e4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1072 | `0x47f4e8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1073 | `0x47f4e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1074 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 4)` | `(stack, 0xfffffffffffffc28, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffc2c, 4)` | `(stack, 0xfffffffffffffc2c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 4)` | `(stack, 0xfffffffffffffc30, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc34, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x47f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x47f4e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x47f4e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x47f4e8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x5120, 4) | ? | — | 1137 | 1151 | 14 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1273 | 1285 | 12 |
| local_3cc | (unique, 0x10000886, 4) | ? | — | 7818 | 9935 | 2117 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7783 | 7850 | 67 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7783 | 7855 | 72 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7784 | 7855 | 71 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7785 | 7855 | 70 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7785 | 7854 | 69 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7786 | 7854 | 68 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7787 | 7854 | 67 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7787 | 7853 | 66 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7788 | 7853 | 65 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7789 | 7853 | 64 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7789 | 7852 | 63 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7790 | 7852 | 62 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7791 | 7852 | 61 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7791 | 7851 | 60 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7792 | 7851 | 59 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7793 | 7851 | 58 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7793 | 7794 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7794 | 7795 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7795 | 7796 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7796 | 7797 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7797 | 7798 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7798 | 7799 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7799 | 7800 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7800 | 7801 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7801 | 7802 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7802 | 7803 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7803 | 7804 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7804 | 7805 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7805 | 7806 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7806 | 7807 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7807 | 7808 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7808 | 7850 | 42 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7809 | 7848 | 39 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7809 | 7849 | 40 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7810 | 7849 | 39 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7811 | 7812 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7812 | 7849 | 37 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7813 | 7849 | 36 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7814 | 7849 | 35 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7814 | 7815 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7815 | 7816 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7816 | 7847 | 31 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7817 | 7847 | 30 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7847 | 7850 | 3 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7818 | 7819 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7819 | 7820 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7820 | 7821 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7821 | 7822 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7822 | 7823 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7823 | 7824 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7824 | 7825 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 1137 | 7826 | 6689 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7826 | 7827 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7827 | 7828 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7828 | 7834 | 6 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7834 | 7835 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7835 | 7844 | 9 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7831 | 7832 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7832 | 7833 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7833 | 7843 | 10 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7829 | 7830 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7830 | 7844 | 14 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7836 | 7843 | 7 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7836 | 7844 | 8 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7837 | 7843 | 6 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7837 | 7838 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 1273 | 7839 | 6566 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7839 | 7840 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7840 | 7841 | 1 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7841 | 7850 | 9 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7842 | 7850 | 8 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | ? | — | 7842 | 7842 | 0 |
| local_1c0 | (unique, 0x48f00, 4) | ? | — | 407 | 7877 | 7470 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7859 | 7926 | 67 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7859 | 7931 | 72 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7860 | 7931 | 71 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7861 | 7931 | 70 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7861 | 7930 | 69 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7862 | 7930 | 68 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7863 | 7930 | 67 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7863 | 7929 | 66 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7864 | 7929 | 65 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7865 | 7929 | 64 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7865 | 7928 | 63 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7866 | 7928 | 62 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7867 | 7928 | 61 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7867 | 7927 | 60 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7868 | 7927 | 59 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7926 | 7927 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7877 | 7878 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7878 | 7879 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7879 | 7880 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7880 | 7881 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7881 | 9923 | 2042 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7882 | 7883 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7883 | 7884 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7884 | 7926 | 42 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7885 | 7924 | 39 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7885 | 7925 | 40 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7886 | 7925 | 39 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7887 | 7888 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7888 | 7925 | 37 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7889 | 7925 | 36 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7890 | 7925 | 35 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7890 | 7891 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7891 | 7892 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7892 | 7923 | 31 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7893 | 7923 | 30 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7922 | 7926 | 4 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7894 | 7922 | 28 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7894 | 7895 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7895 | 7896 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7896 | 7897 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7897 | 7898 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7898 | 7899 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7899 | 7900 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7900 | 7901 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7901 | 7902 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7902 | 7903 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7903 | 7904 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7904 | 7910 | 6 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7910 | 7911 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7911 | 7920 | 9 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7907 | 7908 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7908 | 7909 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7909 | 7919 | 10 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7905 | 7906 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7906 | 7920 | 14 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7912 | 7919 | 7 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7912 | 7920 | 8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7913 | 7919 | 6 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7913 | 7914 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7914 | 7915 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7915 | 7916 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7916 | 7917 | 1 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7917 | 7926 | 9 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7918 | 7926 | 8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | ? | — | 7918 | 7918 | 0 |
| uVar17 | (register, 0x5100, 8) | ? | — | 5236 | 5262 | 26 |
| uVar17 | (register, 0x5100, 8) | ? | — | 5253 | 9925 | 4672 |
| uVar17 | (register, 0x5100, 8) | ? | — | 5260 | 5261 | 1 |
| uVar17 | (register, 0x5100, 8) | ? | — | 5237 | 5262 | 25 |
| uVar17 | (register, 0x5100, 8) | ? | — | 5257 | 9929 | 4672 |
| uVar17 | (register, 0x5100, 8) | ? | — | 5255 | 9927 | 4672 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1136 | 1162 | 26 |
| fVar16 | (register, 0x5100, 4) | ? | — | 1272 | 1298 | 26 |
| local_3d4 | (register, 0x5000, 4) | ? | — | 961 | 7672 | 6711 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7637 | 7704 | 67 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7637 | 7709 | 72 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7638 | 7709 | 71 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7639 | 7709 | 70 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7639 | 7708 | 69 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7640 | 7708 | 68 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7641 | 7708 | 67 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7641 | 7707 | 66 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7642 | 7707 | 65 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7643 | 7707 | 64 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7643 | 7706 | 63 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7644 | 7706 | 62 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7645 | 7706 | 61 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7645 | 7705 | 60 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7646 | 7705 | 59 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7647 | 7705 | 58 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7647 | 7648 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7648 | 7649 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7649 | 7650 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7650 | 7651 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7651 | 7652 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7652 | 7653 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7653 | 7654 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7654 | 7655 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7655 | 7656 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7656 | 7657 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7657 | 7658 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7658 | 7659 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7659 | 7660 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7660 | 7661 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7661 | 7662 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7662 | 7704 | 42 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7663 | 7702 | 39 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7663 | 7703 | 40 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7664 | 7703 | 39 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7665 | 7666 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7666 | 7703 | 37 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7667 | 7703 | 36 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7668 | 7703 | 35 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7668 | 7669 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7669 | 7670 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7670 | 7701 | 31 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7671 | 7701 | 30 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7701 | 7704 | 3 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7672 | 7673 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7673 | 7674 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7674 | 7675 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7675 | 7676 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7676 | 7677 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7677 | 7678 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7678 | 7679 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 1137 | 7680 | 6543 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7680 | 7681 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7681 | 7682 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7682 | 7688 | 6 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7688 | 7689 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7689 | 7698 | 9 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7685 | 7686 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7686 | 7687 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7687 | 7697 | 10 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7683 | 7684 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7684 | 7698 | 14 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7690 | 7697 | 7 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7690 | 7698 | 8 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7691 | 7697 | 6 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7691 | 7692 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 1273 | 7693 | 6420 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7693 | 7694 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7694 | 7695 | 1 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7695 | 7704 | 9 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7696 | 7704 | 8 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | ? | — | 7696 | 7696 | 0 |
| fVar15 | (register, 0x5000, 4) | ? | — | 680 | 696 | 16 |
| fVar15 | (register, 0x5100, 4) | ? | — | 327 | 561 | 234 |
| fVar15 | (register, 0x5160, 4) | ? | — | 632 | 658 | 26 |
| fVar15 | (register, 0x5160, 4) | ? | — | 756 | 817 | 61 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 961 | 9935 | 8974 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 870 | 7306 | 6436 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 1301 | 7306 | 6005 |
| local_3d0 | (unique, 0x48f00, 4) | ? | — | 952 | 7745 | 6793 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7710 | 7777 | 67 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7710 | 7782 | 72 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7711 | 7782 | 71 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7712 | 7782 | 70 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7712 | 7781 | 69 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7713 | 7781 | 68 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7714 | 7781 | 67 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7714 | 7780 | 66 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7715 | 7780 | 65 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7716 | 7780 | 64 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7716 | 7779 | 63 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7717 | 7779 | 62 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7718 | 7779 | 61 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7718 | 7778 | 60 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7719 | 7778 | 59 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7720 | 7778 | 58 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7720 | 7721 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7721 | 7722 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7722 | 7723 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7723 | 7724 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7724 | 7725 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7725 | 7726 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7726 | 7727 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7727 | 7728 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7728 | 7729 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7729 | 7730 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7730 | 7731 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7731 | 7732 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7732 | 7733 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7733 | 7734 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7734 | 7735 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7735 | 7777 | 42 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7736 | 7775 | 39 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7736 | 7776 | 40 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7737 | 7776 | 39 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7738 | 7739 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7739 | 7776 | 37 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7740 | 7776 | 36 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7741 | 7776 | 35 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7741 | 7742 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7742 | 7743 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7743 | 7774 | 31 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7744 | 7774 | 30 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7774 | 7777 | 3 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7745 | 7746 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7746 | 7747 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7747 | 7748 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7748 | 7749 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7749 | 7750 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7750 | 7751 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7751 | 7752 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 1125 | 7753 | 6628 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7753 | 7754 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7754 | 7755 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7755 | 7761 | 6 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7761 | 7762 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7762 | 7771 | 9 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7758 | 7759 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7759 | 7760 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7760 | 7770 | 10 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7756 | 7757 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7757 | 7771 | 14 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7763 | 7770 | 7 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7763 | 7771 | 8 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7764 | 7770 | 6 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7764 | 7765 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 1261 | 7766 | 6505 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7766 | 7767 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7767 | 7768 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7768 | 7777 | 9 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7769 | 7777 | 8 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | ? | — | 7769 | 7769 | 0 |
| local_a8 | (register, 0x4040, 8) | ? | — | 62 | 8218 | 8156 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8151 | 8223 | 72 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8152 | 8223 | 71 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8153 | 8223 | 70 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8153 | 8222 | 69 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8154 | 8222 | 68 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8155 | 8222 | 67 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8155 | 8221 | 66 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8156 | 8221 | 65 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8157 | 8221 | 64 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8157 | 8220 | 63 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8158 | 8220 | 62 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8159 | 8220 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8159 | 8219 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8160 | 8219 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8161 | 8219 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8161 | 8162 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8162 | 8163 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8163 | 8164 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8164 | 8165 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8165 | 8166 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8166 | 8167 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8167 | 8168 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8168 | 8169 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8169 | 8170 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8170 | 8171 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8171 | 8172 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8172 | 8173 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8173 | 8174 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8174 | 8175 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8175 | 8176 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8176 | 8218 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8177 | 8216 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8177 | 8217 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8178 | 8217 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8179 | 8180 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8180 | 8217 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8181 | 8217 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8182 | 8217 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8182 | 8183 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8183 | 8184 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8184 | 8215 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8185 | 8215 | 30 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8214 | 8218 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8186 | 8214 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8186 | 8187 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8187 | 8188 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8188 | 8189 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8189 | 8190 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8190 | 8191 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8191 | 8192 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8192 | 8193 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8193 | 8194 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8194 | 8195 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8195 | 8196 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8196 | 8202 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8202 | 8203 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8203 | 8212 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8199 | 8200 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8200 | 8201 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8201 | 8211 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8197 | 8198 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8198 | 8212 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8204 | 8211 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8204 | 8212 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8205 | 8211 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8205 | 8206 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8206 | 8207 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8207 | 8208 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8208 | 8209 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8209 | 8218 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1326 | 8218 | 6892 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 8210 | 8210 | 0 |
| fVar20 | (register, 0x5000, 4) | ? | — | 801 | 817 | 16 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1143 | 1144 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1279 | 1280 | 1 |
| fVar20 | (register, 0x5160, 4) | ? | — | 669 | 696 | 27 |
| fVar20 | (register, 0x5180, 4) | ? | — | 638 | 658 | 20 |
| fVar19 | (register, 0x5140, 4) | ? | — | 322 | 961 | 639 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 145 | 7143 | 6998 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 184 | 7144 | 6960 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 223 | 7145 | 6922 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 262 | 7146 | 6884 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 1204 | 7384 | 6180 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 1203 | 7384 | 6181 |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 1522 | 7384 | 5862 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 264 | 7146 | 6882 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 262 | 7146 | 6884 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 223 | 7145 | 6922 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 184 | 7144 | 6960 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 145 | 7143 | 6998 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 106 | 7142 | 7036 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 7141 | 7142 | 1 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 3307 | 9958 | 6651 |
| puVar9 | (unique, 0x23700, 8) | ? | — | 3307 | 9880 | 6573 |
| puVar9 | (register, 0x40d0, 8) | ? | — | 1203 | 9880 | 8677 |
| __s_00 | (register, 0x40d0, 8) | ? | — | 9838 | 9950 | 112 |
| piVar8 | (unique, 0x23700, 8) | ? | — | 3304 | 9947 | 6643 |
| piVar8 | (unique, 0x23700, 8) | ? | — | 3304 | 9849 | 6545 |
| piVar8 | (register, 0x40c8, 8) | ? | — | 724 | 9849 | 9125 |
| this | (register, 0x4000, 8) | ? | — | 561 | 9853 | 9292 |
| auVar14 | (register, 0x5000, 16) | ? | — | 3459 | 9957 | 6498 |
| auVar13 | (register, 0x5000, 16) | ? | — | 3457 | 9951 | 6494 |
| auVar12 | (register, 0x5000, 16) | ? | — | 3455 | 9946 | 6491 |
| uVar11 | (unique, 0x1000087e, 8) | ? | — | 3336 | 9934 | 6598 |
| uVar11 | (register, 0x40e0, 8) | ? | — | 832 | 3336 | 2504 |
| uVar11 | (register, 0x40e0, 8) | ? | — | 832 | 3336 | 2504 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 675 | 680 | 5 |
| pGVar5 | (register, 0x4000, 8) | ? | — | 1154 | 1162 | 8 |
| sVar4 | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 117 | 118 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 156 | 157 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 195 | 196 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 234 | 235 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 646 | 647 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 94 | 100 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 130 | 136 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 169 | 175 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 208 | 214 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 247 | 253 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 652 | 653 | 1 |
| RectCell | (unique, 0x100003fc, 16) | ? | — | 561 | 7858 | 7297 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 1306 | 3297 | 1991 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 596 | 9934 | 9338 |
| uVar7 | (register, 0x40b0, 8) | ? | — | 1306 | 3297 | 1991 |
| alpha_00 | (register, 0x4020, 1) | ? | — | 446 | 2944 | 2498 |
| alpha | (register, 0x4020, 1) | ? | — | 374 | 2943 | 2569 |
| pcVar6 | (unique, 0x1000085e, 8) | ? | — | 2752 | 9930 | 7178 |
| pcVar6 | (unique, 0x10000866, 8) | ? | — | 2752 | 9931 | 7179 |
| pcVar6 | (unique, 0x1000086e, 8) | ? | — | 2759 | 9932 | 7173 |
| pcVar6 | (unique, 0x10000876, 8) | ? | — | 2759 | 9933 | 7174 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 773 | 2759 | 1986 |
| pcVar6 | (register, 0x4008, 8) | ? | — | 1215 | 2752 | 1537 |
| lVar2 | (unique, 0x1000021c, 8) | ? | — | 61 | 1664 | 1603 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 68 | 9687 | 9619 |
| local_3d8 | (unique, 0x48f00, 4) | ? | — | 7599 | 9959 | 2360 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7564 | 7631 | 67 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7564 | 7636 | 72 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7565 | 7636 | 71 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7566 | 7636 | 70 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7566 | 7635 | 69 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7567 | 7635 | 68 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7568 | 7635 | 67 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7568 | 7634 | 66 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7569 | 7634 | 65 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7570 | 7634 | 64 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7570 | 7633 | 63 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7571 | 7633 | 62 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7572 | 7633 | 61 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7572 | 7632 | 60 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7573 | 7632 | 59 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7574 | 7632 | 58 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7574 | 7575 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7575 | 7576 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7576 | 7577 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7577 | 7578 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7578 | 7579 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7579 | 7580 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7580 | 7581 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7581 | 7582 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7582 | 7583 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7583 | 7584 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7584 | 7585 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7585 | 7586 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7586 | 7587 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7587 | 7588 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7588 | 7589 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7589 | 7631 | 42 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7590 | 7629 | 39 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7590 | 7630 | 40 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7591 | 7630 | 39 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7592 | 7593 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7593 | 7630 | 37 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7594 | 7630 | 36 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7595 | 7630 | 35 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7595 | 7596 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7596 | 7597 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7597 | 7628 | 31 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7598 | 7628 | 30 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7628 | 7631 | 3 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7599 | 7600 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7600 | 7601 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7601 | 7602 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7602 | 7603 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7603 | 7604 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7604 | 7605 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7605 | 7606 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7606 | 9964 | 2358 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7607 | 7608 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7608 | 7609 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7609 | 7615 | 6 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7615 | 7616 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7616 | 7625 | 9 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7612 | 7613 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7613 | 7614 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7614 | 7624 | 10 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7610 | 7611 | 1 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | ? | — | 7611 | 7625 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRaceResults * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47eef0 | INDIRECT@0x47eef8 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47ef18 | INDIRECT@0x47ef20 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47ef40 | INDIRECT@0x47ef48 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47ef68 | INDIRECT@0x47ef70 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47ef90 | INDIRECT@0x47efd0, MULTIEQUAL@0x47f4a8 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47f138 | INDIRECT@0x47f148 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47f1a0 | INDIRECT@0x47f1d8 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47f210 | MULTIEQUAL@0x47f138, MULTIEQUAL@0x47f4a8 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47f440 | INDIRECT@0x47f440 |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47f444 | INDIRECT@0x47f44c |
| local_3cc | (stack, 0xfffffffffffffc34, 4) | 0x47f4a8 | INDIRECT@0x47f4e8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47eef0 | INDIRECT@0x47eef8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47ef18 | INDIRECT@0x47ef20 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47ef40 | INDIRECT@0x47ef48 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47ef68 | INDIRECT@0x47ef70 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47ef90 | MULTIEQUAL@0x47f4a8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f138 | INDIRECT@0x47f148 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f1a0 | INDIRECT@0x47f1d8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f210 | MULTIEQUAL@0x47f138, MULTIEQUAL@0x47f278, MULTIEQUAL@0x47f4a8 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f278 | INDIRECT@0x47f2ac |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f440 | INDIRECT@0x47f440 |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f444 | INDIRECT@0x47f44c |
| local_1c0 | (stack, 0xfffffffffffffe40, 4) | 0x47f4a8 | INDIRECT@0x47f4e8 |
| uVar17 | (register, 0x5100, 8) | 0x47f138 | SUBPIECE@0x47f194, MULTIEQUAL@0x47f1a0, MULTIEQUAL@0x47f1a0, MULTIEQUAL@0x47f1a0 |
| uVar17 | (register, 0x5100, 8) | 0x47f210 | MULTIEQUAL@0x47f138 |
| uVar17 | (register, 0x5100, 8) | 0x47f1a0 | SUBPIECE@0x47f204, MULTIEQUAL@0x47f210 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47eef0 | INDIRECT@0x47eef8 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47ef18 | INDIRECT@0x47ef20 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47ef40 | INDIRECT@0x47ef48 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47ef68 | INDIRECT@0x47ef70 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47ef90 | INDIRECT@0x47efd0, MULTIEQUAL@0x47f4a8 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47f138 | INDIRECT@0x47f148 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47f1a0 | INDIRECT@0x47f1d8 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47f210 | MULTIEQUAL@0x47f138, MULTIEQUAL@0x47f4a8 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47f440 | INDIRECT@0x47f440 |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47f444 | INDIRECT@0x47f44c |
| local_3d4 | (stack, 0xfffffffffffffc2c, 4) | 0x47f4a8 | INDIRECT@0x47f4e8 |
| fVar15 | (register, 0x51e0, 4) | 0x47f278 | FLOAT_ADD@0x47f288, COPY@0x47f2ac, FLOAT_ADD@0x47f494 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47eef0 | INDIRECT@0x47eef8 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47ef18 | INDIRECT@0x47ef20 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47ef40 | INDIRECT@0x47ef48 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47ef68 | INDIRECT@0x47ef70 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47ef90 | INDIRECT@0x47efd0, MULTIEQUAL@0x47f4a8 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47f138 | INDIRECT@0x47f148 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47f1a0 | INDIRECT@0x47f1d8 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47f210 | MULTIEQUAL@0x47f138, MULTIEQUAL@0x47f4a8 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47f440 | INDIRECT@0x47f440 |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47f444 | INDIRECT@0x47f44c |
| local_3d0 | (stack, 0xfffffffffffffc30, 4) | 0x47f4a8 | INDIRECT@0x47f4e8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47eef0 | INDIRECT@0x47eef8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47ef18 | INDIRECT@0x47ef20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47ef40 | INDIRECT@0x47ef48 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47ef68 | INDIRECT@0x47ef70 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47ef90 | INDIRECT@0x47efd0, MULTIEQUAL@0x47f4a8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f138 | INDIRECT@0x47f148 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f1a0 | INDIRECT@0x47f1d8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f210 | MULTIEQUAL@0x47f138, MULTIEQUAL@0x47f278, MULTIEQUAL@0x47f4a8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f278 | INDIRECT@0x47f2ac |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f440 | INDIRECT@0x47f440 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f444 | INDIRECT@0x47f44c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x47f4a8 | INT_EQUAL@0x47f4b0, INDIRECT@0x47f4e8 |
| uVar10 | (unique, 0x48f00, 4) | 0x47f440 | INT_ZEXT@0x47f3a4 |
| uVar10 | (register, 0x40d8, 4) | 0x47ef90 | INT_NOTEQUAL@0x47ef90, INT2FLOAT@0x47efa8, INT_NOTEQUAL@0x47f110, INT_ZEXT@0x47f114, IN... |
| uVar10 | (register, 0x40d8, 4) | 0x47ef68 | INT_ADD@0x47ef8c, MULTIEQUAL@0x47ef90, MULTIEQUAL@0x47ef90 |
| uVar10 | (register, 0x40d8, 4) | 0x47ef40 | INT_ADD@0x47ef64, MULTIEQUAL@0x47ef68, MULTIEQUAL@0x47ef68 |
| uVar10 | (register, 0x40d8, 4) | 0x47ef18 | INT_ADD@0x47ef3c, MULTIEQUAL@0x47ef40, MULTIEQUAL@0x47ef40 |
| uVar10 | (register, 0x40d8, 4) | 0x47eef0 | INT_ADD@0x47ef14, MULTIEQUAL@0x47ef18, MULTIEQUAL@0x47ef18 |
| puVar9 | (register, 0x40d0, 8) | 0x47f278 | PTRADD@0x47f35c, PTRADD@0x47f378, PTRADD@0x47f3b4, LOAD@0x47f434, LOAD@0x47f3e0, LOAD@0... |
| piVar8 | (register, 0x40c8, 8) | 0x47f138 | PTRADD@0x47f140, LOAD@0x47f1a8, PTRADD@0x47f1ac, PTRADD@0x47f214 |
| uVar11 | (register, 0x40e0, 8) | 0x47f138 | INT_SUB@0x47f210 |
| uVar7 | (register, 0x40b0, 8) | 0x47f278 | INT_SUB@0x47f498 |
| pcVar6 | (register, 0x4008, 8) | 0x47f1d8 | CALL@0x47f1d8 |
| pcVar6 | (register, 0x4008, 8) | 0x47f440 | CALL@0x47f440 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47eef0 | INDIRECT@0x47eef8 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47ef18 | INDIRECT@0x47ef20 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47ef40 | INDIRECT@0x47ef48 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47ef68 | INDIRECT@0x47ef70 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47ef90 | INDIRECT@0x47efd0, MULTIEQUAL@0x47f4a8 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47f138 | INDIRECT@0x47f148 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47f1a0 | INDIRECT@0x47f1d8 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47f210 | MULTIEQUAL@0x47f138, MULTIEQUAL@0x47f4a8 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47f440 | INDIRECT@0x47f440 |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47f444 | INDIRECT@0x47f44c |
| local_3d8 | (stack, 0xfffffffffffffc28, 4) | 0x47f4a8 | INDIRECT@0x47f4e8 |

### SSA Def-Use Graph

Nodes: 511 | Edges: 1216

## Decompiler AST

Nodes: 2211 | Edges: 2210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47ee78 | — |
| block_1 | BlockNode | B1 | 0x47eec0 | — |
| block_2 | BlockNode | B2 | 0x47eeec | — |
| block_3 | BlockNode | B3 | 0x47eed0 | — |
| block_4 | BlockNode | B4 | 0x47eef0 | — |
| block_5 | BlockNode | B5 | 0x47ef00 | — |
| block_6 | BlockNode | B6 | 0x47ef14 | — |
| block_7 | BlockNode | B7 | 0x47ef18 | — |
| block_8 | BlockNode | B8 | 0x47ef28 | — |
| block_9 | BlockNode | B9 | 0x47ef3c | — |
| block_10 | BlockNode | B10 | 0x47ef40 | — |
| block_11 | BlockNode | B11 | 0x47ef50 | — |
| block_12 | BlockNode | B12 | 0x47ef64 | — |
| block_13 | BlockNode | B13 | 0x47ef68 | — |
| block_14 | BlockNode | B14 | 0x47ef78 | — |
| block_15 | BlockNode | B15 | 0x47ef8c | — |
| block_16 | BlockNode | B16 | 0x47ef90 | — |
| block_17 | BlockNode | B17 | 0x47ef94 | — |
| block_18 | BlockNode | B18 | 0x47f114 | — |
| block_19 | BlockNode | B19 | 0x47f138 | — |
| block_20 | BlockNode | B20 | 0x47f150 | — |
| block_21 | BlockNode | B21 | 0x47f160 | — |
| block_22 | BlockNode | B22 | 0x47f190 | — |
| block_23 | BlockNode | B23 | 0x47f1a0 | — |
| block_24 | BlockNode | B24 | 0x47f1c8 | — |
| block_25 | BlockNode | B25 | 0x47f1d8 | — |
| block_26 | BlockNode | B26 | 0x47f200 | — |
| block_27 | BlockNode | B27 | 0x47f210 | — |
| block_28 | BlockNode | B28 | 0x47f21c | — |
| block_29 | BlockNode | B29 | 0x47f224 | — |
| block_30 | BlockNode | B30 | 0x47f278 | — |
| block_31 | BlockNode | B31 | 0x47f3b4 | — |
| block_32 | BlockNode | B32 | 0x47f414 | — |
| block_33 | BlockNode | B33 | 0x47f3c0 | — |
| block_34 | BlockNode | B34 | 0x47f384 | — |
| block_35 | BlockNode | B35 | 0x47f440 | — |
| block_36 | BlockNode | B36 | 0x47f444 | — |
| block_37 | BlockNode | B37 | 0x47f4a8 | — |
| block_38 | BlockNode | B38 | 0x47f4e8 | — |
| block_39 | BlockNode | B39 | 0x47f4b8 | — |
| stmt_0 | StmtNode | call | 0x47eea8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000021c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47eeac | 1 |
| expr_3 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x1000021c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47eeac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47eeac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000088a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x47eeb8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47eeb8 | 5 |
| expr_11 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47eeb8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x100004c3, 8), (const, 0x55, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47eeb8 | 7 |
| expr_15 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x1000073d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47eeb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000836, 8) (unique, 0x100007e6, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47eeb8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000846, 8) (unique, 0x10000836, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47eeb8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000892, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47eeb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000892, 8) (unique, 0x10000846, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x47eebc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x47eebc | 13 |
| expr_27 | ExprNode | None (ram, 0x47f4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x47eec0 | 14 |
| expr_29 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47eec0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d3, 8), (const, 0xa4, 8) | — | — |
| stmt_32 | StmtNode | call | 0x47eec8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47eec8 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x51, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47eec8 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x51, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47eec8 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x51, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47eec8 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x47eec8 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x47eec8 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x51, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x47eec8 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x51, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47eec8 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x47eec8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x47eec8 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x47eecc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x47eecc | 28 |
| expr_57 | ExprNode | None (ram, 0x47eeec, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x47eedc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_60 | StmtNode | assignment | 0x47eedc | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x47eedc | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x47eedc | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x47eedc | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x47eedc | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x47eedc | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x47eedc | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x47eedc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47eedc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47eedc | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47eedc | 40 |
| expr_81 | ExprNode | (unique, 0x1000044b, 8) (const, 0x85ce47, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47eee0 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x47eee4 | 42 |
| expr_85 | ExprNode | (register, 0x40d8, 4) (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x47eee8 | 43 |
| expr_87 | ExprNode | None (ram, 0x47eef0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x47eeec | 44 |
| expr_89 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x47eef0 | 45 |
| expr_91 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x47eef0 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x47eef0 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x47eef0 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x47eef0 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x47eef0 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x47eef0 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x47eef0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x47eef0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x47eef0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x47eef0 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47eef0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1b0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x47eef8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x47eef8 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x75, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47eef8 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x75, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47eef8 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x75, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47eef8 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0x75, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47eef8 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x75, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47eef8 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x75, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47eef8 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x75, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47eef8 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x75, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47eef8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47eef8 | 67 |
| expr_135 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x47eefc | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x47eefc | 69 |
| expr_139 | ExprNode | None (ram, 0x47ef18, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x47ef0c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_142 | StmtNode | assignment | 0x47ef0c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x82, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x47ef0c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x47ef0c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x82, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x47ef0c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x47ef0c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x82, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x47ef0c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x47ef0c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x82, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47ef0c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47ef0c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x47ef0c | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47ef0c | 81 |
| expr_163 | ExprNode | (unique, 0x1000045b, 8) (const, 0x85ce47, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x47ef10 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x47ef14 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x47ef14 | 84 |
| expr_169 | ExprNode | (unique, 0x34700, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47ef18 | 85 |
| expr_171 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_172 | StmtNode | assignment | 0x47ef18 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x47ef18 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x47ef18 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x47ef18 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x47ef18 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x47ef18 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x47ef18 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x47ef18 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x47ef18 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x47ef18 | 95 |
| expr_191 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47ef18 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2bc, 8) | — | — |
| stmt_194 | StmtNode | call | 0x47ef20 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x47ef20 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0x9c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47ef20 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0x9c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47ef20 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0x9c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47ef20 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0x9c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47ef20 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0x9c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47ef20 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0x9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47ef20 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0x9c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47ef20 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x9c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47ef20 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x9c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47ef20 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x9c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x47ef24 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x47ef24 | 109 |
| expr_219 | ExprNode | None (ram, 0x47ef40, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x47ef34 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_222 | StmtNode | assignment | 0x47ef34 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0xa9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47ef34 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0xa9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47ef34 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0xa9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47ef34 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0xa9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47ef34 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xa9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47ef34 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xa9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47ef34 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xa9, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47ef34 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0xa9, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47ef34 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xa9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47ef34 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47ef34 | 121 |
| expr_243 | ExprNode | (unique, 0x1000046b, 8) (const, 0x85ce47, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47ef38 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x47ef3c | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x47ef3c | 124 |
| expr_249 | ExprNode | (unique, 0x34700, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47ef40 | 125 |
| expr_251 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_252 | StmtNode | assignment | 0x47ef40 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x47ef40 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x47ef40 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x47ef40 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x47ef40 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x47ef40 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x47ef40 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x47ef40 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x47ef40 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x47ef40 | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47ef40 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x3c8, 8) | — | — |
| stmt_274 | StmtNode | call | 0x47ef48 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x47ef48 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0xc3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x47ef48 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0xc3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x47ef48 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0xc3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x47ef48 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0xc3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47ef48 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xc3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47ef48 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xc3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x47ef48 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xc3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x47ef48 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0xc3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x47ef48 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xc3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x47ef48 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x47ef4c | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x47ef4c | 149 |
| expr_299 | ExprNode | None (ram, 0x47ef68, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x47ef5c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_302 | StmtNode | assignment | 0x47ef5c | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0xd0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x47ef5c | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0xd0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x47ef5c | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0xd0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x47ef5c | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0xd0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x47ef5c | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xd0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x47ef5c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xd0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x47ef5c | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xd0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x47ef5c | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0xd0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x47ef5c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x47ef5c | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x47ef5c | 161 |
| expr_323 | ExprNode | (unique, 0x1000047b, 8) (const, 0x85ce47, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x47ef60 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x47ef64 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x47ef64 | 164 |
| expr_329 | ExprNode | (unique, 0x34700, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47ef68 | 165 |
| expr_331 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x47ef68 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x47ef68 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x47ef68 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x47ef68 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x47ef68 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x47ef68 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x47ef68 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x47ef68 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x47ef68 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x47ef68 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x47ef68 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4d4, 8) | — | — |
| stmt_354 | StmtNode | call | 0x47ef70 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x47ef70 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0xea, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47ef70 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0xea, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47ef70 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0xea, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47ef70 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0xea, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47ef70 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xea, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x47ef70 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xea, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x47ef70 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xea, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47ef70 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0xea, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x47ef70 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xea, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47ef70 | 187 |
| expr_375 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47ef74 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x47ef74 | 189 |
| expr_379 | ExprNode | None (ram, 0x47ef90, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | call | 0x47ef84 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_382 | StmtNode | assignment | 0x47ef84 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (const, 0xf7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47ef84 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (const, 0xf7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47ef84 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (const, 0xf7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47ef84 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (const, 0xf7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x47ef84 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (const, 0xf7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x47ef84 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (const, 0xf7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x47ef84 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (const, 0xf7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x47ef84 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0xf7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x47ef84 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xf7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x47ef84 | 200 |
| expr_401 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xf7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x47ef84 | 201 |
| expr_403 | ExprNode | (unique, 0x1000048b, 8) (const, 0x85ce47, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x47ef88 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x47ef8c | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x47ef8c | 204 |
| expr_409 | ExprNode | (unique, 0x34700, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47ef90 | 205 |
| expr_411 | ExprNode | (unique, 0x31500, 1) (register, 0x40d8, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x47ef90 | 206 |
| expr_413 | ExprNode | None (ram, 0x47f4a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x47ef90 | 207 |
| expr_415 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, ... | — | — |
| stmt_416 | StmtNode | assignment | 0x47ef90 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffc28, 4) (stack, 0xfffffffffffffc28, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x47ef90 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffc2c, 4) (stack, 0xfffffffffffffc2c, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x47ef90 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffc30, 4) (stack, 0xfffffffffffffc30, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x47ef90 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffc34, 4) (stack, 0xfffffffffffffc34, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x47ef90 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe40, 4) (stack, 0xfffffffffffffe40, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x47ef90 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe44, 4) (stack, 0xfffffffffffffe44, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x47ef90 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe48, 4) (stack, 0xfffffffffffffe48, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x47ef90 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x47ef90 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x47ef90 | 217 |
| expr_435 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_436 | StmtNode | load | 0x47ef98 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x47ef98 | 219 |
| expr_439 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x47ef98 | 220 |
| expr_441 | ExprNode | (unique, 0x10000755, 8) (unique, 0x10000503, 8), (const, 0x2c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x47ef98 | 221 |
| expr_443 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000755, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | load | 0x47ef9c | 222 |
| expr_445 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x47ef9c | 223 |
| expr_447 | ExprNode | (unique, 0x10000513, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x47ef9c | 224 |
| expr_449 | ExprNode | (unique, 0x10000765, 8) (unique, 0x10000513, 8), (const, 0x2c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x47ef9c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000765, 8), (const, 0xc, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x47efa8 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 4) (register, 0x40d8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x47efac | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x47efb0 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x47efb8 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47eea8 | (unique, 0x1000021c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000021c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47eeac | (unique, 0x1000088a, 8) = (unique, 0x1000021c, 8) + (const, 0x28, 8) | (unique, 0x1000088a, 8) | (unique, 0x1000021c, 8), (const, 0x28, 8) | exact |
| 2 | 0x47eeac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47eeac | (unique, 0xc200, 8) = cast((unique, 0x1000088a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000088a, 8) | inferred |
| 4 | 0x47eeb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x47eeb8 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47eeb8 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x55, 8)) | (unique, 0x1000073d, 8) | (unique, 0x100004c3, 8), (const, 0x55, 8) | inferred |
| 7 | 0x47eeb8 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x1000073d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x47eeb8 | (unique, 0x10000836, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 9 | 0x47eeb8 | (unique, 0x10000846, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47eeb8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000892, 8), (const, 0x3, 8) | inferred |
| 11 | 0x47eeb8 | (unique, 0x10000892, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x0, 4)) | (unique, 0x10000892, 8) | (unique, 0x10000846, 8), (const, 0x0, 4) | inferred |
| 12 | 0x47eebc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x47eebc | if ((unique, 0x31500, 1)) goto (ram, 0x47f4a8, 1) |  | (ram, 0x47f4a8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x47eec0 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x47eec0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0xa4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d3, 8), (const, 0xa4, 8) | inferred |
| 16 | 0x47eec8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x47eec8 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x51, 4) | inferred |
| 18 | 0x47eec8 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x51, 4) | inferred |
| 19 | 0x47eec8 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x51, 4) | inferred |
| 20 | 0x47eec8 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x51, 4) | inferred |
| 21 | 0x47eec8 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x51, 4) | inferred |
| 22 | 0x47eec8 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x51, 4) | inferred |
| 23 | 0x47eec8 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x51, 4) | inferred |
| 24 | 0x47eec8 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4) | inferred |
| 25 | 0x47eec8 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 26 | 0x47eec8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51, 4) | inferred |
| 27 | 0x47eecc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x47eecc | if ((unique, 0x31600, 1)) goto (ram, 0x47eeec, 1) |  | (ram, 0x47eeec, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x47eedc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000044b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000044b, 8) | inferred |
| 30 | 0x47eedc | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x47eedc | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x47eedc | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x47eedc | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x47eedc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x47eedc | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x47eedc | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x5e, 4) | inferred |
| 37 | 0x47eedc | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x5e, 4) | inferred |
| 38 | 0x47eedc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | inferred |
| 39 | 0x47eedc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5e, 4) | inferred |
| 40 | 0x47eedc | (unique, 0x1000044b, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000044b, 8) | (const, 0x85ce47, 8) | inferred |
| 41 | 0x47eee0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x47eee4 | (register, 0x40d8, 4) = int_zext((register, 0x108, 1)) | (register, 0x40d8, 4) | (register, 0x108, 1) | inferred |
| 43 | 0x47eee8 | branch((ram, 0x47eef0, 1)) |  | (ram, 0x47eef0, 1) | inferred |
| 44 | 0x47eeec | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x47eef0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 46 | 0x47eef0 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4) | inferred |
| 47 | 0x47eef0 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4) | inferred |
| 48 | 0x47eef0 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4) | inferred |
| 49 | 0x47eef0 | (stack, 0xfffffffffffffc34, 4) = phi((stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4) | inferred |
| 50 | 0x47eef0 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 51 | 0x47eef0 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 52 | 0x47eef0 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 53 | 0x47eef0 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 54 | 0x47eef0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 55 | 0x47eef0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 56 | 0x47eef0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1b0, 8) | inferred |
| 57 | 0x47eef8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x47eef8 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x75, 4) | inferred |
| 59 | 0x47eef8 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x75, 4) | inferred |
| 60 | 0x47eef8 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x75, 4) | inferred |
| 61 | 0x47eef8 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x75, 4) | inferred |
| 62 | 0x47eef8 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x75, 4) | inferred |
| 63 | 0x47eef8 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x75, 4) | inferred |
| 64 | 0x47eef8 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x75, 4) | inferred |
| 65 | 0x47eef8 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x75, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x75, 4) | inferred |
| 66 | 0x47eef8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x75, 4) | inferred |
| 67 | 0x47eef8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x75, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x75, 4) | inferred |
| 68 | 0x47eefc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x47eefc | if ((unique, 0x31600, 1)) goto (ram, 0x47ef18, 1) |  | (ram, 0x47ef18, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x47ef0c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000045b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000045b, 8) | inferred |
| 71 | 0x47ef0c | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x82, 4) | inferred |
| 72 | 0x47ef0c | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x82, 4) | inferred |
| 73 | 0x47ef0c | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x82, 4) | inferred |
| 74 | 0x47ef0c | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x82, 4) | inferred |
| 75 | 0x47ef0c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x82, 4) | inferred |
| 76 | 0x47ef0c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x82, 4) | inferred |
| 77 | 0x47ef0c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x82, 4) | inferred |
| 78 | 0x47ef0c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x82, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x82, 4) | inferred |
| 79 | 0x47ef0c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x82, 4) | inferred |
| 80 | 0x47ef0c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 81 | 0x47ef0c | (unique, 0x1000045b, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000045b, 8) | (const, 0x85ce47, 8) | inferred |
| 82 | 0x47ef10 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x47ef14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x47ef14 | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 85 | 0x47ef18 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 86 | 0x47ef18 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (st... | inferred |
| 87 | 0x47ef18 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (st... | inferred |
| 88 | 0x47ef18 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (st... | inferred |
| 89 | 0x47ef18 | (stack, 0xfffffffffffffc34, 4) = phi((stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (st... | inferred |
| 90 | 0x47ef18 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 91 | 0x47ef18 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 92 | 0x47ef18 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 93 | 0x47ef18 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (st... | inferred |
| 94 | 0x47ef18 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 95 | 0x47ef18 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 96 | 0x47ef18 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2bc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2bc, 8) | inferred |
| 97 | 0x47ef20 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x47ef20 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x9c, 4) | inferred |
| 99 | 0x47ef20 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x9c, 4) | inferred |
| 100 | 0x47ef20 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x9c, 4) | inferred |
| 101 | 0x47ef20 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x9c, 4) | inferred |
| 102 | 0x47ef20 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x9c, 4) | inferred |
| 103 | 0x47ef20 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x9c, 4) | inferred |
| 104 | 0x47ef20 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x9c, 4) | inferred |
| 105 | 0x47ef20 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x9c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x9c, 4) | inferred |
| 106 | 0x47ef20 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x9c, 4) | inferred |
| 107 | 0x47ef20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x9c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x9c, 4) | inferred |
| 108 | 0x47ef24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x47ef24 | if ((unique, 0x31600, 1)) goto (ram, 0x47ef40, 1) |  | (ram, 0x47ef40, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x47ef34 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000046b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000046b, 8) | inferred |
| 111 | 0x47ef34 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0xa9, 4) | inferred |
| 112 | 0x47ef34 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0xa9, 4) | inferred |
| 113 | 0x47ef34 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0xa9, 4) | inferred |
| 114 | 0x47ef34 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0xa9, 4) | inferred |
| 115 | 0x47ef34 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xa9, 4) | inferred |
| 116 | 0x47ef34 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xa9, 4) | inferred |
| 117 | 0x47ef34 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xa9, 4) | inferred |
| 118 | 0x47ef34 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0xa9, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0xa9, 4) | inferred |
| 119 | 0x47ef34 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xa9, 4) | inferred |
| 120 | 0x47ef34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa9, 4) | inferred |
| 121 | 0x47ef34 | (unique, 0x1000046b, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000046b, 8) | (const, 0x85ce47, 8) | inferred |
| 122 | 0x47ef38 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x47ef3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x47ef3c | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 125 | 0x47ef40 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 126 | 0x47ef40 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (st... | inferred |
| 127 | 0x47ef40 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (st... | inferred |
| 128 | 0x47ef40 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (st... | inferred |
| 129 | 0x47ef40 | (stack, 0xfffffffffffffc34, 4) = phi((stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (st... | inferred |
| 130 | 0x47ef40 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 131 | 0x47ef40 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 132 | 0x47ef40 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 133 | 0x47ef40 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (st... | inferred |
| 134 | 0x47ef40 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 135 | 0x47ef40 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 136 | 0x47ef40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x3c8, 8) | inferred |
| 137 | 0x47ef48 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x47ef48 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0xc3, 4) | inferred |
| 139 | 0x47ef48 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0xc3, 4) | inferred |
| 140 | 0x47ef48 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0xc3, 4) | inferred |
| 141 | 0x47ef48 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0xc3, 4) | inferred |
| 142 | 0x47ef48 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xc3, 4) | inferred |
| 143 | 0x47ef48 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xc3, 4) | inferred |
| 144 | 0x47ef48 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xc3, 4) | inferred |
| 145 | 0x47ef48 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0xc3, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0xc3, 4) | inferred |
| 146 | 0x47ef48 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc3, 4) | inferred |
| 147 | 0x47ef48 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc3, 4) | inferred |
| 148 | 0x47ef4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x47ef4c | if ((unique, 0x31600, 1)) goto (ram, 0x47ef68, 1) |  | (ram, 0x47ef68, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x47ef5c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000047b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000047b, 8) | inferred |
| 151 | 0x47ef5c | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0xd0, 4) | inferred |
| 152 | 0x47ef5c | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0xd0, 4) | inferred |
| 153 | 0x47ef5c | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0xd0, 4) | inferred |
| 154 | 0x47ef5c | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0xd0, 4) | inferred |
| 155 | 0x47ef5c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xd0, 4) | inferred |
| 156 | 0x47ef5c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xd0, 4) | inferred |
| 157 | 0x47ef5c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xd0, 4) | inferred |
| 158 | 0x47ef5c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0xd0, 4) | inferred |
| 159 | 0x47ef5c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd0, 4) | inferred |
| 160 | 0x47ef5c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd0, 4) | inferred |
| 161 | 0x47ef5c | (unique, 0x1000047b, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000047b, 8) | (const, 0x85ce47, 8) | inferred |
| 162 | 0x47ef60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x47ef64 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 164 | 0x47ef64 | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 165 | 0x47ef68 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 166 | 0x47ef68 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (st... | inferred |
| 167 | 0x47ef68 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (st... | inferred |
| 168 | 0x47ef68 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (st... | inferred |
| 169 | 0x47ef68 | (stack, 0xfffffffffffffc34, 4) = phi((stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (st... | inferred |
| 170 | 0x47ef68 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 171 | 0x47ef68 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 172 | 0x47ef68 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 173 | 0x47ef68 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (st... | inferred |
| 174 | 0x47ef68 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 175 | 0x47ef68 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 176 | 0x47ef68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4d4, 8) | inferred |
| 177 | 0x47ef70 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 178 | 0x47ef70 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0xea, 4) | inferred |
| 179 | 0x47ef70 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0xea, 4) | inferred |
| 180 | 0x47ef70 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0xea, 4) | inferred |
| 181 | 0x47ef70 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0xea, 4) | inferred |
| 182 | 0x47ef70 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xea, 4) | inferred |
| 183 | 0x47ef70 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xea, 4) | inferred |
| 184 | 0x47ef70 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xea, 4) | inferred |
| 185 | 0x47ef70 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0xea, 4) | inferred |
| 186 | 0x47ef70 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xea, 4) | inferred |
| 187 | 0x47ef70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xea, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xea, 4) | inferred |
| 188 | 0x47ef74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x47ef74 | if ((unique, 0x31600, 1)) goto (ram, 0x47ef90, 1) |  | (ram, 0x47ef90, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x47ef84 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000048b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000048b, 8) | inferred |
| 191 | 0x47ef84 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0xf7, 4) | inferred |
| 192 | 0x47ef84 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0xf7, 4) | inferred |
| 193 | 0x47ef84 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0xf7, 4) | inferred |
| 194 | 0x47ef84 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0xf7, 4) | inferred |
| 195 | 0x47ef84 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0xf7, 4) | inferred |
| 196 | 0x47ef84 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0xf7, 4) | inferred |
| 197 | 0x47ef84 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0xf7, 4) | inferred |
| 198 | 0x47ef84 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0xf7, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0xf7, 4) | inferred |
| 199 | 0x47ef84 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf7, 4) | inferred |
| 200 | 0x47ef84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xf7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xf7, 4) | inferred |
| 201 | 0x47ef84 | (unique, 0x1000048b, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000048b, 8) | (const, 0x85ce47, 8) | inferred |
| 202 | 0x47ef88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x47ef8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x47ef8c | (unique, 0x34700, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 205 | 0x47ef90 | (unique, 0x31500, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 206 | 0x47ef90 | if ((unique, 0x31500, 1)) goto (ram, 0x47f4a8, 1) |  | (ram, 0x47f4a8, 1), (unique, 0x31500, 1) | inferred |
| 207 | 0x47ef90 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x34700, 4) | inferred |
| 208 | 0x47ef90 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4), (st... | inferred |
| 209 | 0x47ef90 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4), (st... | inferred |
| 210 | 0x47ef90 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4), (st... | inferred |
| 211 | 0x47ef90 | (stack, 0xfffffffffffffc34, 4) = phi((stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4), (st... | inferred |
| 212 | 0x47ef90 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4), (st... | inferred |
| 213 | 0x47ef90 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4), (st... | inferred |
| 214 | 0x47ef90 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (st... | inferred |
| 215 | 0x47ef90 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (st... | inferred |
| 216 | 0x47ef90 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 217 | 0x47ef90 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 218 | 0x47ef98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x47ef98 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x47ef98 | (unique, 0x10000755, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x2c, 8)) | (unique, 0x10000755, 8) | (unique, 0x10000503, 8), (const, 0x2c, 8) | inferred |
| 221 | 0x47ef98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000755, 8), (const, 0x4, 8) | inferred |
| 222 | 0x47ef9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x47ef9c | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x47ef9c | (unique, 0x10000765, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x2c, 8)) | (unique, 0x10000765, 8) | (unique, 0x10000513, 8), (const, 0x2c, 8) | inferred |
| 225 | 0x47ef9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000765, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000765, 8), (const, 0xc, 8) | inferred |
| 226 | 0x47efa8 | (register, 0x5040, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5040, 4) | (register, 0x40d8, 4) | inferred |
| 227 | 0x47efac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x47efb0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 229 | 0x47efb8 | (register, 0x5080, 4) = int2float((unique, 0x10000421, 4)) | (register, 0x5080, 4) | (unique, 0x10000421, 4) | inferred |
| 230 | 0x47efb8 | (unique, 0x10000421, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000421, 4) | (unique, 0x4a100, 1) | inferred |
| 231 | 0x47efbc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 232 | 0x47efc8 | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x40d00000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x40d00000, 4) | inferred |
| 233 | 0x47efcc | (register, 0x5100, 4) = float_div((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 234 | 0x47efd0 | (ram, 0x31f520, 8)((const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31f520, 8), (const, 0x0, 1), (const, 0x0, 1) | inferred |
| 235 | 0x47efd0 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x14d, 4) | inferred |
| 236 | 0x47efd0 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x14d, 4) | inferred |
| 237 | 0x47efd0 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x14d, 4) | inferred |
| 238 | 0x47efd0 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x14d, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x14d, 4) | inferred |
| 239 | 0x47efd0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x14d, 4) | inferred |
| 240 | 0x47efd0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x14d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x14d, 4) | inferred |
| 241 | 0x47efd8 | (ram, 0x3248c0, 8)((const, 0x1, 1)) |  | (ram, 0x3248c0, 8), (const, 0x1, 1) | inferred |
| 242 | 0x47efd8 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x150, 4) | inferred |
| 243 | 0x47efd8 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x150, 4) | inferred |
| 244 | 0x47efd8 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x150, 4) | inferred |
| 245 | 0x47efd8 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x150, 4) | inferred |
| 246 | 0x47efd8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x150, 4) | inferred |
| 247 | 0x47efd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x150, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x150, 4) | inferred |
| 248 | 0x47efe0 | (ram, 0x32f160, 8)((const, 0x1, 1)) |  | (ram, 0x32f160, 8), (const, 0x1, 1) | inferred |
| 249 | 0x47efe0 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x153, 4) | inferred |
| 250 | 0x47efe0 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x153, 4) | inferred |
| 251 | 0x47efe0 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x153, 4) | inferred |
| 252 | 0x47efe0 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x153, 4) | inferred |
| 253 | 0x47efe0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x153, 4) | inferred |
| 254 | 0x47efe0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x153, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x153, 4) | inferred |
| 255 | 0x47efe4 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 256 | 0x47efe8 | (ram, 0x327340, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x327340, 8), (VARIABLE, 0x0, 4) | inferred |
| 257 | 0x47efe8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000089a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000089a, 16) | inferred |
| 258 | 0x47efe8 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x15b, 4) | inferred |
| 259 | 0x47efe8 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x15b, 4) | inferred |
| 260 | 0x47efe8 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x15b, 4) | inferred |
| 261 | 0x47efe8 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x15b, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x15b, 4) | inferred |
| 262 | 0x47efe8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x15b, 4) | inferred |
| 263 | 0x47efe8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15b, 4) | inferred |
| 264 | 0x47efe8 | (unique, 0x1000089a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000089a, 16) | (register, 0x5000, 16) | inferred |
| 265 | 0x47eff0 | (ram, 0x319c70, 8)((const, 0x0, 1)) |  | (ram, 0x319c70, 8), (const, 0x0, 1) | inferred |
| 266 | 0x47eff0 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x15f, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x15f, 4) | inferred |
| 267 | 0x47eff0 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x15f, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x15f, 4) | inferred |
| 268 | 0x47eff0 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x15f, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x15f, 4) | inferred |
| 269 | 0x47eff0 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x15f, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x15f, 4) | inferred |
| 270 | 0x47eff0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x15f, 4) | inferred |
| 271 | 0x47eff0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15f, 4) | inferred |
| 272 | 0x47eff4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x437f0000, 4) | inferred |
| 273 | 0x47eff8 | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 274 | 0x47effc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 275 | 0x47f010 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 276 | 0x47f010 | (register, 0x4020, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 277 | 0x47f010 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x176, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x176, 4) | inferred |
| 278 | 0x47f010 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x176, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x176, 4) | inferred |
| 279 | 0x47f010 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x176, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x176, 4) | inferred |
| 280 | 0x47f010 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x176, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x176, 4) | inferred |
| 281 | 0x47f010 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x176, 4) | inferred |
| 282 | 0x47f010 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x176, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x176, 4) | inferred |
| 283 | 0x47f014 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 284 | 0x47f018 | (ram, 0x32c8a0, 8)((register, 0x4000, 4)) |  | (ram, 0x32c8a0, 8), (register, 0x4000, 4) | inferred |
| 285 | 0x47f018 | (unique, 0x100008aa, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008aa, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 286 | 0x47f018 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x17f, 4) | inferred |
| 287 | 0x47f018 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x17f, 4) | inferred |
| 288 | 0x47f018 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x17f, 4) | inferred |
| 289 | 0x47f018 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x17f, 4) | inferred |
| 290 | 0x47f018 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x17f, 4) | inferred |
| 291 | 0x47f018 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17f, 4) | inferred |
| 292 | 0x47f018 | (register, 0x4000, 4) = cast((unique, 0x100008aa, 4)) | (register, 0x4000, 4) | (unique, 0x100008aa, 4) | inferred |
| 293 | 0x47f028 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 294 | 0x47f028 | (register, 0x5000, 16) = int_zext((unique, 0x100008ae, 4)) | (register, 0x5000, 16) | (unique, 0x100008ae, 4) | inferred |
| 295 | 0x47f028 | (unique, 0x100008ae, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008ae, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x47f02c | (ram, 0x32a390, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x32a390, 8), (VARIABLE, 0x0, 4) | inferred |
| 297 | 0x47f02c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100008b2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100008b2, 16) | inferred |
| 298 | 0x47f02c | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x18f, 4) | inferred |
| 299 | 0x47f02c | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x18f, 4) | inferred |
| 300 | 0x47f02c | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x18f, 4) | inferred |
| 301 | 0x47f02c | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x18f, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x18f, 4) | inferred |
| 302 | 0x47f02c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x18f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x18f, 4) | inferred |
| 303 | 0x47f02c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x18f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x18f, 4) | inferred |
| 304 | 0x47f02c | (unique, 0x100008b2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100008b2, 16) | (register, 0x5000, 16) | inferred |
| 305 | 0x47f030 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 306 | 0x47f030 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x47f030 | (unique, 0x10000775, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x2c, 8)) | (unique, 0x10000775, 8) | (unique, 0x10000533, 8), (const, 0x2c, 8) | inferred |
| 308 | 0x47f030 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000775, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000775, 8), (const, 0xc, 8) | inferred |
| 309 | 0x47f034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 310 | 0x47f034 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x47f034 | (unique, 0x10000553, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x47f034 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000543, 8), (const, 0x2c, 8) | inferred |
| 313 | 0x47f038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x47f038 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x47f038 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x2c, 8)) | (unique, 0x1000078d, 8) | (unique, 0x1000055b, 8), (const, 0x2c, 8) | inferred |
| 316 | 0x47f038 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000078d, 8), (const, 0x8, 8) | inferred |
| 317 | 0x47f040 | (unique, 0x170900, 4) = float_mult((register, 0x5100, 4), (const, 0x43000000, 4)) | (unique, 0x170900, 4) | (register, 0x5100, 4), (const, 0x43000000, 4) | inferred |
| 318 | 0x47f040 | (register, 0x40a8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a8, 4) | (unique, 0x170900, 4) | inferred |
| 319 | 0x47f044 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3fc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3fc00000, 4) | inferred |
| 320 | 0x47f044 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 321 | 0x47f048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | inferred |
| 322 | 0x47f06c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 323 | 0x47f06c | (register, 0x4020, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 324 | 0x47f06c | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x1be, 4) | inferred |
| 325 | 0x47f06c | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x1be, 4) | inferred |
| 326 | 0x47f06c | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x1be, 4) | inferred |
| 327 | 0x47f06c | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x1be, 4) | inferred |
| 328 | 0x47f06c | (stack, 0xfffffffffffffe40, 4) = indirect((unique, 0x48f00, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffe40, 4) | (unique, 0x48f00, 4), (const, 0x1be, 4) | inferred |
| 329 | 0x47f06c | (stack, 0xfffffffffffffe44, 4) = indirect((register, 0x5020, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffe44, 4) | (register, 0x5020, 4), (const, 0x1be, 4) | inferred |
| 330 | 0x47f06c | (stack, 0xfffffffffffffe48, 4) = indirect((unique, 0x48f00, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffe48, 4) | (unique, 0x48f00, 4), (const, 0x1be, 4) | inferred |
| 331 | 0x47f06c | (stack, 0xfffffffffffffe4c, 4) = indirect((register, 0x5000, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffe4c, 4) | (register, 0x5000, 4), (const, 0x1be, 4) | inferred |
| 332 | 0x47f06c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1be, 4) | inferred |
| 333 | 0x47f06c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1be, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1be, 4) | inferred |
| 334 | 0x47f070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 335 | 0x47f084 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 336 | 0x47f084 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x1ce, 4) | inferred |
| 337 | 0x47f084 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x1ce, 4) | inferred |
| 338 | 0x47f084 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x1ce, 4) | inferred |
| 339 | 0x47f084 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x1ce, 4) | inferred |
| 340 | 0x47f084 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1ce, 4) | inferred |
| 341 | 0x47f084 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x1ce, 4) | inferred |
| 342 | 0x47f084 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x1ce, 4) | inferred |
| 343 | 0x47f084 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x1ce, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x1ce, 4) | inferred |
| 344 | 0x47f084 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ce, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ce, 4) | inferred |
| 345 | 0x47f084 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ce, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ce, 4) | inferred |
| 346 | 0x47f088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc28, 8) | inferred |
| 347 | 0x47f09c | (ram, 0x327980, 8)((unique, 0x100008ca, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100008ca, 8), (const, 0x0, 1), (cons... | inferred |
| 348 | 0x47f09c | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x1de, 4) | inferred |
| 349 | 0x47f09c | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x1de, 4) | inferred |
| 350 | 0x47f09c | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x1de, 4) | inferred |
| 351 | 0x47f09c | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x1de, 4) | inferred |
| 352 | 0x47f09c | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1de, 4) | inferred |
| 353 | 0x47f09c | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x1de, 4) | inferred |
| 354 | 0x47f09c | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x1de, 4) | inferred |
| 355 | 0x47f09c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x1de, 4) | inferred |
| 356 | 0x47f09c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1de, 4) | inferred |
| 357 | 0x47f09c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1de, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1de, 4) | inferred |
| 358 | 0x47f09c | (unique, 0x100008c2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008c2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 359 | 0x47f09c | (unique, 0x100008ca, 8) = cast((unique, 0x100008c2, 8)) | (unique, 0x100008ca, 8) | (unique, 0x100008c2, 8) | inferred |
| 360 | 0x47f0a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 361 | 0x47f0b4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 362 | 0x47f0b4 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x1ee, 4) | inferred |
| 363 | 0x47f0b4 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x1ee, 4) | inferred |
| 364 | 0x47f0b4 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x1ee, 4) | inferred |
| 365 | 0x47f0b4 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x1ee, 4) | inferred |
| 366 | 0x47f0b4 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x1ee, 4) | inferred |
| 367 | 0x47f0b4 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x1ee, 4) | inferred |
| 368 | 0x47f0b4 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x1ee, 4) | inferred |
| 369 | 0x47f0b4 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x1ee, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x1ee, 4) | inferred |
| 370 | 0x47f0b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1ee, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1ee, 4) | inferred |
| 371 | 0x47f0b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ee, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ee, 4) | inferred |
| 372 | 0x47f0b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe40, 8) | inferred |
| 373 | 0x47f0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | inferred |
| 374 | 0x47f0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 375 | 0x47f0c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc28, 8) | inferred |
| 376 | 0x47f0c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe38, 8) | inferred |
| 377 | 0x47f0cc | (ram, 0x330620, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100008da, 8), (unique, 0x23700, 8)) |  | (ram, 0x330620, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 378 | 0x47f0cc | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x213, 4) | inferred |
| 379 | 0x47f0cc | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x213, 4) | inferred |
| 380 | 0x47f0cc | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x213, 4) | inferred |
| 381 | 0x47f0cc | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x213, 4) | inferred |
| 382 | 0x47f0cc | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x213, 4) | inferred |
| 383 | 0x47f0cc | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x213, 4) | inferred |
| 384 | 0x47f0cc | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x213, 4) | inferred |
| 385 | 0x47f0cc | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x213, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x213, 4) | inferred |
| 386 | 0x47f0cc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x213, 4) | inferred |
| 387 | 0x47f0cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x213, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x213, 4) | inferred |
| 388 | 0x47f0cc | (unique, 0x100008d2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008d2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 389 | 0x47f0cc | (unique, 0x100008da, 8) = cast((unique, 0x100008d2, 8)) | (unique, 0x100008da, 8) | (unique, 0x100008d2, 8) | inferred |
| 390 | 0x47f0dc | (unique, 0x100003fc, 8) = piece((unique, 0x10000400, 4), (unique, 0x100003fc, 4)) | (unique, 0x100003fc, 8) | (unique, 0x10000400, 4), (unique, 0x100003fc, 4) | inferred |
| 391 | 0x47f0dc | (unique, 0x100003fc, 12) = piece((unique, 0x10000404, 4), (unique, 0x100003fc, 8)) | (unique, 0x100003fc, 12) | (unique, 0x10000404, 4), (unique, 0x100003fc, 8) | inferred |
| 392 | 0x47f0dc | (unique, 0x100003fc, 16) = piece((unique, 0x10000408, 4), (unique, 0x100003fc, 12)) | (unique, 0x100003fc, 16) | (unique, 0x10000408, 4), (unique, 0x100003fc, 12) | inferred |
| 393 | 0x47f0dc | (unique, 0x10000408, 4) = copy((stack, 0xfffffffffffffe4c, 4)) | (unique, 0x10000408, 4) | (stack, 0xfffffffffffffe4c, 4) | inferred |
| 394 | 0x47f0dc | (unique, 0x10000404, 4) = copy((stack, 0xfffffffffffffe48, 4)) | (unique, 0x10000404, 4) | (stack, 0xfffffffffffffe48, 4) | inferred |
| 395 | 0x47f0dc | (unique, 0x10000400, 4) = copy((stack, 0xfffffffffffffe44, 4)) | (unique, 0x10000400, 4) | (stack, 0xfffffffffffffe44, 4) | inferred |
| 396 | 0x47f0dc | (unique, 0x100003fc, 4) = copy((stack, 0xfffffffffffffe40, 4)) | (unique, 0x100003fc, 4) | (stack, 0xfffffffffffffe40, 4) | inferred |
| 397 | 0x47f0e8 | (ram, 0x47f4ec, 8)((register, 0x4000, 8), (unique, 0x100003fc, 16), (register, 0x5100, 4)) |  | (ram, 0x47f4ec, 8), (register, 0x4000, 8), (unique, 0x100003fc, 16)... | inferred |
| 398 | 0x47f0e8 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x231, 4) | inferred |
| 399 | 0x47f0e8 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x231, 4) | inferred |
| 400 | 0x47f0e8 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x231, 4) | inferred |
| 401 | 0x47f0e8 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x231, 4) | inferred |
| 402 | 0x47f0e8 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x231, 4) | inferred |
| 403 | 0x47f0e8 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x231, 4) | inferred |
| 404 | 0x47f0e8 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x231, 4) | inferred |
| 405 | 0x47f0e8 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x231, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x231, 4) | inferred |
| 406 | 0x47f0e8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x231, 4) | inferred |
| 407 | 0x47f0e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x231, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x231, 4) | inferred |
| 408 | 0x47f0f0 | (ram, 0x3200a0, 8)((const, 0x2, 1)) |  | (ram, 0x3200a0, 8), (const, 0x2, 1) | inferred |
| 409 | 0x47f0f0 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x234, 4) | inferred |
| 410 | 0x47f0f0 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x234, 4) | inferred |
| 411 | 0x47f0f0 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x234, 4) | inferred |
| 412 | 0x47f0f0 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x234, 4) | inferred |
| 413 | 0x47f0f0 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x234, 4) | inferred |
| 414 | 0x47f0f0 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x234, 4) | inferred |
| 415 | 0x47f0f0 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x234, 4) | inferred |
| 416 | 0x47f0f0 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x234, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x234, 4) | inferred |
| 417 | 0x47f0f0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x234, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x234, 4) | inferred |
| 418 | 0x47f0f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x234, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x234, 4) | inferred |
| 419 | 0x47f100 | (register, 0x5100, 4) = float_mult((register, 0x5140, 4), (const, 0x3cac0831, 4)) | (register, 0x5100, 4) | (register, 0x5140, 4), (const, 0x3cac0831, 4) | inferred |
| 420 | 0x47f100 | (register, 0x5100, 8) = piece((const, 0x0, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 421 | 0x47f104 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 422 | 0x47f104 | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 423 | 0x47f104 | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 424 | 0x47f108 | (ram, 0x320440, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x320440, 8), (VARIABLE, 0x0, 4) | inferred |
| 425 | 0x47f108 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100008e2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100008e2, 16) | inferred |
| 426 | 0x47f108 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x247, 4) | inferred |
| 427 | 0x47f108 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x247, 4) | inferred |
| 428 | 0x47f108 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x247, 4) | inferred |
| 429 | 0x47f108 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x247, 4) | inferred |
| 430 | 0x47f108 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x247, 4) | inferred |
| 431 | 0x47f108 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x247, 4) | inferred |
| 432 | 0x47f108 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x247, 4) | inferred |
| 433 | 0x47f108 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x247, 4) | inferred |
| 434 | 0x47f108 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x247, 4) | inferred |
| 435 | 0x47f108 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x247, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x247, 4) | inferred |
| 436 | 0x47f108 | (unique, 0x100008e2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100008e2, 16) | (register, 0x5000, 16) | inferred |
| 437 | 0x47f110 | (unique, 0x2400, 1) = int_notequal((register, 0x40d8, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (register, 0x40d8, 4), (const, 0x0, 4) | inferred |
| 438 | 0x47f110 | if ((unique, 0x2400, 1)) goto (ram, 0x47f4a4, 1) |  | (ram, 0x47f4a4, 1), (unique, 0x2400, 1) | inferred |
| 439 | 0x47f114 | (register, 0x40b0, 8) = int_zext((register, 0x40d8, 4)) | (register, 0x40b0, 8) | (register, 0x40d8, 4) | inferred |
| 440 | 0x47f120 | (unique, 0x100008f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ac, 8)) | (unique, 0x100008f2, 8) | (register, 0x4000, 8), (const, 0x1ac, 8) | inferred |
| 441 | 0x47f120 | (unique, 0x23700, 8) = cast((unique, 0x100008f2, 8)) | (unique, 0x23700, 8) | (unique, 0x100008f2, 8) | inferred |
| 442 | 0x47f12c | (unique, 0x23700, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x23700, 8) | (const, 0x8646a4, 8) | inferred |
| 443 | 0x47f134 | (unique, 0x1000087e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000087e, 8) | (register, 0x40b0, 8) | inferred |
| 444 | 0x47f138 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x47f138 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 446 | 0x47f138 | (register, 0x40e0, 8) = phi((unique, 0x1000087e, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x1000087e, 8), (register, 0x40e0, 8) | inferred |
| 447 | 0x47f138 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 448 | 0x47f138 | (stack, 0xfffffffffffffc28, 4) = phi((stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (stack, 0xfffffffffffffc28, 4) | inferred |
| 449 | 0x47f138 | (stack, 0xfffffffffffffc2c, 4) = phi((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc2c, 4) | inferred |
| 450 | 0x47f138 | (stack, 0xfffffffffffffc30, 4) = phi((stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (stack, 0xfffffffffffffc30, 4) | inferred |
| 451 | 0x47f138 | (stack, 0xfffffffffffffc34, 4) = phi((stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (stack, 0xfffffffffffffc34, 4) | inferred |
| 452 | 0x47f138 | (stack, 0xfffffffffffffe40, 4) = phi((stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe40, 4) | inferred |
| 453 | 0x47f138 | (stack, 0xfffffffffffffe44, 4) = phi((stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe44, 4) | inferred |
| 454 | 0x47f138 | (stack, 0xfffffffffffffe48, 4) = phi((stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4) | inferred |
| 455 | 0x47f138 | (stack, 0xfffffffffffffe4c, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 456 | 0x47f138 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 457 | 0x47f138 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 458 | 0x47f138 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x47f138 | (unique, 0x1000079d, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x2c, 8)) | (unique, 0x1000079d, 8) | (unique, 0x100005bb, 8), (const, 0x2c, 8) | inferred |
| 460 | 0x47f138 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079d, 8), (const, 0x8, 8) | inferred |
| 461 | 0x47f13c | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100005db, 8) | exact |
| 462 | 0x47f13c | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x47f13c | (unique, 0x100005db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x47f13c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cb, 8), (const, 0x2c, 8) | inferred |
| 465 | 0x47f140 | (register, 0x40d0, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffbe, 8), (const, 0x4, 8)) | (register, 0x40d0, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffbe, 8), (const, 0x4, 8) | inferred |
| 466 | 0x47f148 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100008fa, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100008fa, 8) | inferred |
| 467 | 0x47f148 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x286, 4) | inferred |
| 468 | 0x47f148 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x286, 4) | inferred |
| 469 | 0x47f148 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x286, 4) | inferred |
| 470 | 0x47f148 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x286, 4) | inferred |
| 471 | 0x47f148 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x286, 4) | inferred |
| 472 | 0x47f148 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x286, 4) | inferred |
| 473 | 0x47f148 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x286, 4) | inferred |
| 474 | 0x47f148 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x286, 4) | inferred |
| 475 | 0x47f148 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x286, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x286, 4) | inferred |
| 476 | 0x47f148 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x286, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x286, 4) | inferred |
| 477 | 0x47f148 | (unique, 0x100008fa, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100008fa, 8) | (register, 0x40d0, 8) | inferred |
| 478 | 0x47f14c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x47f14c | if ((unique, 0x31600, 1)) goto (ram, 0x47f1a0, 1) |  | (ram, 0x47f1a0, 1), (unique, 0x31600, 1) | inferred |
| 480 | 0x47f158 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000902, 8), (unique, 0x1000049b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000902, 8), (unique, 0x1000049b, 8) | inferred |
| 481 | 0x47f158 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x28c, 4) | inferred |
| 482 | 0x47f158 | (stack, 0xfffffffffffffc2c, 4) = indirect((stack, 0xfffffffffffffc2c, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffc2c, 4) | (stack, 0xfffffffffffffc2c, 4), (const, 0x28c, 4) | inferred |
| 483 | 0x47f158 | (stack, 0xfffffffffffffc30, 4) = indirect((stack, 0xfffffffffffffc30, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffc30, 4) | (stack, 0xfffffffffffffc30, 4), (const, 0x28c, 4) | inferred |
| 484 | 0x47f158 | (stack, 0xfffffffffffffc34, 4) = indirect((stack, 0xfffffffffffffc34, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc34, 4), (const, 0x28c, 4) | inferred |
| 485 | 0x47f158 | (stack, 0xfffffffffffffe40, 4) = indirect((stack, 0xfffffffffffffe40, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe40, 4) | (stack, 0xfffffffffffffe40, 4), (const, 0x28c, 4) | inferred |
| 486 | 0x47f158 | (stack, 0xfffffffffffffe44, 4) = indirect((stack, 0xfffffffffffffe44, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe44, 4) | (stack, 0xfffffffffffffe44, 4), (const, 0x28c, 4) | inferred |
| 487 | 0x47f158 | (stack, 0xfffffffffffffe48, 4) = indirect((stack, 0xfffffffffffffe48, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe48, 4) | (stack, 0xfffffffffffffe48, 4), (const, 0x28c, 4) | inferred |
| 488 | 0x47f158 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x28c, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x28c, 4) | inferred |
| 489 | 0x47f158 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x28c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x28c, 4) | inferred |
| 490 | 0x47f158 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28c, 4) | inferred |
| 491 | 0x47f158 | (unique, 0x1000049b, 8) = copy((const, 0x85ce47, 8)) | (unique, 0x1000049b, 8) | (const, 0x85ce47, 8) | inferred |
| 492 | 0x47f158 | (unique, 0x10000902, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000902, 8) | (register, 0x40d0, 8) | inferred |
| 493 | 0x47f15c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 494 | 0x47f15c | if ((unique, 0x31500, 1)) goto (ram, 0x47f1a0, 1) |  | (ram, 0x47f1a0, 1), (unique, 0x31500, 1) | inferred |
| 495 | 0x47f168 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5180, 4) | inferred |
| 496 | 0x47f16c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 497 | 0x47f174 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3f200000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3f200000, 4) | inferred |
| 498 | 0x47f178 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100004b3, 8), (unique, 0x1000090a, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100004b3, 8), (unique, 0x1000090a, 8) | inferred |
| 499 | 0x47f178 | (stack, 0xfffffffffffffc28, 4) = indirect((stack, 0xfffffffffffffc28, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffc28, 4) | (stack, 0xfffffffffffffc28, 4), (const, 0x2a3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1056 | local_420 | undefined8 | local | 0 | 0 | 0 |
| -1044 | local_414 | undefined4 | local | 0 | 0 | 0 |
| -984 | local_3d8 | undefined4 | local | 0 | 0 | 0 |
| -980 | local_3d4 | undefined4 | local | 0 | 0 | 0 |
| -976 | local_3d0 | undefined4 | local | 0 | 0 | 0 |
| -972 | local_3cc | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined4 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x47ee78\n0x47eebc"]
    BB1["Block 1\n0x47eec0\n0x47eecc"]
    BB2["Block 2\n0x47eeec\n0x47eeec"]
    BB3["Block 3\n0x47eed0\n0x47eee8"]
    BB4["Block 4\n0x47eef0\n0x47eefc"]
    BB5["Block 5\n0x47ef00\n0x47ef14"]
    BB6["Block 6\n0x47ef14\n0x47ef14"]
    BB7["Block 7\n0x47ef18\n0x47ef24"]
    BB8["Block 8\n0x47ef28\n0x47ef3c"]
    BB9["Block 9\n0x47ef3c\n0x47ef3c"]
    BB10["Block 10\n0x47ef40\n0x47ef4c"]
    BB11["Block 11\n0x47ef50\n0x47ef64"]
    BB12["Block 12\n0x47ef64\n0x47ef64"]
    BB13["Block 13\n0x47ef68\n0x47ef74"]
    BB14["Block 14\n0x47ef78\n0x47ef8c"]
    BB15["Block 15\n0x47ef8c\n0x47ef8c"]
    BB16["Block 16\n0x47ef90\n0x47ef90"]
    BB17["Block 17\n0x47ef94\n0x47f110"]
    BB18["Block 18\n0x47f114\n0x47f134"]
    BB19["Block 19\n0x47f138\n0x47f14c"]
    BB20["Block 20\n0x47f150\n0x47f15c"]
    BB21["Block 21\n0x47f160\n0x47f18c"]
    BB22["Block 22\n0x47f190\n0x47f19c"]
    BB23["Block 23\n0x47f1a0\n0x47f1c4"]
    BB24["Block 24\n0x47f1c8\n0x47f1d0"]
    BB25["Block 25\n0x47f1d8\n0x47f1fc"]
    BB26["Block 26\n0x47f200\n0x47f20c"]
    BB27["Block 27\n0x47f210\n0x47f218"]
    BB28["Block 28\n0x47f21c\n0x47f220"]
    BB29["Block 29\n0x47f224\n0x47f274"]
    BB30["Block 30\n0x47f278\n0x47f380"]
    BB31["Block 31\n0x47f3b4\n0x47f3bc"]
    BB32["Block 32\n0x47f414\n0x47f43c"]
    BB33["Block 33\n0x47f3c0\n0x47f410"]
    BB34["Block 34\n0x47f384\n0x47f3b0"]
    BB35["Block 35\n0x47f440\n0x47f440"]
    BB36["Block 36\n0x47f444\n0x47f4a0"]
    BB37["Block 37\n0x47f4a8\n0x47f4b4"]
    BB38["Block 38\n0x47f4e8\n0x47f4e8"]
    BB39["Block 39\n0x47f4b8\n0x47f4e4"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB37
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB19
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB30
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47ee78 | 0x47eebc | 0 | 2 |
| 1 | 0x47eec0 | 0x47eecc | 1 | 2 |
| 2 | 0x47eeec | 0x47eeec | 1 | 1 |
| 3 | 0x47eed0 | 0x47eee8 | 1 | 1 |
| 4 | 0x47eef0 | 0x47eefc | 2 | 2 |
| 5 | 0x47ef00 | 0x47ef14 | 1 | 2 |
| 6 | 0x47ef14 | 0x47ef14 | 1 | 1 |
| 7 | 0x47ef18 | 0x47ef24 | 3 | 2 |
| 8 | 0x47ef28 | 0x47ef3c | 1 | 2 |
| 9 | 0x47ef3c | 0x47ef3c | 1 | 1 |
| 10 | 0x47ef40 | 0x47ef4c | 3 | 2 |
| 11 | 0x47ef50 | 0x47ef64 | 1 | 2 |
| 12 | 0x47ef64 | 0x47ef64 | 1 | 1 |
| 13 | 0x47ef68 | 0x47ef74 | 3 | 2 |
| 14 | 0x47ef78 | 0x47ef8c | 1 | 2 |
| 15 | 0x47ef8c | 0x47ef8c | 1 | 1 |
| 16 | 0x47ef90 | 0x47ef90 | 3 | 2 |
| 17 | 0x47ef94 | 0x47f110 | 1 | 2 |
| 18 | 0x47f114 | 0x47f134 | 1 | 1 |
| 19 | 0x47f138 | 0x47f14c | 2 | 2 |
| 20 | 0x47f150 | 0x47f15c | 1 | 2 |
| 21 | 0x47f160 | 0x47f18c | 1 | 2 |
| 22 | 0x47f190 | 0x47f19c | 1 | 1 |
| 23 | 0x47f1a0 | 0x47f1c4 | 4 | 2 |
| 24 | 0x47f1c8 | 0x47f1d0 | 1 | 1 |
| 25 | 0x47f1d8 | 0x47f1fc | 2 | 2 |
| 26 | 0x47f200 | 0x47f20c | 1 | 1 |
| 27 | 0x47f210 | 0x47f218 | 2 | 2 |
| 28 | 0x47f21c | 0x47f220 | 1 | 2 |
| 29 | 0x47f224 | 0x47f274 | 1 | 1 |
| 30 | 0x47f278 | 0x47f380 | 2 | 2 |
| 31 | 0x47f3b4 | 0x47f3bc | 1 | 2 |
| 32 | 0x47f414 | 0x47f43c | 1 | 1 |
| 33 | 0x47f3c0 | 0x47f410 | 1 | 1 |
| 34 | 0x47f384 | 0x47f3b0 | 1 | 1 |
| 35 | 0x47f440 | 0x47f440 | 2 | 1 |
| 36 | 0x47f444 | 0x47f4a0 | 2 | 2 |
| 37 | 0x47f4a8 | 0x47f4b4 | 5 | 2 |
| 38 | 0x47f4e8 | 0x47f4e8 | 1 | 0 |
| 39 | 0x47f4b8 | 0x47f4e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x47ee78\n0x47eebf"]
    BB1["Block 1\n0x47eec0\n0x47eecf"]
    BB2["Block 2\n0x47eed0\n0x47eeeb"]
    BB3["Block 3\n0x47eeec\n0x47eeef"]
    BB4["Block 4\n0x47eef0\n0x47eeff"]
    BB5["Block 5\n0x47ef00\n0x47ef17"]
    BB6["Block 6\n0x47ef18\n0x47ef27"]
    BB7["Block 7\n0x47ef28\n0x47ef3f"]
    BB8["Block 8\n0x47ef40\n0x47ef4f"]
    BB9["Block 9\n0x47ef50\n0x47ef67"]
    BB10["Block 10\n0x47ef68\n0x47ef77"]
    BB11["Block 11\n0x47ef78\n0x47ef8f"]
    BB12["Block 12\n0x47ef90\n0x47ef93"]
    BB13["Block 13\n0x47ef94\n0x47f113"]
    BB14["Block 14\n0x47f114\n0x47f137"]
    BB15["Block 15\n0x47f138\n0x47f14f"]
    BB16["Block 16\n0x47f150\n0x47f15f"]
    BB17["Block 17\n0x47f160\n0x47f18f"]
    BB18["Block 18\n0x47f190\n0x47f19f"]
    BB19["Block 19\n0x47f1a0\n0x47f1c7"]
    BB20["Block 20\n0x47f1c8\n0x47f1d3"]
    BB21["Block 21\n0x47f1d4\n0x47f1d7"]
    BB22["Block 22\n0x47f1d8\n0x47f1ff"]
    BB23["Block 23\n0x47f200\n0x47f20f"]
    BB24["Block 24\n0x47f210\n0x47f21b"]
    BB25["Block 25\n0x47f21c\n0x47f223"]
    BB26["Block 26\n0x47f224\n0x47f277"]
    BB27["Block 27\n0x47f278\n0x47f383"]
    BB28["Block 28\n0x47f384\n0x47f3b3"]
    BB29["Block 29\n0x47f3b4\n0x47f3bf"]
    BB30["Block 30\n0x47f3c0\n0x47f40b"]
    BB31["Block 31\n0x47f40c\n0x47f413"]
    BB32["Block 32\n0x47f414\n0x47f43f"]
    BB33["Block 33\n0x47f440\n0x47f443"]
    BB34["Block 34\n0x47f444\n0x47f4a3"]
    BB35["Block 35\n0x47f4a4\n0x47f4a7"]
    BB36["Block 36\n0x47f4a8\n0x47f4b7"]
    BB37["Block 37\n0x47f4b8\n0x47f4e7"]
    BB38["Block 38\n0x47f4e8\n0x47f4eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB36
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB35
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB15
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB27
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47ee78 | 0x47eebf | 18 |
| 1 | 0x47eec0 | 0x47eecf | 4 |
| 2 | 0x47eed0 | 0x47eeeb | 7 |
| 3 | 0x47eeec | 0x47eeef | 1 |
| 4 | 0x47eef0 | 0x47eeff | 4 |
| 5 | 0x47ef00 | 0x47ef17 | 6 |
| 6 | 0x47ef18 | 0x47ef27 | 4 |
| 7 | 0x47ef28 | 0x47ef3f | 6 |
| 8 | 0x47ef40 | 0x47ef4f | 4 |
| 9 | 0x47ef50 | 0x47ef67 | 6 |
| 10 | 0x47ef68 | 0x47ef77 | 4 |
| 11 | 0x47ef78 | 0x47ef8f | 6 |
| 12 | 0x47ef90 | 0x47ef93 | 1 |
| 13 | 0x47ef94 | 0x47f113 | 96 |
| 14 | 0x47f114 | 0x47f137 | 9 |
| 15 | 0x47f138 | 0x47f14f | 6 |
| 16 | 0x47f150 | 0x47f15f | 4 |
| 17 | 0x47f160 | 0x47f18f | 12 |
| 18 | 0x47f190 | 0x47f19f | 4 |
| 19 | 0x47f1a0 | 0x47f1c7 | 10 |
| 20 | 0x47f1c8 | 0x47f1d3 | 3 |
| 21 | 0x47f1d4 | 0x47f1d7 | 1 |
| 22 | 0x47f1d8 | 0x47f1ff | 10 |
| 23 | 0x47f200 | 0x47f20f | 4 |
| 24 | 0x47f210 | 0x47f21b | 3 |
| 25 | 0x47f21c | 0x47f223 | 2 |
| 26 | 0x47f224 | 0x47f277 | 21 |
| 27 | 0x47f278 | 0x47f383 | 67 |
| 28 | 0x47f384 | 0x47f3b3 | 12 |
| 29 | 0x47f3b4 | 0x47f3bf | 3 |
| 30 | 0x47f3c0 | 0x47f40b | 19 |
| 31 | 0x47f40c | 0x47f413 | 2 |
| 32 | 0x47f414 | 0x47f43f | 11 |
| 33 | 0x47f440 | 0x47f443 | 1 |
| 34 | 0x47f444 | 0x47f4a3 | 24 |
| 35 | 0x47f4a4 | 0x47f4a7 | 1 |
| 36 | 0x47f4a8 | 0x47f4b7 | 4 |
| 37 | 0x47f4b8 | 0x47f4e7 | 12 |
| 38 | 0x47f4e8 | 0x47f4eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 30 | 34 |
| 30 | 35 |
| 30 | 36 |
| 0 | 37 |
| 37 | 38 |
| 37 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRaceResults * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31f520, 8) |
| call_arg | callee: (ram, 0x3248c0, 8) |
| call_arg | callee: (ram, 0x32f160, 8) |
| call_arg | callee: (ram, 0x327340, 8) |
| call_arg | callee: (ram, 0x319c70, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32c8a0, 8) |
| call_arg | callee: (ram, 0x32a390, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x330620, 8) |
| call_arg | callee: (ram, 0x47f4ec, 8) |
| call_arg | callee: (ram, 0x3200a0, 8) |
| call_arg | callee: (ram, 0x320440, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    None_callee[""]
    Draw -->|"call"| None_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    SetBackground_callee["SetBackground"]
    Draw -->|"call"| SetBackground_callee
    SetProportional_callee["SetProportional"]
    Draw -->|"call"| SetProportional_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    SetRightJustifyWrap_callee["SetRightJustifyWrap"]
    Draw -->|"call"| SetRightJustifyWrap_callee
    SetEdge_callee["SetEdge"]
    Draw -->|"call"| SetEdge_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetDropColor_callee["SetDropColor"]
    Draw -->|"call"| SetDropColor_callee
    SetWrapx_callee["SetWrapx"]
    Draw -->|"call"| SetWrapx_callee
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
    RenderTitleText_callee["RenderTitleText"]
    Draw -->|"call"| RenderTitleText_callee
    SetFontStyle_callee["SetFontStyle"]
    Draw -->|"call"| SetFontStyle_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    strlen_callee["strlen"]
    Draw -->|"call"| strlen_callee
    strcasecmp_callee["strcasecmp"]
    Draw -->|"call"| strcasecmp_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    GetStringWidth_callee["GetStringWidth"]
    Draw -->|"call"| GetStringWidth_callee
    SetScale_callee["SetScale"]
    Draw -->|"call"| SetScale_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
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
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    Get_callee["Get"]
    Draw -->|"call"| Get_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    SetColor_callee["SetColor"]
    Draw -->|"call"| SetColor_callee
    sprintf_callee["sprintf"]
    Draw -->|"call"| sprintf_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    Draw -->|"call"| AsciiToGxtChar_callee
    SetOrientation_callee["SetOrientation"]
    Draw -->|"call"| SetOrientation_callee
    GetHeight_callee["GetHeight"]
    Draw -->|"call"| GetHeight_callee
    PrintString_callee["PrintString"]
    Draw -->|"call"| PrintString_callee
    RenderFontBuffer_callee["RenderFontBuffer"]
    Draw -->|"call"| RenderFontBuffer_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Draw -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47eea8` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47eec8` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47eedc` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47eef8` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ef0c` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47ef20` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ef34` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47ef48` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ef5c` | No | Yes | strcasecmp |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47ef70` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ef84` | No | Yes | strcasecmp |
| `SetBackground` | `CFont` | `0x31f520` | `0x47efd0` | No | Yes | SetBackground |
| `SetProportional` | `CFont` | `0x3248c0` | `0x47efd8` | No | Yes | SetProportional |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47efe0` | No | Yes | SetOrientation |
| `SetRightJustifyWrap` | `CFont` | `0x327340` | `0x47efe8` | No | Yes | SetRightJustifyWrap |
| `SetEdge` | `CFont` | `0x319c70` | `0x47eff0` | No | Yes | SetEdge |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f010` | No | Yes | CRGBA |
| `SetDropColor` | `CFont` | `0x32c8a0` | `0x47f018` | No | Yes | SetDropColor |
| `SetWrapx` | `CFont` | `0x32a390` | `0x47f02c` | No | Yes | SetWrapx |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f06c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f084` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f09c` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f0b4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47f0cc` | No | Yes | DrawRect |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` | `0x47f0e8` | No | No |  |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x47f0f0` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x47f108` | No | Yes | SetScale |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x47f148` | No | Yes | strlen |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47f158` | No | Yes | strcasecmp |
| `Get` | `CText` | `0x319730` | `0x47f178` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47f184` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47f19c` | No | Yes | SetScale |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47f1d8` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47f1e4` | No | Yes | AsciiToGxtChar |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x47f1f4` | No | Yes | GetStringWidth |
| `SetScale` | `CFont` | `0x320440` | `0x47f20c` | No | Yes | SetScale |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f2ac` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f2c4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f2dc` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f2f4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x330620` | `0x47f30c` | No | Yes | DrawRect |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47f314` | No | Yes | SetOrientation |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f32c` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47f334` | No | Yes | SetColor |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47f354` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x47f368` | No | Yes | Get |
| `PrintString` | `CFont` | `0x329bc0` | `0x47f374` | No | Yes | PrintString |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f398` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47f3a0` | No | Yes | SetColor |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f3d4` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47f3dc` | No | Yes | SetColor |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47f40c` | No | Yes | sprintf |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47f428` | No | Yes | CRGBA |
| `SetColor` | `CFont` | `0x32b000` | `0x47f430` | No | Yes | SetColor |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x47f440` | No | Yes | sprintf |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47f44c` | No | Yes | AsciiToGxtChar |
| `SetOrientation` | `CFont` | `0x32f160` | `0x47f454` | No | Yes | SetOrientation |
| `GetHeight` | `CFont` | `0x32deb0` | `0x47f478` | No | Yes | GetHeight |
| `PrintString` | `CFont` | `0x329bc0` | `0x47f48c` | No | Yes | PrintString |
| `RenderFontBuffer` | `CFont` | `0x330490` | `0x47f490` | No | Yes | RenderFontBuffer |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47f4e8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fba8` | — | — | INDIRECTION | No | Yes |
| `0x8ac538` | — | — | DATA | No | Yes |
| `0x9294e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CWidgetRaceResults::Draw | CWidgetRaceResults | WRITE | Yes | Yes |

## Class Context: `CWidgetRaceResults`

```mermaid
classDiagram
    class CWidgetRaceResults {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRaceResults()
        CWidgetRaceResults()
        virtual Update()
        virtual Draw()
        RenderTitleText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9294a8`
